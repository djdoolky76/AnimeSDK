#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BOADIGBALMH.h"
#include "unitysdk/Foundation/FixedArray2_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/BOMOIKAIGBA.h"
#include "unitysdk/Foundation/FixedArray1_1.h"
#include "unitysdk/NGENKNFEAAI.h"

#define AGNEOAEBEOO_DCPBKDONDPA_OFFSET UNITYSDK_OFFSET(0x38CBF0)
#define AGNEOAEBEOO_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x85E6E0)
#define AGNEOAEBEOO_PNHFJMLBKGM_OFFSET UNITYSDK_OFFSET(0x85E590)
#define AGNEOAEBEOO__CTOR_OFFSET UNITYSDK_OFFSET(0x85E370)

inline static constexpr unsigned int AGNEOAEBEOO_TypeDefinitionIndex = 81911;

struct alignas(8) AGNEOAEBEOO
{
	::BOADIGBALMH BGKAOHCGJNM; // 0x10
	::Foundation::FixedArray2_1<::UnityEngine::Animations::AnimationStream> DECDFLKDKPJ; // 0x60

	::System::Void _ctor(::BOADIGBALMH CCFKLDBOFHO, ::Foundation::FixedArray1_1<::UnityEngine::Animations::AnimationStream> OMNIDJAJCEO, ::UnityEngine::Animations::AnimationStream NEDCMLDKKCN)
	{
		return ((::System::Void(*)(::PVOID, ::BOADIGBALMH, ::Foundation::FixedArray1_1<::UnityEngine::Animations::AnimationStream>, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + AGNEOAEBEOO__CTOR_OFFSET))(this, CCFKLDBOFHO, OMNIDJAJCEO, NEDCMLDKKCN);
	}

	::NGENKNFEAAI PNHFJMLBKGM(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NGENKNFEAAI(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AGNEOAEBEOO_PNHFJMLBKGM_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Int32 DCPBKDONDPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGNEOAEBEOO_DCPBKDONDPA_OFFSET))(this);
	}

	::BOMOIKAIGBA FCMCFAJKCED(::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::BOMOIKAIGBA(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + AGNEOAEBEOO_FCMCFAJKCED_OFFSET))(this, MBMFEGPFAHA);
	}
};
