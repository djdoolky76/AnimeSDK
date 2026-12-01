#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Battle/InspireZoneOperationType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigInspireZoneOperation; }
namespace MoleMole::Config { class ConfigTeamInspireZone; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NJOBJMEDBAB_ADFAADEMGBA_OFFSET UNITYSDK_OFFSET(0x161C5330)
#define NJOBJMEDBAB_AJIKNHOIHBO_OFFSET UNITYSDK_OFFSET(0x161C5520)
#define NJOBJMEDBAB_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x161C5120)
#define NJOBJMEDBAB_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x161C5740)
#define NJOBJMEDBAB_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x161C5030)

inline static constexpr unsigned int NJOBJMEDBAB_TypeDefinitionIndex = 86097;

class NJOBJMEDBAB : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigTeamInspireZone** StaticGet_OHNAEDBDJBA()
	{
		return (::MoleMole::Config::ConfigTeamInspireZone**)Il2CppClass::FromTypeDefinitionIndex(NJOBJMEDBAB_TypeDefinitionIndex)->GetStaticField(0x3C6B0);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + NJOBJMEDBAB_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ConfigInspireZoneOperation* ADFAADEMGBA(::MoleMole::Battle::InspireZoneOperationType FJFJCEHCOKL)
	{
		return ((::MoleMole::Config::ConfigInspireZoneOperation*(*)(::MoleMole::Battle::InspireZoneOperationType))((::PBYTE)hIl2Cpp + NJOBJMEDBAB_ADFAADEMGBA_OFFSET))(FJFJCEHCOKL);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + NJOBJMEDBAB_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}

	static ::System::String* AJIKNHOIHBO(::System::Int32 BIOCAHKFBAA)
	{
		return ((::System::String*(*)(::System::Int32))((::PBYTE)hIl2Cpp + NJOBJMEDBAB_AJIKNHOIHBO_OFFSET))(BIOCAHKFBAA);
	}

	static ::MoleMole::Config::ConfigTeamInspireZone* IDKBAMGJFAL()
	{
		return ((::MoleMole::Config::ConfigTeamInspireZone*(*)())((::PBYTE)hIl2Cpp + NJOBJMEDBAB_IDKBAMGJFAL_OFFSET))();
	}
};
