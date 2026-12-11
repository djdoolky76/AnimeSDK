#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Delegate; }

#define SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST_LISTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x14AF7AF0)

namespace System::ComponentModel
{
	inline static constexpr unsigned int EventHandlerList_ListEntry_TypeDefinitionIndex = 50604;

	class EventHandlerList_ListEntry : public ::System::Object
	{
	public:
		::System::Object* _key; // 0x10
		::System::ComponentModel::EventHandlerList_ListEntry* _next; // 0x18
		::System::Delegate* _handler; // 0x20

		::System::Void _ctor(::System::Object* A4976DFCF4542F84, ::System::Delegate* FB24A3D5CE80D662, ::System::ComponentModel::EventHandlerList_ListEntry* FB114E0661DF0A10)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Delegate*, ::System::ComponentModel::EventHandlerList_ListEntry*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST_LISTENTRY__CTOR_OFFSET))(this, A4976DFCF4542F84, FB24A3D5CE80D662, FB114E0661DF0A10);
		}
	};
}
