#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HNEADHFFCAN.h"
#include "unitysdk/IJFMONHHECM.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FlexBuffers/FlxMap.h"
#include "unitysdk/FlexBuffers/FlxValue.h"

class LODKMMPEDHL;
namespace MoleMole::Config { class ConfigDynamicValue; }
namespace System { class String; }

#define CACAACEDJGE_FKBMHLOJCHN_OFFSET UNITYSDK_OFFSET(0x11508E60)
#define CACAACEDJGE_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x11508E00)
#define CACAACEDJGE_FROMFLX_OFFSET UNITYSDK_OFFSET(0x11508690)
#define CACAACEDJGE_GMIALPLHMHP_OFFSET UNITYSDK_OFFSET(0x11508710)
#define CACAACEDJGE__CTOR_OFFSET UNITYSDK_OFFSET(0x11509120)

inline static constexpr unsigned int CACAACEDJGE_TypeDefinitionIndex = 66290;

class CACAACEDJGE : public ::System::Object
{
public:
	::System::String* AHAFEJEFGGI; // 0x10
	::MoleMole::Config::ConfigDynamicValue* BENJENNFMHN; // 0x18
	::HNEADHFFCAN CBEMPHNODNO; // 0x20
	::IJFMONHHECM KHLGBBCGAAP; // 0x24
	::IJFMONHHECM JCKEILIIMCO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CACAACEDJGE__CTOR_OFFSET))(this);
	}

	::System::Boolean FromFlx(::FlexBuffers::FlxValue HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxValue))((::PBYTE)hIl2Cpp + CACAACEDJGE_FROMFLX_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean FromBinary(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CACAACEDJGE_FROMBINARY_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean FKBMHLOJCHN(::LODKMMPEDHL* EIPIDIJDGME, ::System::Int32 GNAOALKJCNK)
	{
		return ((::System::Boolean(*)(::PVOID, ::LODKMMPEDHL*, ::System::Int32))((::PBYTE)hIl2Cpp + CACAACEDJGE_FKBMHLOJCHN_OFFSET))(this, EIPIDIJDGME, GNAOALKJCNK);
	}

	::System::Boolean GMIALPLHMHP(::FlexBuffers::FlxMap HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::FlexBuffers::FlxMap))((::PBYTE)hIl2Cpp + CACAACEDJGE_GMIALPLHMHP_OFFSET))(this, HJONGEBNAHE);
	}
};
