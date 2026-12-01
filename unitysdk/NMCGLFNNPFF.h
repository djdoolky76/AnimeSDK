#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class String; }

#define NMCGLFNNPFF_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x14ECBC30)
#define NMCGLFNNPFF_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x14ECBBD0)
#define NMCGLFNNPFF_FROMFLX_OFFSET UNITYSDK_OFFSET(0x14ECBF20)
#define NMCGLFNNPFF_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x14ECBFA0)
#define NMCGLFNNPFF__CTOR_OFFSET UNITYSDK_OFFSET(0x14ECC410)

inline static constexpr unsigned int NMCGLFNNPFF_TypeDefinitionIndex = 69378;

class NMCGLFNNPFF : public ::System::Object
{
public:
	::MoleMole::Config::ConfigPosRot* LGGCOMNLKPJ; // 0x10
	::System::String* CCMHBNFCHEO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMCGLFNNPFF__CTOR_OFFSET))(this);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NMCGLFNNPFF_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + NMCGLFNNPFF_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + NMCGLFNNPFF_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + NMCGLFNNPFF_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
