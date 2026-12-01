#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine::NAPRenderPipeline0 { class TextureCurve; }

#define UNITYENGINE_NAPRENDERPIPELINE0_TEXTURECURVEPARAMETER_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x203F0380)
#define UNITYENGINE_NAPRENDERPIPELINE0_TEXTURECURVEPARAMETER_RELEASE_OFFSET UNITYSDK_OFFSET(0x203F0300)
#define UNITYENGINE_NAPRENDERPIPELINE0_TEXTURECURVEPARAMETER_SET_VALUE_OFFSET UNITYSDK_OFFSET(0x203F0390)
#define UNITYENGINE_NAPRENDERPIPELINE0_TEXTURECURVEPARAMETER__CTOR_OFFSET UNITYSDK_OFFSET(0x203F0260)

namespace UnityEngine::NAPRenderPipeline0
{
	inline static constexpr unsigned int TextureCurveParameter_TypeDefinitionIndex = 6094;

	class TextureCurveParameter
	{
	public:
		::System::Void _ctor(::UnityEngine::NAPRenderPipeline0::TextureCurve* value, ::System::Boolean overrideState)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::TextureCurve*, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPRENDERPIPELINE0_TEXTURECURVEPARAMETER__CTOR_OFFSET))(this, value, overrideState);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPRENDERPIPELINE0_TEXTURECURVEPARAMETER_RELEASE_OFFSET))(this);
		}

		::UnityEngine::NAPRenderPipeline0::TextureCurve* get_value()
		{
			return ((::UnityEngine::NAPRenderPipeline0::TextureCurve*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPRENDERPIPELINE0_TEXTURECURVEPARAMETER_GET_VALUE_OFFSET))(this);
		}

		::System::Void set_value(::UnityEngine::NAPRenderPipeline0::TextureCurve* value)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::NAPRenderPipeline0::TextureCurve*))((::PBYTE)hIl2Cpp + UNITYENGINE_NAPRENDERPIPELINE0_TEXTURECURVEPARAMETER_SET_VALUE_OFFSET))(this, value);
		}
	};
}
