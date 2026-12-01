#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NJBFBDACDFK.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace System { class String; }

#define AHPHGJCLHDJ_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x16505350)
#define AHPHGJCLHDJ_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x165052F0)
#define AHPHGJCLHDJ_FROMFLX_OFFSET UNITYSDK_OFFSET(0x16505960)
#define AHPHGJCLHDJ_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x165059E0)
#define AHPHGJCLHDJ__CTOR_OFFSET UNITYSDK_OFFSET(0x16507030)

inline static constexpr unsigned int AHPHGJCLHDJ_TypeDefinitionIndex = 64252;

class AHPHGJCLHDJ : public ::System::Object
{
public:
	::System::String* MJDODJEDHBK; // 0x10
	::MoleMole::Config::DynamicInt* HAMCOFPENDP; // 0x18
	::MoleMole::Config::DynamicFloat* LFGENIFLJPG; // 0x20
	::MoleMole::Config::DynamicFloat* FHOJNOKKCNP; // 0x28
	::MoleMole::Config::DynamicFloat* FEPIIDGAKLA; // 0x30
	::MoleMole::Config::DynamicInt* PMNGOLDCKAB; // 0x38
	::MoleMole::Config::DynamicFloat* MKBEBAAPGHJ; // 0x40
	::MoleMole::Config::DynamicFloat* BODLPJEGAFC; // 0x48
	::MoleMole::Config::DynamicFloat* FNDGKBBFFOB; // 0x50
	::MoleMole::Config::DynamicFloat* FNFODNCGIDJ; // 0x58
	::MoleMole::Config::DynamicFloat* LAFKEAIEALP; // 0x60
	::NJBFBDACDFK JGEKAMKCODJ; // 0x68
	::UnityEngine::Vector3 PKPHOBNABNJ; // 0x6C
	::UnityEngine::Vector3 GPBKFOMMHCC; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AHPHGJCLHDJ__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AHPHGJCLHDJ_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + AHPHGJCLHDJ_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + AHPHGJCLHDJ_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + AHPHGJCLHDJ_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
