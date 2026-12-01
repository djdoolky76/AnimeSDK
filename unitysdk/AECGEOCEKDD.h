#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOADIGBALMH.h"
#include "unitysdk/Foundation/FixedArray7_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/Foundation/FixedArray6_1.h"
#include "unitysdk/JCNCDNGFBBO.h"
#include "unitysdk/NGENKNFEAAI.h"

#define AECGEOCEKDD_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x3C0860)
#define AECGEOCEKDD_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x775D30)
#define AECGEOCEKDD_PNHFJMLBKGM_OFFSET UNITYSDK_OFFSET(0x775B90)
#define AECGEOCEKDD__CTOR_OFFSET UNITYSDK_OFFSET(0x7758E0)

inline static constexpr unsigned int AECGEOCEKDD_TypeDefinitionIndex = 61546;

struct alignas(8) AECGEOCEKDD
{
	::BOADIGBALMH BGKAOHCGJNM; // 0x10
	::Foundation::FixedArray7_1<::UnityEngine::Animations::AnimationStream> DECDFLKDKPJ; // 0x60

	::System::Void _ctor(::BOADIGBALMH CCFKLDBOFHO, ::Foundation::FixedArray6_1<::UnityEngine::Animations::AnimationStream> OMNIDJAJCEO, ::UnityEngine::Animations::AnimationStream NEDCMLDKKCN)
	{
		return ((::System::Void(*)(::PVOID, ::BOADIGBALMH, ::Foundation::FixedArray6_1<::UnityEngine::Animations::AnimationStream>, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + AECGEOCEKDD__CTOR_OFFSET))(this, CCFKLDBOFHO, OMNIDJAJCEO, NEDCMLDKKCN);
	}

	::NGENKNFEAAI PNHFJMLBKGM(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NGENKNFEAAI(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AECGEOCEKDD_PNHFJMLBKGM_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AECGEOCEKDD_DCPBKDONDPA_OFFSET))(this);
	}

	::JCNCDNGFBBO FCMCFAJKCED(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::JCNCDNGFBBO(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + AECGEOCEKDD_FCMCFAJKCED_OFFSET))(this, MBMFEGPFAHA);
	}
};
