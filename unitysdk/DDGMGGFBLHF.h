#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigGroupVideo; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DDGMGGFBLHF_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x16F9F580)
#define DDGMGGFBLHF_JMNBHPDLMCG_OFFSET UNITYSDK_OFFSET(0x16F9F890)
#define DDGMGGFBLHF_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x16F9F7A0)

inline static constexpr unsigned int DDGMGGFBLHF_TypeDefinitionIndex = 44366;

class DDGMGGFBLHF : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigGroupVideo** StaticGet_AEPGGJNMMKM()
	{
		return (::MoleMole::Config::ConfigGroupVideo**)Il2CppClass::FromTypeDefinitionIndex(DDGMGGFBLHF_TypeDefinitionIndex)->GetStaticField(0x4EFA0);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DDGMGGFBLHF_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + DDGMGGFBLHF_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ConfigGroupVideo* JMNBHPDLMCG()
	{
		return ((::MoleMole::Config::ConfigGroupVideo*(*)())((::PBYTE)hIl2Cpp + DDGMGGFBLHF_JMNBHPDLMCG_OFFSET))();
	}
};
