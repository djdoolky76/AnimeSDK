#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FOOFNOGHPCF;
namespace MoleMole::Config { class ConfigMonsterAlerts; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define DPOGJOEKLFP_AFECBANDAIL_OFFSET UNITYSDK_OFFSET(0x17087840)
#define DPOGJOEKLFP_AFNDLJDNKBA_OFFSET UNITYSDK_OFFSET(0x17087850)
#define DPOGJOEKLFP_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x17087590)
#define DPOGJOEKLFP_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x17087750)
#define DPOGJOEKLFP_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x17087BF0)

inline static constexpr unsigned int DPOGJOEKLFP_TypeDefinitionIndex = 89348;

class DPOGJOEKLFP : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigMonsterAlerts** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigMonsterAlerts**)Il2CppClass::FromTypeDefinitionIndex(DPOGJOEKLFP_TypeDefinitionIndex)->GetStaticField(0x430C0);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DPOGJOEKLFP_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + DPOGJOEKLFP_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void AFECBANDAIL(::MoleMole::Config::ConfigMonsterAlerts* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigMonsterAlerts*))((::PBYTE)hIl2Cpp + DPOGJOEKLFP_AFECBANDAIL_OFFSET))(HNKPIJBBEMN);
	}

	static ::FOOFNOGHPCF* AFNDLJDNKBA(::System::String* GJAIDBBKNBF)
	{
		return ((::FOOFNOGHPCF*(*)(::System::String*))((::PBYTE)hIl2Cpp + DPOGJOEKLFP_AFNDLJDNKBA_OFFSET))(GJAIDBBKNBF);
	}

	static ::MoleMole::Config::ConfigMonsterAlerts* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigMonsterAlerts*(*)())((::PBYTE)hIl2Cpp + DPOGJOEKLFP_OLCNOHFOOAE_OFFSET))();
	}
};
