#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/LayerMask.h"

#define UNITYENGINE_CONTACTFILTER2D_CHECKCONSISTENCY_INJECTED_OFFSET UNITYSDK_OFFSET(0x150CE410)
#define UNITYENGINE_CONTACTFILTER2D_CHECKCONSISTENCY_OFFSET UNITYSDK_OFFSET(0x150CE400)
#define UNITYENGINE_CONTACTFILTER2D_CREATELEGACYFILTER_OFFSET UNITYSDK_OFFSET(0x150CCE90)
#define UNITYENGINE_CONTACTFILTER2D_SETDEPTH_OFFSET UNITYSDK_OFFSET(0x150CE3E0)
#define UNITYENGINE_CONTACTFILTER2D_SETLAYERMASK_OFFSET UNITYSDK_OFFSET(0x150CE3D0)

namespace UnityEngine
{
	inline static constexpr unsigned int ContactFilter2D_TypeDefinitionIndex = 61219;

	struct alignas(4) ContactFilter2D
	{
		::System::Boolean useTriggers; // 0x10
		::System::Boolean useLayerMask; // 0x11
		::System::Boolean useDepth; // 0x12
		::System::Boolean useOutsideDepth; // 0x13
		::System::Boolean useNormalAngle; // 0x14
		::System::Boolean useOutsideNormalAngle; // 0x15
		::System::Byte _padding0[0x2];
		::UnityEngine::LayerMask layerMask; // 0x18
		::System::Single minDepth; // 0x1C
		::System::Single maxDepth; // 0x20
		::System::Single minNormalAngle; // 0x24
		::System::Single maxNormalAngle; // 0x28

		::System::Void SetLayerMask(::UnityEngine::LayerMask A0B637322D792280)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTACTFILTER2D_SETLAYERMASK_OFFSET))(this, A0B637322D792280);
		}

		/*
		static ::UnityEngine::ContactFilter2D CreateLegacyFilter(::System::Int32 A0B637322D792280, ::System::Single FDFC7F9F58A50365, ::System::Single B30C745A59497340)
		{
			return ((::UnityEngine::ContactFilter2D(*)(::System::Int32, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTACTFILTER2D_CREATELEGACYFILTER_OFFSET))(A0B637322D792280, FDFC7F9F58A50365, B30C745A59497340);
		}
		*/

		::System::Void SetDepth(::System::Single FDFC7F9F58A50365, ::System::Single B30C745A59497340)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTACTFILTER2D_SETDEPTH_OFFSET))(this, FDFC7F9F58A50365, B30C745A59497340);
		}

		::System::Void CheckConsistency()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTACTFILTER2D_CHECKCONSISTENCY_OFFSET))(this);
		}

		/*
		static ::System::Void CheckConsistency_Injected(::UnityEngine::ContactFilter2D& BF9836C7AB2C0426)
		{
			return ((::System::Void(*)(::UnityEngine::ContactFilter2D&))((::PBYTE)hIl2Cpp + UNITYENGINE_CONTACTFILTER2D_CHECKCONSISTENCY_INJECTED_OFFSET))(BF9836C7AB2C0426);
		}
		*/
	};
}
