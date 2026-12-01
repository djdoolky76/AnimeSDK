#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOADIGBALMH.h"
#include "unitysdk/Foundation/FixedArray1_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/AGNEOAEBEOO.h"
#include "unitysdk/NGENKNFEAAI.h"

#define NLEFLLKGHBF_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x38CA80)
#define NLEFLLKGHBF_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x71C920)
#define NLEFLLKGHBF_PNHFJMLBKGM_OFFSET UNITYSDK_OFFSET(0x71C800)
#define NLEFLLKGHBF__CTOR_OFFSET UNITYSDK_OFFSET(0x71C730)

inline static constexpr unsigned int NLEFLLKGHBF_TypeDefinitionIndex = 85977;

struct alignas(8) NLEFLLKGHBF
{
	::BOADIGBALMH BGKAOHCGJNM; // 0x10
	::Foundation::FixedArray1_1<::UnityEngine::Animations::AnimationStream> DECDFLKDKPJ; // 0x60

	::System::Void _ctor(::BOADIGBALMH CCFKLDBOFHO, ::UnityEngine::Animations::AnimationStream NEDCMLDKKCN)
	{
		return ((::System::Void(*)(::PVOID, ::BOADIGBALMH, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + NLEFLLKGHBF__CTOR_OFFSET))(this, CCFKLDBOFHO, NEDCMLDKKCN);
	}

	::NGENKNFEAAI PNHFJMLBKGM(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NGENKNFEAAI(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NLEFLLKGHBF_PNHFJMLBKGM_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEFLLKGHBF_DCPBKDONDPA_OFFSET))(this);
	}

	::AGNEOAEBEOO FCMCFAJKCED(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::AGNEOAEBEOO(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + NLEFLLKGHBF_FCMCFAJKCED_OFFSET))(this, MBMFEGPFAHA);
	}
};
