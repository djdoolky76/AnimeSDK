#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Config/DamageDecalData.h"

namespace MoleMole::Config { class ConfigSpecialEffectHitWall; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define FCGLLNBFJAF_AFECBANDAIL_OFFSET UNITYSDK_OFFSET(0x1BB05250)
#define FCGLLNBFJAF_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1BB058F0)
#define FCGLLNBFJAF_HPPCFHBMPKN_OFFSET UNITYSDK_OFFSET(0x1BB05440)
#define FCGLLNBFJAF_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1BB05800)
#define FCGLLNBFJAF_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x1BB05260)

inline static constexpr unsigned int FCGLLNBFJAF_TypeDefinitionIndex = 68450;

class FCGLLNBFJAF : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigSpecialEffectHitWall** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigSpecialEffectHitWall**)Il2CppClass::FromTypeDefinitionIndex(FCGLLNBFJAF_TypeDefinitionIndex)->GetStaticField(0x3A5C0);
	}

	static ::System::Void AFECBANDAIL(::MoleMole::Config::ConfigSpecialEffectHitWall* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigSpecialEffectHitWall*))((::PBYTE)hIl2Cpp + FCGLLNBFJAF_AFECBANDAIL_OFFSET))(HNKPIJBBEMN);
	}

	static ::MoleMole::Config::ConfigSpecialEffectHitWall* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigSpecialEffectHitWall*(*)())((::PBYTE)hIl2Cpp + FCGLLNBFJAF_OLCNOHFOOAE_OFFSET))();
	}

	static ::System::Boolean HPPCFHBMPKN(::System::String* CKLDLONIJBB, ::MoleMole::Config::DamageDecalData& ICIAPHDAPCD)
	{
		return ((::System::Boolean(*)(::System::String*, ::MoleMole::Config::DamageDecalData&))((::PBYTE)hIl2Cpp + FCGLLNBFJAF_HPPCFHBMPKN_OFFSET))(CKLDLONIJBB, ICIAPHDAPCD);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + FCGLLNBFJAF_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + FCGLLNBFJAF_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
