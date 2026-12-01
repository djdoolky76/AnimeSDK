#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/AnimatorAirHitType.h"
#include "unitysdk/MoleMole/Config/AnimatorBeHitTag.h"
#include "unitysdk/MoleMole/Config/AnimatorGroundHitType.h"
#include "unitysdk/MoleMole/Config/AnimatorHitEffect.h"
#include "unitysdk/MoleMole/Config/CharacterAnimatorStateType.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class ConfigSpecialEffectHitData; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KCMNKEIBODD_CREATEOP_OFFSET UNITYSDK_OFFSET(0x182B1B00)
#define KCMNKEIBODD_GODPAPHDIHL_OFFSET UNITYSDK_OFFSET(0x182B1E10)
#define KCMNKEIBODD_MEHNDIEKGEP_OFFSET UNITYSDK_OFFSET(0x182B23E0)
#define KCMNKEIBODD_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x182B1D40)
#define KCMNKEIBODD_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x182B1A60)
#define KCMNKEIBODD__CTOR_OFFSET UNITYSDK_OFFSET(0x182B1970)

inline static constexpr unsigned int KCMNKEIBODD_TypeDefinitionIndex = 71190;

class KCMNKEIBODD
{
public:
	::System::Collections::Generic::Dictionary_2<::MoleMole::Config::AnimatorBeHitTag, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>*>* GEDAFFCAGFL; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCMNKEIBODD__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KCMNKEIBODD_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSpecialEffectHitData*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigSpecialEffectHitData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCMNKEIBODD_CREATEOP_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + KCMNKEIBODD_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Boolean GODPAPHDIHL(::MoleMole::Config::AnimatorBeHitTag GDNBCIDDGGF, ::MoleMole::Config::CharacterAnimatorStateType DGEGJFIGIPM, ::MoleMole::Config::AnimatorHitEffect& PIAEMHJKPDI, ::MoleMole::Config::AnimatorGroundHitType& IJIJBLCDMKJ, ::MoleMole::Config::AnimatorAirHitType& LNDCFHJBHDL)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Config::AnimatorBeHitTag, ::MoleMole::Config::CharacterAnimatorStateType, ::MoleMole::Config::AnimatorHitEffect&, ::MoleMole::Config::AnimatorGroundHitType&, ::MoleMole::Config::AnimatorAirHitType&))((::PBYTE)hIl2Cpp + KCMNKEIBODD_GODPAPHDIHL_OFFSET))(this, GDNBCIDDGGF, DGEGJFIGIPM, PIAEMHJKPDI, IJIJBLCDMKJ, LNDCFHJBHDL);
	}

	static ::System::Int32 MEHNDIEKGEP(::MoleMole::Config::AnimatorHitEffect PIAEMHJKPDI, ::MoleMole::Config::AnimatorGroundHitType IJIJBLCDMKJ, ::MoleMole::Config::AnimatorAirHitType LNDCFHJBHDL)
	{
		return ((::System::Int32(*)(::MoleMole::Config::AnimatorHitEffect, ::MoleMole::Config::AnimatorGroundHitType, ::MoleMole::Config::AnimatorAirHitType))((::PBYTE)hIl2Cpp + KCMNKEIBODD_MEHNDIEKGEP_OFFSET))(PIAEMHJKPDI, IJIJBLCDMKJ, LNDCFHJBHDL);
	}
};
