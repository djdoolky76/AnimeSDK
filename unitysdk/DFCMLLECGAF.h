#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/AnimatorAirHitType.h"
#include "unitysdk/MoleMole/Config/AnimatorBeHitTag.h"
#include "unitysdk/MoleMole/Config/AnimatorGroundHitType.h"
#include "unitysdk/MoleMole/Config/AnimatorHitEffect.h"
#include "unitysdk/MoleMole/Config/CharacterAnimatorStateType.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigSpecialEffectHitData; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DFCMLLECGAF_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x18F9A650)
#define DFCMLLECGAF_GODPAPHDIHL_OFFSET UNITYSDK_OFFSET(0x18F99D20)
#define DFCMLLECGAF_MEHNDIEKGEP_OFFSET UNITYSDK_OFFSET(0x18F99CB0)
#define DFCMLLECGAF_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x18F9A540)
#define DFCMLLECGAF__CCTOR_OFFSET UNITYSDK_OFFSET(0x18F99C10)

inline static constexpr unsigned int DFCMLLECGAF_TypeDefinitionIndex = 49254;

class DFCMLLECGAF : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::MoleMole::Config::AnimatorBeHitTag, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>** StaticGet_DIIIIPGGKIP()
	{
		return (::System::Collections::Generic::Dictionary_2<::MoleMole::Config::AnimatorBeHitTag, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>**)Il2CppClass::FromTypeDefinitionIndex(DFCMLLECGAF_TypeDefinitionIndex)->GetStaticField(0x32FE0);
	}
	static ::MoleMole::Config::ConfigSpecialEffectHitData** StaticGet_GGPFEABIFGH()
	{
		return (::MoleMole::Config::ConfigSpecialEffectHitData**)Il2CppClass::FromTypeDefinitionIndex(DFCMLLECGAF_TypeDefinitionIndex)->GetStaticField(0x32FE8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFCMLLECGAF__CCTOR_OFFSET))();
	}

	static ::System::Int32 MEHNDIEKGEP(::MoleMole::Config::AnimatorHitEffect PIAEMHJKPDI, ::MoleMole::Config::AnimatorGroundHitType IJIJBLCDMKJ, ::MoleMole::Config::AnimatorAirHitType LNDCFHJBHDL)
	{
		return ((::System::Int32(*)(::MoleMole::Config::AnimatorHitEffect, ::MoleMole::Config::AnimatorGroundHitType, ::MoleMole::Config::AnimatorAirHitType))((::PBYTE)hIl2Cpp + DFCMLLECGAF_MEHNDIEKGEP_OFFSET))(PIAEMHJKPDI, IJIJBLCDMKJ, LNDCFHJBHDL);
	}

	static ::System::Boolean GODPAPHDIHL(::MoleMole::Config::AnimatorBeHitTag GDNBCIDDGGF, ::MoleMole::Config::CharacterAnimatorStateType DGEGJFIGIPM, ::MoleMole::Config::AnimatorHitEffect& PIAEMHJKPDI, ::MoleMole::Config::AnimatorGroundHitType& IJIJBLCDMKJ, ::MoleMole::Config::AnimatorAirHitType& LNDCFHJBHDL)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::AnimatorBeHitTag, ::MoleMole::Config::CharacterAnimatorStateType, ::MoleMole::Config::AnimatorHitEffect&, ::MoleMole::Config::AnimatorGroundHitType&, ::MoleMole::Config::AnimatorAirHitType&))((::PBYTE)hIl2Cpp + DFCMLLECGAF_GODPAPHDIHL_OFFSET))(GDNBCIDDGGF, DGEGJFIGIPM, PIAEMHJKPDI, IJIJBLCDMKJ, LNDCFHJBHDL);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + DFCMLLECGAF_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + DFCMLLECGAF_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}
};
