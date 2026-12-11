#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace UnityEngine { class Camera; }

#define MIHOYO_HYG_EDITORCAMERADEBUGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD0BC4E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EditorCameraDebugger_TypeDefinitionIndex = 17203;

	class EditorCameraDebugger : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Camera* editorCamera; // 0x20
		::System::Single aspect; // 0x28
		::UnityEngine::Rect rect; // 0x2C
		::UnityEngine::Matrix4x4 cameraToWorldMatrix; // 0x3C
		::UnityEngine::Matrix4x4 projectionMatrix; // 0x7C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EDITORCAMERADEBUGGER__CTOR_OFFSET))(this);
		}
	};
}
