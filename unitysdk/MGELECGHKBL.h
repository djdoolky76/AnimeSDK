#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }

#define MGELECGHKBL_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x148E3C30)
#define MGELECGHKBL_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x148E3BD0)
#define MGELECGHKBL_FROMFLX_OFFSET UNITYSDK_OFFSET(0x148E3FF0)
#define MGELECGHKBL_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x148E4070)
#define MGELECGHKBL__CTOR_OFFSET UNITYSDK_OFFSET(0x148E4AA0)

inline static constexpr unsigned int MGELECGHKBL_TypeDefinitionIndex = 91345;

class MGELECGHKBL : public ::System::Object
{
public:
	::MoleMole::Config::DynamicFloat* HANLMCNFNNL; // 0x10
	::MoleMole::Config::DynamicFloat* DNBGBDJDBNI; // 0x18
	::MoleMole::Config::DynamicInt* PDFCABNAALC; // 0x20
	::MoleMole::Config::DynamicFloat* JFCOLPOHOHK; // 0x28
	::MoleMole::Config::DynamicFloat* LKILGDGFDOP; // 0x30
	::MoleMole::Config::DynamicFloat* OCLDOMOIMGJ; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MGELECGHKBL__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MGELECGHKBL_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + MGELECGHKBL_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + MGELECGHKBL_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + MGELECGHKBL_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}
};
