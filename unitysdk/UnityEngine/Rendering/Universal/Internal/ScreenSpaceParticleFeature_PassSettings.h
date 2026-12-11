#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14D378D0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int ScreenSpaceParticleFeature_PassSettings_TypeDefinitionIndex = 47289;

	class ScreenSpaceParticleFeature_PassSettings : public ::System::Object
	{
	public:
		::UnityEngine::ComputeShader* screenSpaceParticleDepthPrepareCS; // 0x10
		::UnityEngine::Texture2D* blueNoiseTexture; // 0x18
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* copyDepthShader; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_SCREENSPACEPARTICLEFEATURE_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
