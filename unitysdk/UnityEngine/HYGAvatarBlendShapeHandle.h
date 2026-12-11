#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_HYGAVATARBLENDSHAPEHANDLE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x150C9FD0)
#define UNITYENGINE_HYGAVATARBLENDSHAPEHANDLE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x150C9FC0)
#define UNITYENGINE_HYGAVATARBLENDSHAPEHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x150C9690)

namespace UnityEngine
{
	inline static constexpr unsigned int HYGAvatarBlendShapeHandle_TypeDefinitionIndex = 61014;

	struct alignas(4) HYGAvatarBlendShapeHandle
	{
		::System::UInt64 m_Value; // 0x10

		::System::Void _ctor(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + UNITYENGINE_HYGAVATARBLENDSHAPEHANDLE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_Value()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_HYGAVATARBLENDSHAPEHANDLE_GET_VALUE_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_HYGAVATARBLENDSHAPEHANDLE_GET_ISVALID_OFFSET))(this);
		}
	};
}
