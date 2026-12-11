#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BRecipeCfg.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_ENTITIES_TOOLTABLETOOL_ACTIVE_OFFSET UNITYSDK_OFFSET(0xC491F30)
#define MIHOYO_HYG_ENTITIES_TOOLTABLETOOL__ACTIVE_B__6_1_OFFSET UNITYSDK_OFFSET(0xC492670)
#define MIHOYO_HYG_ENTITIES_TOOLTABLETOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xC492650)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ToolTableTool_TypeDefinitionIndex = 13017;

	class ToolTableTool : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Transform* activePos; // 0x20
		::UnityEngine::Transform* avatarPos; // 0x28
		::UnityEngine::AnimationCurve* curve; // 0x30
		::System::Single dropTime; // 0x38
		::System::Single dropRadius; // 0x3C
		::System::Single delayTime; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TOOLTABLETOOL__CTOR_OFFSET))(this);
		}

		::System::Void Active(::miHoYo::HYG::ExcelData::BRecipeCfg A9FF222B598023D1)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ExcelData::BRecipeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TOOLTABLETOOL_ACTIVE_OFFSET))(this, A9FF222B598023D1);
		}

		::System::Void _Active_b__6_1(::System::UInt64 A558629AC86B2EC8, ::System::Boolean BD407062A0AE7759, ::System::UInt32 E60C781D5FF2FD9B, ::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::Boolean, ::System::UInt32, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TOOLTABLETOOL__ACTIVE_B__6_1_OFFSET))(this, A558629AC86B2EC8, BD407062A0AE7759, E60C781D5FF2FD9B, E6305A864FEE47A4);
		}
	};
}
