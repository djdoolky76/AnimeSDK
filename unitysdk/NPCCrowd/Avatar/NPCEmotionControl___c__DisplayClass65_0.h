#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class Entity; }

#define NPCCROWD_AVATAR_NPCEMOTIONCONTROL___C__DISPLAYCLASS65_0__CREATEEMOTIONEFFECTEX_B__0_OFFSET UNITYSDK_OFFSET(0x1368CF60)
#define NPCCROWD_AVATAR_NPCEMOTIONCONTROL___C__DISPLAYCLASS65_0__CTOR_OFFSET UNITYSDK_OFFSET(0x1368CF50)

namespace NPCCrowd::Avatar
{
	inline static constexpr unsigned int NPCEmotionControl___c__DisplayClass65_0_TypeDefinitionIndex = 57538;

	class NPCEmotionControl___c__DisplayClass65_0 : public ::System::Object
	{
	public:
		::UnityEngine::Quaternion rot; // 0x10
		::UnityEngine::Vector3 pos; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCEMOTIONCONTROL___C__DISPLAYCLASS65_0__CTOR_OFFSET))(this);
		}

		::System::Void _CreateEmotionEffectEx_b__0(::MoleMole::Battle::Entity* entity)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NPCCROWD_AVATAR_NPCEMOTIONCONTROL___C__DISPLAYCLASS65_0__CREATEEMOTIONEFFECTEX_B__0_OFFSET))(this, entity);
		}
	};
}
