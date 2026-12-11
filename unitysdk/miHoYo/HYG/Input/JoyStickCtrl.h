#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_INPUT_JOYSTICKCTRL_ONDRAGBOTTOM_OFFSET UNITYSDK_OFFSET(0xA692F00)
#define MIHOYO_HYG_INPUT_JOYSTICKCTRL_ONDRAGEND_OFFSET UNITYSDK_OFFSET(0xA6938D0)
#define MIHOYO_HYG_INPUT_JOYSTICKCTRL_ONDRAGSTART_OFFSET UNITYSDK_OFFSET(0xA692C00)
#define MIHOYO_HYG_INPUT_JOYSTICKCTRL_SETROTATECIRCLEWITHDRAG_OFFSET UNITYSDK_OFFSET(0xA693730)
#define MIHOYO_HYG_INPUT_JOYSTICKCTRL_START_OFFSET UNITYSDK_OFFSET(0xA692910)
#define MIHOYO_HYG_INPUT_JOYSTICKCTRL_UPDATECIRCLEVISUAL_OFFSET UNITYSDK_OFFSET(0xA693300)
#define MIHOYO_HYG_INPUT_JOYSTICKCTRL__CTOR_OFFSET UNITYSDK_OFFSET(0xA693A80)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int JoyStickCtrl_TypeDefinitionIndex = 25582;

	class JoyStickCtrl : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::GameObject* unPressedRoot; // 0x20
		::UnityEngine::GameObject* pressedRoot; // 0x28
		::UnityEngine::Transform* centerImg; // 0x30
		::UnityEngine::RectTransform* stickImg; // 0x38
		::UnityEngine::RectTransform* circleImg; // 0x40
		::System::Single range; // 0x48
		::System::Byte _padding0[0x4];
		::UnityEngine::RectTransform* rect; // 0x50
		::UnityEngine::Vector2 curDragDir; // 0x58
		::System::Single curDragLength; // 0x60
		::System::Byte _padding1[0x4];
		::UnityEngine::Camera* uiCam; // 0x68
		::System::Boolean autoRadius; // 0x70
		::System::Byte _padding2[0x3];
		::System::Single radius; // 0x74
		::System::Boolean rotateCircleWithDrag; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKCTRL__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKCTRL_START_OFFSET))(this);
		}

		::System::Void OnDragStart(::UnityEngine::Vector2 AF78CCBDE604A425)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKCTRL_ONDRAGSTART_OFFSET))(this, AF78CCBDE604A425);
		}

		::System::Void OnDragBottom(::UnityEngine::Vector2 F97A5A541B843942, ::UnityEngine::Vector2 EA6A69DCFF178B3F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKCTRL_ONDRAGBOTTOM_OFFSET))(this, F97A5A541B843942, EA6A69DCFF178B3F);
		}

		::System::Void SetRotateCircleWithDrag(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKCTRL_SETROTATECIRCLEWITHDRAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDragEnd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKCTRL_ONDRAGEND_OFFSET))(this);
		}

		::System::Void UpdateCircleVisual(::UnityEngine::Vector2 BA52B76C0D7BE0D1, ::UnityEngine::Vector2 A5A48F425CABE8BD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_JOYSTICKCTRL_UPDATECIRCLEVISUAL_OFFSET))(this, BA52B76C0D7BE0D1, A5A48F425CABE8BD);
		}
	};
}
