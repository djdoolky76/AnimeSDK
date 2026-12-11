#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define UNITYENGINE_ANIMATIONS_TRANSFORMSCENEHANDLE_CHECKISVALID_OFFSET UNITYSDK_OFFSET(0x1501F330)
#define UNITYENGINE_ANIMATIONS_TRANSFORMSCENEHANDLE_GETPOSITIONINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1501F2C0)
#define UNITYENGINE_ANIMATIONS_TRANSFORMSCENEHANDLE_GETPOSITIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x1501F450)
#define UNITYENGINE_ANIMATIONS_TRANSFORMSCENEHANDLE_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x1501F2D0)
#define UNITYENGINE_ANIMATIONS_TRANSFORMSCENEHANDLE_GETROTATIONINTERNAL_INJECTED_OFFSET UNITYSDK_OFFSET(0x1501F540)
#define UNITYENGINE_ANIMATIONS_TRANSFORMSCENEHANDLE_GETROTATIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x1501F500)
#define UNITYENGINE_ANIMATIONS_TRANSFORMSCENEHANDLE_GETROTATION_OFFSET UNITYSDK_OFFSET(0x1501F4B0)
#define UNITYENGINE_ANIMATIONS_TRANSFORMSCENEHANDLE_GET_CREATEDBYNATIVE_OFFSET UNITYSDK_OFFSET(0x1501F560)
#define UNITYENGINE_ANIMATIONS_TRANSFORMSCENEHANDLE_GET_HASTRANSFORMSCENEHANDLEDEFINITIONINDEX_OFFSET UNITYSDK_OFFSET(0x1501F2B0)
#define UNITYENGINE_ANIMATIONS_TRANSFORMSCENEHANDLE_HASVALIDTRANSFORM_INJECTED_OFFSET UNITYSDK_OFFSET(0x1501F4A0)
#define UNITYENGINE_ANIMATIONS_TRANSFORMSCENEHANDLE_HASVALIDTRANSFORM_OFFSET UNITYSDK_OFFSET(0x1501F550)

namespace UnityEngine::Animations
{
	inline static constexpr unsigned int TransformSceneHandle_TypeDefinitionIndex = 59906;

	struct alignas(4) TransformSceneHandle
	{
		::System::UInt32 valid; // 0x10
		::System::Int32 transformSceneHandleDefinitionIndex; // 0x14

		::System::Boolean get_hasTransformSceneHandleDefinitionIndex()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_TRANSFORMSCENEHANDLE_GET_HASTRANSFORMSCENEHANDLEDEFINITIONINDEX_OFFSET))(this);
		}

		/*
		static ::System::Void GetPositionInternal_Injected(::UnityEngine::Animations::TransformSceneHandle& BF9836C7AB2C0426, ::UnityEngine::Animations::AnimationStream& EB30153A0677D6FC, ::UnityEngine::Vector3& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Animations::TransformSceneHandle&, ::UnityEngine::Animations::AnimationStream&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_TRANSFORMSCENEHANDLE_GETPOSITIONINTERNAL_INJECTED_OFFSET))(BF9836C7AB2C0426, EB30153A0677D6FC, B8B007D6F7F41854);
		}
		*/

		::UnityEngine::Vector3 GetPosition(::UnityEngine::Animations::AnimationStream EB30153A0677D6FC)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_TRANSFORMSCENEHANDLE_GETPOSITION_OFFSET))(this, EB30153A0677D6FC);
		}

		/*
		static ::System::Boolean HasValidTransform_Injected(::UnityEngine::Animations::TransformSceneHandle& BF9836C7AB2C0426, ::UnityEngine::Animations::AnimationStream& EB30153A0677D6FC)
		{
			return ((::System::Boolean(*)(::UnityEngine::Animations::TransformSceneHandle&, ::UnityEngine::Animations::AnimationStream&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_TRANSFORMSCENEHANDLE_HASVALIDTRANSFORM_INJECTED_OFFSET))(BF9836C7AB2C0426, EB30153A0677D6FC);
		}
		*/

		::UnityEngine::Quaternion GetRotation(::UnityEngine::Animations::AnimationStream EB30153A0677D6FC)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_TRANSFORMSCENEHANDLE_GETROTATION_OFFSET))(this, EB30153A0677D6FC);
		}

		::UnityEngine::Vector3 GetPositionInternal(::UnityEngine::Animations::AnimationStream& EB30153A0677D6FC)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Animations::AnimationStream&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_TRANSFORMSCENEHANDLE_GETPOSITIONINTERNAL_OFFSET))(this, EB30153A0677D6FC);
		}

		::UnityEngine::Quaternion GetRotationInternal(::UnityEngine::Animations::AnimationStream& EB30153A0677D6FC)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Animations::AnimationStream&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_TRANSFORMSCENEHANDLE_GETROTATIONINTERNAL_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Boolean HasValidTransform(::UnityEngine::Animations::AnimationStream& EB30153A0677D6FC)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Animations::AnimationStream&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_TRANSFORMSCENEHANDLE_HASVALIDTRANSFORM_OFFSET))(this, EB30153A0677D6FC);
		}

		::System::Boolean get_createdByNative()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_TRANSFORMSCENEHANDLE_GET_CREATEDBYNATIVE_OFFSET))(this);
		}

		/*
		static ::System::Void GetRotationInternal_Injected(::UnityEngine::Animations::TransformSceneHandle& BF9836C7AB2C0426, ::UnityEngine::Animations::AnimationStream& EB30153A0677D6FC, ::UnityEngine::Quaternion& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Animations::TransformSceneHandle&, ::UnityEngine::Animations::AnimationStream&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_TRANSFORMSCENEHANDLE_GETROTATIONINTERNAL_INJECTED_OFFSET))(BF9836C7AB2C0426, EB30153A0677D6FC, B8B007D6F7F41854);
		}
		*/

		::System::Void CheckIsValid(::UnityEngine::Animations::AnimationStream& EB30153A0677D6FC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_TRANSFORMSCENEHANDLE_CHECKISVALID_OFFSET))(this, EB30153A0677D6FC);
		}
	};
}
