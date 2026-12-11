#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Shader; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14EFD590)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int BakeBillboard_PassSettings_TypeDefinitionIndex = 48397;

	class BakeBillboard_PassSettings : public ::System::Object
	{
	public:
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* bakeShader; // 0x10
		::System::UInt32 renderingLayerMask; // 0x18
		::System::Byte _padding0[0x4];
		::Il2CppArray<::System::String*>* shaderTagIds; // 0x20
		::UnityEngine::RenderTexture* colorRT; // 0x28
		::UnityEngine::RenderTexture* depthRT; // 0x30
		::UnityEngine::RenderTexture* emissionRT; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_BAKEBILLBOARD_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
