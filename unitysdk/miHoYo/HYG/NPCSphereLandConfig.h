#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_NPCSPHERELANDCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x879A510)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NPCSphereLandConfig_TypeDefinitionIndex = 19250;

	class NPCSphereLandConfig : public ::System::Object
	{
	public:
		::System::String* prefabPath; // 0x10
		::System::String* spherePath; // 0x18
		::System::UInt32 npcID; // 0x20
		::System::UInt32 NPCStarID; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCSPHERELANDCONFIG__CTOR_OFFSET))(this);
		}
	};
}
