#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Timeline/StandardFrameRates.h"
#include "unitysdk/UnityEngine/Playables/FrameRate.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace UnityEngine { class AnimationClip; }

#define UNITYENGINE_TIMELINE_TIMEUTILITY_FROMFRAMES_1_OFFSET UNITYSDK_OFFSET(0x150093D0)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_FROMFRAMES_OFFSET UNITYSDK_OFFSET(0x15009A40)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_GETANIMATIONCLIPLENGTH_OFFSET UNITYSDK_OFFSET(0x14FE9B70)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_GETCLOSESTFRAMERATE_OFFSET UNITYSDK_OFFSET(0x15007BE0)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_GETEPSILON_OFFSET UNITYSDK_OFFSET(0x15008050)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_NEXTFRAMETIME_OFFSET UNITYSDK_OFFSET(0x15009430)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_NEXTFRAME_OFFSET UNITYSDK_OFFSET(0x15007910)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_ONFRAMEBOUNDARY_1_OFFSET UNITYSDK_OFFSET(0x15008120)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_ONFRAMEBOUNDARY_OFFSET UNITYSDK_OFFSET(0x15007EA0)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_PARSETIMECODE_OFFSET UNITYSDK_OFFSET(0x150082A0)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_PARSETIMESECONDS_OFFSET UNITYSDK_OFFSET(0x15009590)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_PREVIOUSFRAMETIME_OFFSET UNITYSDK_OFFSET(0x15009230)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_PREVIOUSFRAME_OFFSET UNITYSDK_OFFSET(0x15009350)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_REMOVECHAR_OFFSET UNITYSDK_OFFSET(0x15008B40)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_ROUNDTOFRAME_OFFSET UNITYSDK_OFFSET(0x15007B10)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_TIMEASFRAMES_OFFSET UNITYSDK_OFFSET(0x15007CF0)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_TIMEASTIMECODE_OFFSET UNITYSDK_OFFSET(0x15008C80)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_TOEXACTFRAMES_OFFSET UNITYSDK_OFFSET(0x15007FE0)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_TOFRAMERATE_OFFSET UNITYSDK_OFFSET(0x14FDFE60)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_TOFRAMES_OFFSET UNITYSDK_OFFSET(0x15007980)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_TOSTANDARDFRAMERATE_OFFSET UNITYSDK_OFFSET(0x15009AB0)
#define UNITYENGINE_TIMELINE_TIMEUTILITY_VALIDATEFRAMERATE_OFFSET UNITYSDK_OFFSET(0x15007870)
#define UNITYENGINE_TIMELINE_TIMEUTILITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x15009540)

namespace UnityEngine::Timeline
{
	inline static constexpr unsigned int TimeUtility_TypeDefinitionIndex = 59241;

