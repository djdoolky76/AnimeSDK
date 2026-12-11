#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/RaycastHit2D.h"

namespace System { class String; }
namespace UnityEngine { class Collider2D; }
namespace UnityEngine { class Collider; }

#define VLB_DYNAMICOCCLUSIONRAYCASTING_HITRESULT_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0x15366360)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_HITRESULT_GET_HASCOLLIDER_OFFSET UNITYSDK_OFFSET(0x15365BA0)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_HITRESULT_GET_NAME_OFFSET UNITYSDK_OFFSET(0x153661F0)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_HITRESULT_SETNULL_OFFSET UNITYSDK_OFFSET(0x153658D0)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_HITRESULT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15363ED0)
#define VLB_DYNAMICOCCLUSIONRAYCASTING_HITRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x15364810)

namespace VLB
{
	inline static constexpr unsigned int DynamicOcclusionRaycasting_HitResult_TypeDefinitionIndex = 59089;

	struct alignas(8) DynamicOcclusionRaycasting_HitResult
	{
		::UnityEngine::Vector3 point; // 0x10
		::UnityEngine::Vector3 normal; // 0x1C
		::System::Single distance; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::Collider2D* collider2D; // 0x30
		::UnityEngine::Collider* collider3D; // 0x38

		::System::Void _ctor(::UnityEngine::RaycastHit& EBDC0C1BBF84495C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_HITRESULT__CTOR_OFFSET))(this, EBDC0C1BBF84495C);
		}

		::System::Void _ctor_1(::UnityEngine::RaycastHit2D& B23D90D15BC7257E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RaycastHit2D&))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_HITRESULT__CTOR_1_OFFSET))(this, B23D90D15BC7257E);
		}

		::System::Boolean get_hasCollider()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_HITRESULT_GET_HASCOLLIDER_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_HITRESULT_GET_NAME_OFFSET))(this);
		}

		::UnityEngine::Bounds get_bounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_HITRESULT_GET_BOUNDS_OFFSET))(this);
		}

		::System::Void SetNull()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONRAYCASTING_HITRESULT_SETNULL_OFFSET))(this);
		}
	};
}
