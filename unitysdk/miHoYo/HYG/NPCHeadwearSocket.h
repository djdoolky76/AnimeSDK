#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_NPCHEADWEARSOCKET__CTOR_OFFSET UNITYSDK_OFFSET(0xA68B550)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCHeadwearSocket_TypeDefinitionIndex = 25557;

	class NPCHeadwearSocket : public ::System::Object
	{
	public:
		::System::UInt32 socketID; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::Transform* transform; // 0x18
		::System::Boolean shouldDisableHeadMdb; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCHEADWEARSOCKET__CTOR_OFFSET))(this);
		}
	};
}
