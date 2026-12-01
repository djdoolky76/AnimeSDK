#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/TeleportSelectionType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigTeleportSelection3C; }
namespace MoleMole::Config { class ConfigTeleportSelections; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define HJBBNCFIMNF_AFECBANDAIL_OFFSET UNITYSDK_OFFSET(0x15BF50A0)
#define HJBBNCFIMNF_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x15BF51A0)
#define HJBBNCFIMNF_IODNPCPDDDL_OFFSET UNITYSDK_OFFSET(0x15BF5540)
#define HJBBNCFIMNF_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x15BF50B0)
#define HJBBNCFIMNF_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x15BF5360)

inline static constexpr unsigned int HJBBNCFIMNF_TypeDefinitionIndex = 67430;

class HJBBNCFIMNF : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigTeleportSelections** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigTeleportSelections**)Il2CppClass::FromTypeDefinitionIndex(HJBBNCFIMNF_TypeDefinitionIndex)->GetStaticField(0x47F80);
	}

	static ::System::Void AFECBANDAIL(::MoleMole::Config::ConfigTeleportSelections* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigTeleportSelections*))((::PBYTE)hIl2Cpp + HJBBNCFIMNF_AFECBANDAIL_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + HJBBNCFIMNF_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + HJBBNCFIMNF_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::MoleMole::Config::ConfigTeleportSelections* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigTeleportSelections*(*)())((::PBYTE)hIl2Cpp + HJBBNCFIMNF_OLCNOHFOOAE_OFFSET))();
	}

	static ::MoleMole::Config::ConfigTeleportSelection3C* IODNPCPDDDL(::MoleMole::Config::TeleportSelectionType EDLHIBBHHIK)
	{
		return ((::MoleMole::Config::ConfigTeleportSelection3C*(*)(::MoleMole::Config::TeleportSelectionType))((::PBYTE)hIl2Cpp + HJBBNCFIMNF_IODNPCPDDDL_OFFSET))(EDLHIBBHHIK);
	}
};
