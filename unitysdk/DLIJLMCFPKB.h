#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigTeamEntity; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DLIJLMCFPKB_AFECBANDAIL_OFFSET UNITYSDK_OFFSET(0x19652D20)
#define DLIJLMCFPKB_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x19652D30)
#define DLIJLMCFPKB_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x19652F30)
#define DLIJLMCFPKB_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x19653020)

inline static constexpr unsigned int DLIJLMCFPKB_TypeDefinitionIndex = 78096;

class DLIJLMCFPKB : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigTeamEntity** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigTeamEntity**)Il2CppClass::FromTypeDefinitionIndex(DLIJLMCFPKB_TypeDefinitionIndex)->GetStaticField(0x45AC0);
	}

	static ::System::Void AFECBANDAIL(::MoleMole::Config::ConfigTeamEntity* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigTeamEntity*))((::PBYTE)hIl2Cpp + DLIJLMCFPKB_AFECBANDAIL_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DLIJLMCFPKB_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + DLIJLMCFPKB_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::MoleMole::Config::ConfigTeamEntity* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigTeamEntity*(*)())((::PBYTE)hIl2Cpp + DLIJLMCFPKB_OLCNOHFOOAE_OFFSET))();
	}
};
