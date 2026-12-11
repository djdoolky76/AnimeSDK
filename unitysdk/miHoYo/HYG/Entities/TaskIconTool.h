#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_TASKICONTOOL_AWAKE_OFFSET UNITYSDK_OFFSET(0x9C9CB30)
#define MIHOYO_HYG_ENTITIES_TASKICONTOOL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x9C9C500)
#define MIHOYO_HYG_ENTITIES_TASKICONTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0x9C9CB10)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TaskIconTool_TypeDefinitionIndex = 22713;

	class TaskIconTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::GameObject* doingIcon; // 0x20
		::UnityEngine::GameObject* acceptableIcon; // 0x28
		::UnityEngine::GameObject* completeIcon; // 0x30
		::UnityEngine::Transform* _target; // 0x38
		::UnityEngine::Transform* _mainCamTrans; // 0x40
		::System::Single _targetHeight; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TASKICONTOOL__CTOR_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TASKICONTOOL_LATEUPDATE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TASKICONTOOL_AWAKE_OFFSET))(this);
		}
	};
}
