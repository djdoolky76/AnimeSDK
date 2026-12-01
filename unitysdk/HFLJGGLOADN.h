#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOADIGBALMH.h"
#include "unitysdk/Foundation/FixedArray6_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/AECGEOCEKDD.h"
#include "unitysdk/Foundation/FixedArray5_1.h"
#include "unitysdk/NGENKNFEAAI.h"

#define HFLJGGLOADN_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x38FCB0)
#define HFLJGGLOADN_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x820900)
#define HFLJGGLOADN_PNHFJMLBKGM_OFFSET UNITYSDK_OFFSET(0x820770)
#define HFLJGGLOADN__CTOR_OFFSET UNITYSDK_OFFSET(0x820500)

inline static constexpr unsigned int HFLJGGLOADN_TypeDefinitionIndex = 96026;

struct alignas(8) HFLJGGLOADN
{
	::BOADIGBALMH BGKAOHCGJNM; // 0x10
	::Foundation::FixedArray6_1<::UnityEngine::Animations::AnimationStream> DECDFLKDKPJ; // 0x60

	::System::Void _ctor(::BOADIGBALMH CCFKLDBOFHO, ::Foundation::FixedArray5_1<::UnityEngine::Animations::AnimationStream> OMNIDJAJCEO, ::UnityEngine::Animations::AnimationStream NEDCMLDKKCN)
	{
		return ((::System::Void(*)(::PVOID, ::BOADIGBALMH, ::Foundation::FixedArray5_1<::UnityEngine::Animations::AnimationStream>, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + HFLJGGLOADN__CTOR_OFFSET))(this, CCFKLDBOFHO, OMNIDJAJCEO, NEDCMLDKKCN);
	}

	::NGENKNFEAAI PNHFJMLBKGM(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NGENKNFEAAI(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HFLJGGLOADN_PNHFJMLBKGM_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFLJGGLOADN_DCPBKDONDPA_OFFSET))(this);
	}

	::AECGEOCEKDD FCMCFAJKCED(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::AECGEOCEKDD(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + HFLJGGLOADN_FCMCFAJKCED_OFFSET))(this, MBMFEGPFAHA);
	}
};
