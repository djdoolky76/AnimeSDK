#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameSceneTimerEventResult.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace miHoYo::HYG { class NpcMiniGameManager; }

#define MIHOYO_HYG_NPCMINIGAMEMANAGER_E3887D7BE9F9C227_A8625BA3FC96B15E_OFFSET UNITYSDK_OFFSET(0xD2781F0)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_E3887D7BE9F9C227_AA42E147AF5547BA_OFFSET UNITYSDK_OFFSET(0xD278860)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_E3887D7BE9F9C227_B0D3CE882670F6C2_OFFSET UNITYSDK_OFFSET(0xD2786C0)
#define MIHOYO_HYG_NPCMINIGAMEMANAGER_E3887D7BE9F9C227__CTOR_OFFSET UNITYSDK_OFFSET(0xD276720)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcMiniGameManager_E3887D7BE9F9C227_TypeDefinitionIndex = 17786;

	class NpcMiniGameManager_E3887D7BE9F9C227 : public ::System::Object
	{
	public:
		::UnityEngine::Camera* BC95B06244DB0A48; // 0x10
		::miHoYo::HYG::NpcMiniGameManager* BC616BB28EA26010; // 0x18
		::System::Boolean F101D1918B1520F1; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 B452741881B8A141; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_E3887D7BE9F9C227__CTOR_OFFSET))(this);
		}

		::System::Void A8625BA3FC96B15E(::UnityEngine::RenderTexture* F0978CC2AEEE00BC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_E3887D7BE9F9C227_A8625BA3FC96B15E_OFFSET))(this, F0978CC2AEEE00BC);
		}

		::System::Void B0D3CE882670F6C2(::UnityEngine::RenderTexture* FFBE49A82BA1ACC4, ::UnityEngine::Rendering::CommandBuffer* FFBE49A82BA1ACC4_1)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTexture*, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_E3887D7BE9F9C227_B0D3CE882670F6C2_OFFSET))(this, FFBE49A82BA1ACC4, FFBE49A82BA1ACC4_1);
		}

		::System::Void AA42E147AF5547BA(::miHoYo::HYG::GameSceneTimerEventResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneTimerEventResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCMINIGAMEMANAGER_E3887D7BE9F9C227_AA42E147AF5547BA_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
