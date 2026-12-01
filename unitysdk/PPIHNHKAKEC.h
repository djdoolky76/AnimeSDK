#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOADIGBALMH.h"
#include "unitysdk/Foundation/FixedArray4_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/BEGBKJKEKKM.h"
#include "unitysdk/Foundation/FixedArray3_1.h"
#include "unitysdk/NGENKNFEAAI.h"

#define PPIHNHKAKEC_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x38FB00)
#define PPIHNHKAKEC_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x88B840)
#define PPIHNHKAKEC_PNHFJMLBKGM_OFFSET UNITYSDK_OFFSET(0x88B6C0)
#define PPIHNHKAKEC__CTOR_OFFSET UNITYSDK_OFFSET(0x88B4D0)

inline static constexpr unsigned int PPIHNHKAKEC_TypeDefinitionIndex = 65837;

struct alignas(8) PPIHNHKAKEC
{
	::BOADIGBALMH BGKAOHCGJNM; // 0x10
	::Foundation::FixedArray4_1<::UnityEngine::Animations::AnimationStream> DECDFLKDKPJ; // 0x60

	::System::Void _ctor(::BOADIGBALMH CCFKLDBOFHO, ::Foundation::FixedArray3_1<::UnityEngine::Animations::AnimationStream> OMNIDJAJCEO, ::UnityEngine::Animations::AnimationStream NEDCMLDKKCN)
	{
		return ((::System::Void(*)(::PVOID, ::BOADIGBALMH, ::Foundation::FixedArray3_1<::UnityEngine::Animations::AnimationStream>, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + PPIHNHKAKEC__CTOR_OFFSET))(this, CCFKLDBOFHO, OMNIDJAJCEO, NEDCMLDKKCN);
	}

	::NGENKNFEAAI PNHFJMLBKGM(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NGENKNFEAAI(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PPIHNHKAKEC_PNHFJMLBKGM_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PPIHNHKAKEC_DCPBKDONDPA_OFFSET))(this);
	}

	::BEGBKJKEKKM FCMCFAJKCED(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::BEGBKJKEKKM(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + PPIHNHKAKEC_FCMCFAJKCED_OFFSET))(this, MBMFEGPFAHA);
	}
};
