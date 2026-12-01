#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class CAMCEJHDNNH;
class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }

#define PIBAGGFDIHO_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x1539CD30)
#define PIBAGGFDIHO_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1539CCD0)
#define PIBAGGFDIHO_FROMFLX_OFFSET UNITYSDK_OFFSET(0x1539D230)
#define PIBAGGFDIHO_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x1539D2B0)
#define PIBAGGFDIHO__CTOR_OFFSET UNITYSDK_OFFSET(0x1539E1D0)

inline static constexpr unsigned int PIBAGGFDIHO_TypeDefinitionIndex = 45913;

class PIBAGGFDIHO : public ::System::Object
{
public:
	::CAMCEJHDNNH* GHMGJNEANOD; // 0x10
	::MoleMole::Config::DynamicFloat* IFBJBNHJAAM; // 0x18
	::MoleMole::Config::DynamicFloat* JEJAPPOEMJK; // 0x20
	::MoleMole::Config::DynamicFloat* JBDKCJHHGPG; // 0x28
	::MoleMole::Config::DynamicFloat* NEKLCLPLHEN; // 0x30
	::MoleMole::Config::DynamicInt* EDAJOGJKIHA; // 0x38
	::MoleMole::Config::DynamicFloat* NBOOBLPMJID; // 0x40
	::UnityEngine::Vector3 KJCACKGPKJB; // 0x48
	::System::Boolean IFKLAMPDINK; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PIBAGGFDIHO__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PIBAGGFDIHO_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + PIBAGGFDIHO_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + PIBAGGFDIHO_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + PIBAGGFDIHO_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
