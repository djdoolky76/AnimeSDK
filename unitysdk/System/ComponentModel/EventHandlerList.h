#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Delegate; }
namespace System::ComponentModel { class Component; }
namespace System::ComponentModel { class EventHandlerList_ListEntry; }

#define SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST_ADDHANDLERS_OFFSET UNITYSDK_OFFSET(0x14AF7B90)
#define SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST_ADDHANDLER_OFFSET UNITYSDK_OFFSET(0x14AF7A40)
#define SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14AF7B00)
#define SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST_FIND_OFFSET UNITYSDK_OFFSET(0x14AF7AD0)
#define SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14AF7CA0)
#define SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST_REMOVEHANDLER_OFFSET UNITYSDK_OFFSET(0x14AF7C50)
#define SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x14AF7B10)
#define SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14AF7C90)
#define SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x14AF7C80)

namespace System::ComponentModel
{
	inline static constexpr unsigned int EventHandlerList_TypeDefinitionIndex = 50605;

	class EventHandlerList : public ::System::Object
	{
	public:
		::System::ComponentModel::EventHandlerList_ListEntry* _head; // 0x10
		::System::ComponentModel::Component* _parent; // 0x18

		::System::Void _ctor(::System::ComponentModel::Component* EF161BAA3C9EB0E2)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::Component*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST__CTOR_OFFSET))(this, EF161BAA3C9EB0E2);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST__CTOR_1_OFFSET))(this);
		}

		::System::Void AddHandler(::System::Object* A4976DFCF4542F84, ::System::Delegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Delegate*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST_ADDHANDLER_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST_DISPOSE_OFFSET))(this);
		}

		::System::ComponentModel::EventHandlerList_ListEntry* Find(::System::Object* A4976DFCF4542F84)
		{
			return ((::System::ComponentModel::EventHandlerList_ListEntry*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST_FIND_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Void set_Item(::System::Object* A4976DFCF4542F84, ::System::Delegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Delegate*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST_SET_ITEM_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
		}

		::System::Void AddHandlers(::System::ComponentModel::EventHandlerList* E8708470A408479C)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::EventHandlerList*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST_ADDHANDLERS_OFFSET))(this, E8708470A408479C);
		}

		::System::Void RemoveHandler(::System::Object* A4976DFCF4542F84, ::System::Delegate* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::Delegate*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST_REMOVEHANDLER_OFFSET))(this, A4976DFCF4542F84, E195662459BB85EA);
		}

		::System::Delegate* get_Item(::System::Object* A4976DFCF4542F84)
		{
			return ((::System::Delegate*(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_EVENTHANDLERLIST_GET_ITEM_OFFSET))(this, A4976DFCF4542F84);
		}
	};
}
