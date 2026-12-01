#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSwitchTeamActivity; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DJGCKPJAIMB_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x19A1DE70)
#define DJGCKPJAIMB_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x19A1DD80)
#define DJGCKPJAIMB_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x19A1E080)

inline static constexpr unsigned int DJGCKPJAIMB_TypeDefinitionIndex = 71807;

class DJGCKPJAIMB : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigSwitchTeamActivity** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigSwitchTeamActivity**)Il2CppClass::FromTypeDefinitionIndex(DJGCKPJAIMB_TypeDefinitionIndex)->GetStaticField(0x46220);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + DJGCKPJAIMB_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DJGCKPJAIMB_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigSwitchTeamActivity* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigSwitchTeamActivity*(*)())((::PBYTE)hIl2Cpp + DJGCKPJAIMB_OLCNOHFOOAE_OFFSET))();
	}
};
