#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Shader; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERERDATA_SHADERRESOURCES__CTOR_OFFSET UNITYSDK_OFFSET(0x14E2ED40)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int UniversalRendererData_ShaderResources_TypeDefinitionIndex = 47926;

	class UniversalRendererData_ShaderResources : public ::System::Object
	{
	public:
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* blitPS; // 0x10
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* copyDepthPS; // 0x18
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* screenSpaceShadowPS; // 0x20
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* samplingPS; // 0x28
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* stencilDeferredPS; // 0x30
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* fallbackErrorPS; // 0x38
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* fallbackLoadingPS; // 0x40
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* materialErrorPS; // 0x48
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* coreBlitPS; // 0x50
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* coreBlitColorAndDepthPS; // 0x58
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* blitHDROverlay; // 0x60
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* cameraMotionVector; // 0x68
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* objectMotionVector; // 0x70
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* dataDrivenLensFlare; // 0x78
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* sceneUber; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UNIVERSALRENDERERDATA_SHADERRESOURCES__CTOR_OFFSET))(this);
		}
	};
}