	class TimeUtility : public ::System::Object
	{
	public:
		static ::System::Double* StaticGet_kFrameRateEpsilon()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(TimeUtility_TypeDefinitionIndex)->GetStaticField(0xC578, 1);
		}
		static ::System::Double* StaticGet_k_MaxTimelineDurationInSeconds()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(TimeUtility_TypeDefinitionIndex)->GetStaticField(0xC580, 1);
		}
		static ::System::Double* StaticGet_kFrameRateRounding()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(TimeUtility_TypeDefinitionIndex)->GetStaticField(0xC588, 1);
		}
		static ::System::Double* StaticGet_kTimeEpsilon()
		{
			return (::System::Double*)Il2CppClass::FromTypeDefinitionIndex(TimeUtility_TypeDefinitionIndex)->GetStaticField(0xC590, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY__CCTOR_OFFSET))();
		}

		static ::System::Void ValidateFrameRate(::System::Double E59613E4C829A3B0)
		{
			return ((::System::Void(*)(::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY_VALIDATEFRAMERATE_OFFSET))(E59613E4C829A3B0);
		}

		static ::System::Int32 NextFrame(::System::Double E593720934ACDA9A, ::System::Double E59613E4C829A3B0)
		{
			return ((::System::Int32(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY_NEXTFRAME_OFFSET))(E593720934ACDA9A, E59613E4C829A3B0);
		}

		static ::System::Double RoundToFrame(::System::Double E593720934ACDA9A, ::System::Double E59613E4C829A3B0)
		{
			return ((::System::Double(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY_ROUNDTOFRAME_OFFSET))(E593720934ACDA9A, E59613E4C829A3B0);
		}

		static ::UnityEngine::Playables::FrameRate ToFrameRate(::UnityEngine::Timeline::StandardFrameRates E1D382F194E426F4)
		{
			return ((::UnityEngine::Playables::FrameRate(*)(::UnityEngine::Timeline::StandardFrameRates))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY_TOFRAMERATE_OFFSET))(E1D382F194E426F4);
		}

		static ::UnityEngine::Playables::FrameRate GetClosestFrameRate(::System::Double E59613E4C829A3B0)
		{
			return ((::UnityEngine::Playables::FrameRate(*)(::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY_GETCLOSESTFRAMERATE_OFFSET))(E59613E4C829A3B0);
		}

		static ::System::String* TimeAsFrames(::System::Double A6E1D2E696273857, ::System::Double E59613E4C829A3B0, ::System::String* FE25F91B8C8E97FF)
		{
			return ((::System::String*(*)(::System::Double, ::System::Double, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY_TIMEASFRAMES_OFFSET))(A6E1D2E696273857, E59613E4C829A3B0, FE25F91B8C8E97FF);
		}

		static ::System::Boolean OnFrameBoundary(::System::Double E593720934ACDA9A, ::System::Double E59613E4C829A3B0)
		{
			return ((::System::Boolean(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY_ONFRAMEBOUNDARY_OFFSET))(E593720934ACDA9A, E59613E4C829A3B0);
		}

		static ::System::Double ParseTimeCode(::System::String* F46D7ADE8CA1716C, ::System::Double E59613E4C829A3B0, ::System::Double B4A7C8BA7EECA1DB)
		{
			return ((::System::Double(*)(::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY_PARSETIMECODE_OFFSET))(F46D7ADE8CA1716C, E59613E4C829A3B0, B4A7C8BA7EECA1DB);
		}

		static ::System::String* TimeAsTimeCode(::System::Double A6E1D2E696273857, ::System::Double E59613E4C829A3B0, ::System::String* FE25F91B8C8E97FF)
		{
			return ((::System::String*(*)(::System::Double, ::System::Double, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY_TIMEASTIMECODE_OFFSET))(A6E1D2E696273857, E59613E4C829A3B0, FE25F91B8C8E97FF);
		}

		static ::System::Double PreviousFrameTime(::System::Double E593720934ACDA9A, ::System::Double E59613E4C829A3B0)
		{
			return ((::System::Double(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY_PREVIOUSFRAMETIME_OFFSET))(E593720934ACDA9A, E59613E4C829A3B0);
		}

		static ::System::Double NextFrameTime(::System::Double E593720934ACDA9A, ::System::Double E59613E4C829A3B0)
		{
			return ((::System::Double(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY_NEXTFRAMETIME_OFFSET))(E593720934ACDA9A, E59613E4C829A3B0);
		}

		static ::System::Double ParseTimeSeconds(::System::String* F46D7ADE8CA1716C, ::System::Double E59613E4C829A3B0, ::System::Double B4A7C8BA7EECA1DB)
		{
			return ((::System::Double(*)(::System::String*, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY_PARSETIMESECONDS_OFFSET))(F46D7ADE8CA1716C, E59613E4C829A3B0, B4A7C8BA7EECA1DB);
		}

		static ::System::Double GetAnimationClipLength(::UnityEngine::AnimationClip* EB780E04E31A524D)
		{
			return ((::System::Double(*)(::UnityEngine::AnimationClip*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY_GETANIMATIONCLIPLENGTH_OFFSET))(EB780E04E31A524D);
		}

		static ::System::Double FromFrames(::System::Double F0A5754B0371C936, ::System::Double E59613E4C829A3B0)
		{
			return ((::System::Double(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY_FROMFRAMES_OFFSET))(F0A5754B0371C936, E59613E4C829A3B0);
		}

		static ::System::Int32 ToFrames(::System::Double E593720934ACDA9A, ::System::Double E59613E4C829A3B0)
		{
			return ((::System::Int32(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY_TOFRAMES_OFFSET))(E593720934ACDA9A, E59613E4C829A3B0);
		}

		static ::System::String* RemoveChar(::System::String* B672955B96487E21, ::System::Func_2<::System::Char, ::System::Boolean>* A7C442DFF2DE527D)
		{
			return ((::System::String*(*)(::System::String*, ::System::Func_2<::System::Char, ::System::Boolean>*))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY_REMOVECHAR_OFFSET))(B672955B96487E21, A7C442DFF2DE527D);
		}

		static ::System::Double FromFrames_1(::System::Int32 F0A5754B0371C936, ::System::Double E59613E4C829A3B0)
		{
			return ((::System::Double(*)(::System::Int32, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY_FROMFRAMES_1_OFFSET))(F0A5754B0371C936, E59613E4C829A3B0);
		}

		static ::System::Double ToExactFrames(::System::Double E593720934ACDA9A, ::System::Double E59613E4C829A3B0)
		{
			return ((::System::Double(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY_TOEXACTFRAMES_OFFSET))(E593720934ACDA9A, E59613E4C829A3B0);
		}

		static ::System::Double GetEpsilon(::System::Double E593720934ACDA9A, ::System::Double E59613E4C829A3B0)
		{
			return ((::System::Double(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY_GETEPSILON_OFFSET))(E593720934ACDA9A, E59613E4C829A3B0);
		}

		static ::System::Boolean OnFrameBoundary_1(::System::Double E593720934ACDA9A, ::System::Double E59613E4C829A3B0, ::System::Double BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::System::Double, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY_ONFRAMEBOUNDARY_1_OFFSET))(E593720934ACDA9A, E59613E4C829A3B0, BBF52050894F2E54);
		}

		static ::System::Boolean ToStandardFrameRate(::UnityEngine::Playables::FrameRate E3B0078CA5AFBE56, ::UnityEngine::Timeline::StandardFrameRates& B9B07274D911C9C4)
		{
			return ((::System::Boolean(*)(::UnityEngine::Playables::FrameRate, ::UnityEngine::Timeline::StandardFrameRates&))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY_TOSTANDARDFRAMERATE_OFFSET))(E3B0078CA5AFBE56, B9B07274D911C9C4);
		}

		static ::System::Int32 PreviousFrame(::System::Double E593720934ACDA9A, ::System::Double E59613E4C829A3B0)
		{
			return ((::System::Int32(*)(::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + UNITYENGINE_TIMELINE_TIMEUTILITY_PREVIOUSFRAME_OFFSET))(E593720934ACDA9A, E59613E4C829A3B0);
		}
	};
}
