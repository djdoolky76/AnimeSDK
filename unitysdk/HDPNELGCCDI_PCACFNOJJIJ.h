#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BBEALLHJMGF.h"
#include "unitysdk/Foundation/ReadOnlyNativeMemoryRefEnumerator_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/Foundation/Unreal/FTransform3D.h"

#define HDPNELGCCDI_PCACFNOJJIJ_EKMMGDIMIMD_OFFSET UNITYSDK_OFFSET(0x781700)
#define HDPNELGCCDI_PCACFNOJJIJ_IEAOAOEJKBP_OFFSET UNITYSDK_OFFSET(0x3B2A10)
#define HDPNELGCCDI_PCACFNOJJIJ_JGOBHCLADOL_OFFSET UNITYSDK_OFFSET(0x781810)
#define HDPNELGCCDI_PCACFNOJJIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x7816A0)

inline static constexpr unsigned int HDPNELGCCDI_PCACFNOJJIJ_TypeDefinitionIndex = 62405;

struct alignas(8) HDPNELGCCDI_PCACFNOJJIJ
{
	::Foundation::ReadOnlyNativeMemoryRefEnumerator_1<::BBEALLHJMGF> FGIBJFEBKCL; // 0x10
	::System::Byte _padding0[0x10];
	::UnityEngine::Animations::AnimationStream BOKHNECFFJM; // 0x28

	::System::Void _ctor(::Foundation::ReadOnlyNativeMemoryRefEnumerator_1<::BBEALLHJMGF> DLHGLHNOCPD, ::UnityEngine::Animations::AnimationStream MBMFEGPFAHA)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::ReadOnlyNativeMemoryRefEnumerator_1<::BBEALLHJMGF>, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + HDPNELGCCDI_PCACFNOJJIJ__CTOR_OFFSET))(this, DLHGLHNOCPD, MBMFEGPFAHA);
	}

	::System::Boolean IEAOAOEJKBP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPNELGCCDI_PCACFNOJJIJ_IEAOAOEJKBP_OFFSET))(this);
	}

	::System::Void EKMMGDIMIMD(::Foundation::Unreal::FTransform3D HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::Unreal::FTransform3D))((::PBYTE)hIl2Cpp + HDPNELGCCDI_PCACFNOJJIJ_EKMMGDIMIMD_OFFSET))(this, HNKPIJBBEMN);
	}

	::Foundation::Unreal::FTransform3D JGOBHCLADOL()
	{
		return ((::Foundation::Unreal::FTransform3D(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPNELGCCDI_PCACFNOJJIJ_JGOBHCLADOL_OFFSET))(this);
	}
};
