#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Shader; }
namespace UnityEngine::Rendering::Universal::Internal { class CanvasPass_BrushFilterSettings; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_PASSSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC49A0)

namespace UnityEngine::Rendering::Universal::Internal
{
	inline static constexpr unsigned int CanvasPass_PassSettings_TypeDefinitionIndex = 47728;

	class CanvasPass_PassSettings : public ::System::Object
	{
	public:
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* canvasShader; // 0x10
		::UnityEngine::Vector2Int canvasResolution; // 0x18
		::System::Single canvasOrthographicSize; // 0x20
		::UnityEngine::Vector3 cameraOffset; // 0x24
		::System::Single nearClipPlane; // 0x30
		::System::Single farClipPlane; // 0x34
		::UnityEngine::Rendering::Universal::Internal::CanvasPass_BrushFilterSettings* brushFilterSettings; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_INTERNAL_CANVASPASS_PASSSETTINGS__CTOR_OFFSET))(this);
		}
	};
}
