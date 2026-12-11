#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_NPCTIPICONTOOL_AWAKE_OFFSET UNITYSDK_OFFSET(0xC6D7BF0)
#define MIHOYO_HYG_ENTITIES_NPCTIPICONTOOL_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xC6D7CB0)
#define MIHOYO_HYG_ENTITIES_NPCTIPICONTOOL_RESET_OFFSET UNITYSDK_OFFSET(0xC6D8410)
#define MIHOYO_HYG_ENTITIES_NPCTIPICONTOOL_UPDATE_OFFSET UNITYSDK_OFFSET(0xC6D82E0)
#define MIHOYO_HYG_ENTITIES_NPCTIPICONTOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xC6D82C0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int NPCTipIconTool_TypeDefinitionIndex = 13854;

	class NPCTipIconTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* _target; // 0x20
		::UnityEngine::Transform* _mainCamTrans; // 0x28
		::System::Single _targetHeight; // 0x30
		::System::Single _timeCount; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCTIPICONTOOL__CTOR_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCTIPICONTOOL_AWAKE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCTIPICONTOOL_LATEUPDATE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCTIPICONTOOL_UPDATE_OFFSET))(this);
		}

		::System::Void Reset(::UnityEngine::Transform* B57A48BA7F25F541, ::System::Single FD358CE667466C93)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_NPCTIPICONTOOL_RESET_OFFSET))(this, B57A48BA7F25F541, FD358CE667466C93);
		}
	};
}
