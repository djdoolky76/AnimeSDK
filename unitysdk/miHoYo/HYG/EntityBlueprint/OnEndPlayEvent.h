#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/EventNode.h"

#define MIHOYO_HYG_ENTITYBLUEPRINT_ONENDPLAYEVENT_BROADCAST_OFFSET UNITYSDK_OFFSET(0xAD68140)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ONENDPLAYEVENT_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xADD7090)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ONENDPLAYEVENT_REGISTERHANDLER_OFFSET UNITYSDK_OFFSET(0xADD71D0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ONENDPLAYEVENT_UNREGISTERHANDLER_OFFSET UNITYSDK_OFFSET(0xADD7130)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ONENDPLAYEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0xADD7080)

namespace miHoYo::HYG::EntityBlueprint
{
	inline static constexpr unsigned int OnEndPlayEvent_TypeDefinitionIndex = 5263;

	class OnEndPlayEvent : public ::miHoYo::HYG::Scripting::EventNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ONENDPLAYEVENT__CTOR_OFFSET))(this);
		}

		::System::Void Broadcast()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ONENDPLAYEVENT_BROADCAST_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ONENDPLAYEVENT_INITIALIZE_OFFSET))(this);
		}

		::System::Void UnregisterHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ONENDPLAYEVENT_UNREGISTERHANDLER_OFFSET))(this);
		}

		::System::Void RegisterHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ONENDPLAYEVENT_REGISTERHANDLER_OFFSET))(this);
		}
	};
}
