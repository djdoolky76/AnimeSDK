#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadPhase.h"
#include "unitysdk/MoleMole/Config/AnimatorBeHitTag.h"
#include "unitysdk/MoleMole/Config/AnimatorHitEffect.h"
#include "unitysdk/ConfigModuleLib/Runtime/LoadOpHandle.h"

namespace ConfigModuleLib::Runtime { template <typename T> class LoadOp_1; }
namespace MoleMole::Config { class BaseConfigAnimatorBeHitPriority; }
namespace MoleMole::Config { class ConfigAnimatorBeHitPriorities; }
namespace MoleMole::Config { class HitEffectConfigAnimatorBeHitPriority; }
namespace MoleMole::Config { class TagConfigAnimatorBeHitPriority; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CANHLEPEGAH_CREATEOP_OFFSET UNITYSDK_OFFSET(0x13936280)
#define CANHLEPEGAH_INIEKIABMDA_1_OFFSET UNITYSDK_OFFSET(0x13936830)
#define CANHLEPEGAH_INIEKIABMDA_OFFSET UNITYSDK_OFFSET(0x139364F0)
#define CANHLEPEGAH_JEJKNPFMCPB_OFFSET UNITYSDK_OFFSET(0x13936A00)
#define CANHLEPEGAH_MPNDBBDLAMD_OFFSET UNITYSDK_OFFSET(0x139366A0)
#define CANHLEPEGAH_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x13936770)
#define CANHLEPEGAH_PRELOADFORPHASE_OFFSET UNITYSDK_OFFSET(0x139361E0)
#define CANHLEPEGAH__CTOR_OFFSET UNITYSDK_OFFSET(0x13936030)

inline static constexpr unsigned int CANHLEPEGAH_TypeDefinitionIndex = 40831;

class CANHLEPEGAH
{
public:
	// static const ::System::Int32 IOGNMBOMGAL = 0x0; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::Config::TagConfigAnimatorBeHitPriority*>* MMDEAIBMOOD; // 0x30
	::System::Collections::Generic::List_1<::MoleMole::Config::HitEffectConfigAnimatorBeHitPriority*>* CPDONDDCCNF; // 0x38
	::System::Collections::Generic::List_1<::MoleMole::Config::BaseConfigAnimatorBeHitPriority*>* ODDBAHCEDPE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CANHLEPEGAH__CTOR_OFFSET))(this);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle PreloadForPhase(::ConfigModuleLib::Runtime::LoadPhase PFAJIJLOCEI)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + CANHLEPEGAH_PRELOADFORPHASE_OFFSET))(this, PFAJIJLOCEI);
	}

	::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigAnimatorBeHitPriorities*>* CreateOp()
	{
		return ((::ConfigModuleLib::Runtime::LoadOp_1<::MoleMole::Config::ConfigAnimatorBeHitPriorities*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CANHLEPEGAH_CREATEOP_OFFSET))(this);
	}

	::System::Int32 INIEKIABMDA(::MoleMole::Config::AnimatorBeHitTag GDNBCIDDGGF)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::Config::AnimatorBeHitTag))((::PBYTE)hIl2Cpp + CANHLEPEGAH_INIEKIABMDA_OFFSET))(this, GDNBCIDDGGF);
	}

	::ConfigModuleLib::Runtime::LoadOpHandle MPNDBBDLAMD(::ConfigModuleLib::Runtime::LoadPhase JHCNJMPAMGC)
	{
		return ((::ConfigModuleLib::Runtime::LoadOpHandle(*)(::PVOID, ::ConfigModuleLib::Runtime::LoadPhase))((::PBYTE)hIl2Cpp + CANHLEPEGAH_MPNDBBDLAMD_OFFSET))(this, JHCNJMPAMGC);
	}

	::MoleMole::Config::ConfigAnimatorBeHitPriorities* OLCNOHFOOAE()
	{
		return ((::MoleMole::Config::ConfigAnimatorBeHitPriorities*(*)(::PVOID))((::PBYTE)hIl2Cpp + CANHLEPEGAH_OLCNOHFOOAE_OFFSET))(this);
	}

	::System::Int32 INIEKIABMDA_1(::MoleMole::Config::AnimatorHitEffect DIJPMMNFIIN, ::System::Int32 OKHBOFDLADJ)
	{
		return ((::System::Int32(*)(::PVOID, ::MoleMole::Config::AnimatorHitEffect, ::System::Int32))((::PBYTE)hIl2Cpp + CANHLEPEGAH_INIEKIABMDA_1_OFFSET))(this, DIJPMMNFIIN, OKHBOFDLADJ);
	}

	::System::Void JEJKNPFMCPB(::MoleMole::Config::ConfigAnimatorBeHitPriorities* HBJOMBHDEDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigAnimatorBeHitPriorities*))((::PBYTE)hIl2Cpp + CANHLEPEGAH_JEJKNPFMCPB_OFFSET))(this, HBJOMBHDEDL);
	}
};
