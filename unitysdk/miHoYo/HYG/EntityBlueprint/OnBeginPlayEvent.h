#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Scripting/EventNode.h"

#define MIHOYO_HYG_ENTITYBLUEPRINT_ONBEGINPLAYEVENT_BROADCAST_OFFSET UNITYSDK_OFFSET(0x983F910)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ONBEGINPLAYEVENT_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x983F7A0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ONBEGINPLAYEVENT_REGISTERHANDLER_OFFSET UNITYSDK_OFFSET(0x983F840)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ONBEGINPLAYEVENT_UNREGISTERHANDLER_OFFSET UNITYSDK_OFFSET(0x983F9C0)
#define MIHOYO_HYG_ENTITYBLUEPRINT_ONBEGINPLAYEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x983F900)

namespace miHoYo::HYG::EntityBlueprint
{
	inline static constexpr unsigned int OnBeginPlayEvent_TypeDefinitionIndex = 21797;

	class OnBeginPlayEvent : public ::miHoYo::HYG::Scripting::EventNode
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ONBEGINPLAYEVENT__CTOR_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ONBEGINPLAYEVENT_INITIALIZE_OFFSET))(this);
		}

		::System::Void RegisterHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ONBEGINPLAYEVENT_REGISTERHANDLER_OFFSET))(this);
		}

		::System::Void Broadcast()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ONBEGINPLAYEVENT_BROADCAST_OFFSET))(this);
		}

		::System::Void UnregisterHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITYBLUEPRINT_ONBEGINPLAYEVENT_UNREGISTERHANDLER_OFFSET))(this);
		}
	};
}
