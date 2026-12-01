#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/BuddyBehaviourType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Config/ConfigBuddyBehaviour.h"

namespace MoleMole::Config { class ConfigBuddyMisc; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define NBIJLCIDIIN_AFECBANDAIL_OFFSET UNITYSDK_OFFSET(0x12B9C720)
#define NBIJLCIDIIN_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x12B9C820)
#define NBIJLCIDIIN_HHDIDPJMAKF_OFFSET UNITYSDK_OFFSET(0x12B9C9F0)
#define NBIJLCIDIIN_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x12B9C730)
#define NBIJLCIDIIN_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x12B9CD90)

inline static constexpr unsigned int NBIJLCIDIIN_TypeDefinitionIndex = 66364;

class NBIJLCIDIIN : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigBuddyMisc** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigBuddyMisc**)Il2CppClass::FromTypeDefinitionIndex(NBIJLCIDIIN_TypeDefinitionIndex)->GetStaticField(0x477C0);
	}

	static ::System::Void AFECBANDAIL(::MoleMole::Config::ConfigBuddyMisc* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigBuddyMisc*))((::PBYTE)hIl2Cpp + NBIJLCIDIIN_AFECBANDAIL_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + NBIJLCIDIIN_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + NBIJLCIDIIN_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Boolean HHDIDPJMAKF(::MoleMole::Config::BuddyBehaviourType AMLKMHPIHNJ, ::MoleMole::Config::ConfigBuddyBehaviour& OCBFPCELPAJ)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::BuddyBehaviourType, ::MoleMole::Config::ConfigBuddyBehaviour&))((::PBYTE)hIl2Cpp + NBIJLCIDIIN_HHDIDPJMAKF_OFFSET))(AMLKMHPIHNJ, OCBFPCELPAJ);
	}

	static ::MoleMole::Config::ConfigBuddyMisc* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigBuddyMisc*(*)())((::PBYTE)hIl2Cpp + NBIJLCIDIIN_OLCNOHFOOAE_OFFSET))();
	}
};
