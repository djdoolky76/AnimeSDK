#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AbilityTargetting.h"
#include "unitysdk/MoleMole/Config/MaterialPropertyModifierExtraParamsType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace System { class String; }

#define ALEKNKCABNB_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x13A8EC20)
#define ALEKNKCABNB_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x13A8EBC0)
#define ALEKNKCABNB_FROMFLX_OFFSET UNITYSDK_OFFSET(0x13A8EFA0)
#define ALEKNKCABNB_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x13A8F020)
#define ALEKNKCABNB__CTOR_OFFSET UNITYSDK_OFFSET(0x13A8FAA0)

inline static constexpr unsigned int ALEKNKCABNB_TypeDefinitionIndex = 93797;

class ALEKNKCABNB : public ::System::Object
{
public:
	::System::String* KFIGPHGMKEJ; // 0x10
	::System::String* AIAHKLGPMLL; // 0x18
	::System::String* GHMGJNEANOD; // 0x20
	::System::String* OHNKFFJFDFD; // 0x28
	::MoleMole::Config::AbilityTargetting IDEHNPPOCOO; // 0x30
	::MoleMole::Config::MaterialPropertyModifierExtraParamsType IMEKNFOIBLI; // 0x34
	::System::Single IJOKLCMCNKG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALEKNKCABNB__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ALEKNKCABNB_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + ALEKNKCABNB_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + ALEKNKCABNB_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + ALEKNKCABNB_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
