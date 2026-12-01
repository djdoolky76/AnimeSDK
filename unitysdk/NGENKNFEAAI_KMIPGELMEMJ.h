#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBEALLHJMGF.h"
#include "unitysdk/Foundation/ReadOnlyNativeMemoryRefEnumerator_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"

#define NGENKNFEAAI_KMIPGELMEMJ_IEAOAOEJKBP_OFFSET UNITYSDK_OFFSET(0x3B2A10)
#define NGENKNFEAAI_KMIPGELMEMJ_JGOBHCLADOL_OFFSET UNITYSDK_OFFSET(0x781810)
#define NGENKNFEAAI_KMIPGELMEMJ__CTOR_OFFSET UNITYSDK_OFFSET(0x7816A0)

inline static constexpr unsigned int NGENKNFEAAI_KMIPGELMEMJ_TypeDefinitionIndex = 46687;

struct alignas(8) NGENKNFEAAI_KMIPGELMEMJ
{
	::Foundation::ReadOnlyNativeMemoryRefEnumerator_1<::BBEALLHJMGF> FGIBJFEBKCL; // 0x10
	::System::Byte _padding0[0x10];
	::UnityEngine::Animations::AnimationStream BOKHNECFFJM; // 0x28

	::System::Void _ctor(::Foundation::ReadOnlyNativeMemoryRefEnumerator_1<::BBEALLHJMGF> DLHGLHNOCPD, ::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ReadOnlyNativeMemoryRefEnumerator_1<::BBEALLHJMGF>, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + NGENKNFEAAI_KMIPGELMEMJ__CTOR_OFFSET))(this, DLHGLHNOCPD, MBMFEGPFAHA);
	}

	::System::Boolean IEAOAOEJKBP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGENKNFEAAI_KMIPGELMEMJ_IEAOAOEJKBP_OFFSET))(this);
	}

	::Foundation::Unreal::FTransform3D JGOBHCLADOL()
	{
		return ((::Foundation::Unreal::FTransform3D(*)(::PVOID))((::PBYTE)hIl2Cpp + NGENKNFEAAI_KMIPGELMEMJ_JGOBHCLADOL_OFFSET))(this);
	}
};
