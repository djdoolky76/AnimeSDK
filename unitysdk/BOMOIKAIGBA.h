#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOADIGBALMH.h"
#include "unitysdk/Foundation/FixedArray3_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/Foundation/FixedArray2_1.h"
#include "unitysdk/NGENKNFEAAI.h"
#include "unitysdk/PPIHNHKAKEC.h"

#define BOMOIKAIGBA_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x38F970)
#define BOMOIKAIGBA_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x7DB830)
#define BOMOIKAIGBA_PNHFJMLBKGM_OFFSET UNITYSDK_OFFSET(0x7DB6E0)
#define BOMOIKAIGBA__CTOR_OFFSET UNITYSDK_OFFSET(0x7DB4F0)

inline static constexpr unsigned int BOMOIKAIGBA_TypeDefinitionIndex = 51446;

struct alignas(8) BOMOIKAIGBA
{
	::BOADIGBALMH BGKAOHCGJNM; // 0x10
	::Foundation::FixedArray3_1<::UnityEngine::Animations::AnimationStream> DECDFLKDKPJ; // 0x60

	::System::Void _ctor(::BOADIGBALMH CCFKLDBOFHO, ::Foundation::FixedArray2_1<::UnityEngine::Animations::AnimationStream> OMNIDJAJCEO, ::UnityEngine::Animations::AnimationStream NEDCMLDKKCN)
	{
		return ((::System::Void(*)(::PVOID, ::BOADIGBALMH, ::Foundation::FixedArray2_1<::UnityEngine::Animations::AnimationStream>, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + BOMOIKAIGBA__CTOR_OFFSET))(this, CCFKLDBOFHO, OMNIDJAJCEO, NEDCMLDKKCN);
	}

	::NGENKNFEAAI PNHFJMLBKGM(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NGENKNFEAAI(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BOMOIKAIGBA_PNHFJMLBKGM_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BOMOIKAIGBA_DCPBKDONDPA_OFFSET))(this);
	}

	::PPIHNHKAKEC FCMCFAJKCED(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::PPIHNHKAKEC(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + BOMOIKAIGBA_FCMCFAJKCED_OFFSET))(this, MBMFEGPFAHA);
	}
};
