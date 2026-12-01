#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigRabGame; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define PIIFACCOCIG_AFECBANDAIL_OFFSET UNITYSDK_OFFSET(0x14C98E80)
#define PIIFACCOCIG_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x14C99170)
#define PIIFACCOCIG_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x14C99070)
#define PIIFACCOCIG_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x14C98E90)

inline static constexpr unsigned int PIIFACCOCIG_TypeDefinitionIndex = 76127;

class PIIFACCOCIG : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigRabGame** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigRabGame**)Il2CppClass::FromTypeDefinitionIndex(PIIFACCOCIG_TypeDefinitionIndex)->GetStaticField(0x457C0);
	}

	static ::System::Void AFECBANDAIL(::MoleMole::Config::ConfigRabGame* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigRabGame*))((::PBYTE)hIl2Cpp + PIIFACCOCIG_AFECBANDAIL_OFFSET))(HNKPIJBBEMN);
	}

	static ::MoleMole::Config::ConfigRabGame* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigRabGame*(*)())((::PBYTE)hIl2Cpp + PIIFACCOCIG_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + PIIFACCOCIG_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean CGPLGGDOKPK, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + PIIFACCOCIG_BPABFIKNAMI_OFFSET))(CGPLGGDOKPK, CJOMFDLAFLI);
	}
};
