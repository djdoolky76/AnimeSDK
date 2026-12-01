#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOADIGBALMH.h"
#include "unitysdk/Foundation/FixedArray5_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/Foundation/FixedArray4_1.h"
#include "unitysdk/HFLJGGLOADN.h"
#include "unitysdk/NGENKNFEAAI.h"

#define BEGBKJKEKKM_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x3A2A00)
#define BEGBKJKEKKM_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x840420)
#define BEGBKJKEKKM_PNHFJMLBKGM_OFFSET UNITYSDK_OFFSET(0x8402A0)
#define BEGBKJKEKKM__CTOR_OFFSET UNITYSDK_OFFSET(0x840070)

inline static constexpr unsigned int BEGBKJKEKKM_TypeDefinitionIndex = 50581;

struct alignas(8) BEGBKJKEKKM
{
	::BOADIGBALMH BGKAOHCGJNM; // 0x10
	::Foundation::FixedArray5_1<::UnityEngine::Animations::AnimationStream> DECDFLKDKPJ; // 0x60

	::System::Void _ctor(::BOADIGBALMH CCFKLDBOFHO, ::Foundation::FixedArray4_1<::UnityEngine::Animations::AnimationStream> OMNIDJAJCEO, ::UnityEngine::Animations::AnimationStream NEDCMLDKKCN)
	{
		return ((::System::Void(*)(::PVOID, ::BOADIGBALMH, ::Foundation::FixedArray4_1<::UnityEngine::Animations::AnimationStream>, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + BEGBKJKEKKM__CTOR_OFFSET))(this, CCFKLDBOFHO, OMNIDJAJCEO, NEDCMLDKKCN);
	}

	::NGENKNFEAAI PNHFJMLBKGM(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NGENKNFEAAI(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BEGBKJKEKKM_PNHFJMLBKGM_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGBKJKEKKM_DCPBKDONDPA_OFFSET))(this);
	}

	::HFLJGGLOADN FCMCFAJKCED(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::HFLJGGLOADN(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + BEGBKJKEKKM_FCMCFAJKCED_OFFSET))(this, MBMFEGPFAHA);
	}
};
