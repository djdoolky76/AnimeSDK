#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine::Rendering { class VolumeParameter; }

#define UNITYENGINE_RENDERING_ANIMATIONCURVEPARAMETER_CLONE_OFFSET UNITYSDK_OFFSET(0x14C8D7C0)
#define UNITYENGINE_RENDERING_ANIMATIONCURVEPARAMETER_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C8EBA0)
#define UNITYENGINE_RENDERING_ANIMATIONCURVEPARAMETER_INTERP_OFFSET UNITYSDK_OFFSET(0x14C8D8F0)
#define UNITYENGINE_RENDERING_ANIMATIONCURVEPARAMETER_SETVALUE_OFFSET UNITYSDK_OFFSET(0x14C8D880)
#define UNITYENGINE_RENDERING_ANIMATIONCURVEPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x14C8D860)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int AnimationCurveParameter_TypeDefinitionIndex = 54194;

	class AnimationCurveParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::AnimationCurve* E195662459BB85EA, ::System::Boolean FA00159DAE8D5B90)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ANIMATIONCURVEPARAMETER__CTOR_OFFSET))(this, E195662459BB85EA, FA00159DAE8D5B90);
		}

		::System::Object* Clone()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ANIMATIONCURVEPARAMETER_CLONE_OFFSET))(this);
		}

		::System::Void SetValue(::UnityEngine::Rendering::VolumeParameter* A45CB6BAABFE5407)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeParameter*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ANIMATIONCURVEPARAMETER_SETVALUE_OFFSET))(this, A45CB6BAABFE5407);
		}

		::System::Void Interp(::UnityEngine::AnimationCurve* A199B9C0362D7AD7, ::UnityEngine::AnimationCurve* E9E5AA3CFB45E47B, ::System::Single E3528DD04464D710)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::AnimationCurve*, ::UnityEngine::AnimationCurve*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ANIMATIONCURVEPARAMETER_INTERP_OFFSET))(this, A199B9C0362D7AD7, E9E5AA3CFB45E47B, E3528DD04464D710);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ANIMATIONCURVEPARAMETER_GETHASHCODE_OFFSET))(this);
		}
	};
}
