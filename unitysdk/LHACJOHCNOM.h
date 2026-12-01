#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Battle/InspireZoneOperationType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class FeverConfig; }
namespace MoleMole::Config { class ConfigInspireZoneOperation; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define LHACJOHCNOM_ADFAADEMGBA_OFFSET UNITYSDK_OFFSET(0x180E7470)
#define LHACJOHCNOM_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x180E7260)
#define LHACJOHCNOM_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x180E76F0)
#define LHACJOHCNOM_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x180E77E0)

inline static constexpr unsigned int LHACJOHCNOM_TypeDefinitionIndex = 68017;

class LHACJOHCNOM : public ::System::Object
{
public:
	static ::MoleMole::FeverConfig** StaticGet_HAFKCKHGOOI()
	{
		return (::MoleMole::FeverConfig**)Il2CppClass::FromTypeDefinitionIndex(LHACJOHCNOM_TypeDefinitionIndex)->GetStaticField(0x51FC0);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LHACJOHCNOM_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigInspireZoneOperation* ADFAADEMGBA(::MoleMole::Battle::InspireZoneOperationType EDLHIBBHHIK)
	{
		return ((::MoleMole::Config::ConfigInspireZoneOperation*(*)(::MoleMole::Battle::InspireZoneOperationType))((::PBYTE)hIl2Cpp + LHACJOHCNOM_ADFAADEMGBA_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + LHACJOHCNOM_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::FeverConfig* OLCNOHFOOAE()
	{
		return ((::MoleMole::FeverConfig*(*)())((::PBYTE)hIl2Cpp + LHACJOHCNOM_OLCNOHFOOAE_OFFSET))();
	}
};
