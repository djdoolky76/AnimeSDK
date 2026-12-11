#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_CHECKISVALID_OFFSET UNITYSDK_OFFSET(0x15019890)
#define UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_GETINPUTSTREAMCOUNT_INJECTED_OFFSET UNITYSDK_OFFSET(0x1501EBF0)
#define UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_GETINPUTSTREAMCOUNT_OFFSET UNITYSDK_OFFSET(0x1501EC80)
#define UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_GETINPUTSTREAM_OFFSET UNITYSDK_OFFSET(0x1501EA30)
#define UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_GETINPUTWEIGHT_OFFSET UNITYSDK_OFFSET(0x1501EB60)
#define UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_GET_ANIMATORBINDINGSVERSION_OFFSET UNITYSDK_OFFSET(0x15019BC0)
#define UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_GET_INPUTSTREAMCOUNT_OFFSET UNITYSDK_OFFSET(0x1501EC10)
#define UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x15019AF0)
#define UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_INTERNALGETINPUTSTREAM_INJECTED_OFFSET UNITYSDK_OFFSET(0x1501EC00)
#define UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_INTERNALGETINPUTSTREAM_OFFSET UNITYSDK_OFFSET(0x1501EAF0)
#define UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_INTERNALGETINPUTWEIGHT_INJECTED_OFFSET UNITYSDK_OFFSET(0x1501EB50)
#define UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_INTERNALGETINPUTWEIGHT_OFFSET UNITYSDK_OFFSET(0x1501EBE0)

namespace UnityEngine::Animations
{
	inline static constexpr unsigned int AnimationStream_TypeDefinitionIndex = 59893;

	struct alignas(4) AnimationStream
	{
		::System::UInt32 m_AnimatorBindingsVersion; // 0x10
		::System::Byte _padding0[0x4];
		::System::IntPtr constant; // 0x18
		::System::IntPtr input; // 0x20
		::System::IntPtr output; // 0x28
		::System::IntPtr workspace; // 0x30
		::System::IntPtr inputStreamAccessor; // 0x38
		::System::IntPtr animationHandleBinder; // 0x40

		::System::Void CheckIsValid()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_CHECKISVALID_OFFSET))(this);
		}

		::System::Boolean get_isValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_GET_ISVALID_OFFSET))(this);
		}

		/*
		::UnityEngine::Animations::AnimationStream GetInputStream(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Animations::AnimationStream(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_GETINPUTSTREAM_OFFSET))(this, A49D34EC4D431153);
		}
		*/

		::System::UInt32 get_animatorBindingsVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_GET_ANIMATORBINDINGSVERSION_OFFSET))(this);
		}

		/*
		static ::System::Single InternalGetInputWeight_Injected(::UnityEngine::Animations::AnimationStream& BF9836C7AB2C0426, ::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::UnityEngine::Animations::AnimationStream&, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_INTERNALGETINPUTWEIGHT_INJECTED_OFFSET))(BF9836C7AB2C0426, A49D34EC4D431153);
		}
		*/

		::System::Single GetInputWeight(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_GETINPUTWEIGHT_OFFSET))(this, A49D34EC4D431153);
		}

		/*
		static ::System::Int32 GetInputStreamCount_Injected(::UnityEngine::Animations::AnimationStream& BF9836C7AB2C0426)
		{
			return ((::System::Int32(*)(::UnityEngine::Animations::AnimationStream&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_GETINPUTSTREAMCOUNT_INJECTED_OFFSET))(BF9836C7AB2C0426);
		}
		*/

		/*
		::UnityEngine::Animations::AnimationStream InternalGetInputStream(::System::Int32 A49D34EC4D431153)
		{
			return ((::UnityEngine::Animations::AnimationStream(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_INTERNALGETINPUTSTREAM_OFFSET))(this, A49D34EC4D431153);
		}
		*/

		::System::Single InternalGetInputWeight(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Single(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_INTERNALGETINPUTWEIGHT_OFFSET))(this, A49D34EC4D431153);
		}

		/*
		static ::System::Void InternalGetInputStream_Injected(::UnityEngine::Animations::AnimationStream& BF9836C7AB2C0426, ::System::Int32 A49D34EC4D431153, ::UnityEngine::Animations::AnimationStream& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Animations::AnimationStream&, ::System::Int32, ::UnityEngine::Animations::AnimationStream&))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_INTERNALGETINPUTSTREAM_INJECTED_OFFSET))(BF9836C7AB2C0426, A49D34EC4D431153, B8B007D6F7F41854);
		}
		*/

		::System::Int32 get_inputStreamCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_GET_INPUTSTREAMCOUNT_OFFSET))(this);
		}

		::System::Int32 GetInputStreamCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ANIMATIONS_ANIMATIONSTREAM_GETINPUTSTREAMCOUNT_OFFSET))(this);
		}
	};
}
