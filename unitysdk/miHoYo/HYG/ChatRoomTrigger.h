#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_CHATROOMTRIGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xBD68F10)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ChatRoomTrigger_TypeDefinitionIndex = 10662;

	class ChatRoomTrigger : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Int32 chatRoomId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CHATROOMTRIGGER__CTOR_OFFSET))(this);
		}
	};
}
