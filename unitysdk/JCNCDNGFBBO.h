#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOADIGBALMH.h"
#include "unitysdk/Foundation/FixedArray8_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/Foundation/FixedArray7_1.h"
#include "unitysdk/NGENKNFEAAI.h"

#define JCNCDNGFBBO_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x5FFF50)
#define JCNCDNGFBBO_PNHFJMLBKGM_OFFSET UNITYSDK_OFFSET(0x800B40)
#define JCNCDNGFBBO__CTOR_OFFSET UNITYSDK_OFFSET(0x800850)

inline static constexpr unsigned int JCNCDNGFBBO_TypeDefinitionIndex = 68632;

struct alignas(8) JCNCDNGFBBO
{
	::BOADIGBALMH BGKAOHCGJNM; // 0x10
	::Foundation::FixedArray8_1<::UnityEngine::Animations::AnimationStream> DECDFLKDKPJ; // 0x60

	::System::Void _ctor(::BOADIGBALMH CCFKLDBOFHO, ::Foundation::FixedArray7_1<::UnityEngine::Animations::AnimationStream> OMNIDJAJCEO, ::UnityEngine::Animations::AnimationStream NEDCMLDKKCN)
	{
		return ((::System::Void(*)(::PVOID, ::BOADIGBALMH, ::Foundation::FixedArray7_1<::UnityEngine::Animations::AnimationStream>, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + JCNCDNGFBBO__CTOR_OFFSET))(this, CCFKLDBOFHO, OMNIDJAJCEO, NEDCMLDKKCN);
	}

	::NGENKNFEAAI PNHFJMLBKGM(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NGENKNFEAAI(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JCNCDNGFBBO_PNHFJMLBKGM_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JCNCDNGFBBO_DCPBKDONDPA_OFFSET))(this);
	}
};
