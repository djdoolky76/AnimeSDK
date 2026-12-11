#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ComponentModel/CollectionChangeAction.h"
#include "unitysdk/System/EventArgs.h"

namespace System { class Object; }

#define SYSTEM_COMPONENTMODEL_COLLECTIONCHANGEEVENTARGS_GET_ACTION_OFFSET UNITYSDK_OFFSET(0x14A55520)
#define SYSTEM_COMPONENTMODEL_COLLECTIONCHANGEEVENTARGS_GET_ELEMENT_OFFSET UNITYSDK_OFFSET(0x14A55510)
#define SYSTEM_COMPONENTMODEL_COLLECTIONCHANGEEVENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x14A55530)

namespace System::ComponentModel
{
	inline static constexpr unsigned int CollectionChangeEventArgs_TypeDefinitionIndex = 50136;

	class CollectionChangeEventArgs : public ::System::EventArgs
	{
	public:
		::System::Object* _Element_k__BackingField; // 0x10
		::System::ComponentModel::CollectionChangeAction _Action_k__BackingField; // 0x18

		::System::Void _ctor(::System::ComponentModel::CollectionChangeAction B68FE63E3C4511BA, ::System::Object* BB67C19784D6F00E)
		{
			return ((::System::Void(*)(::PVOID, ::System::ComponentModel::CollectionChangeAction, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_COLLECTIONCHANGEEVENTARGS__CTOR_OFFSET))(this, B68FE63E3C4511BA, BB67C19784D6F00E);
		}

		::System::Object* get_Element()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_COLLECTIONCHANGEEVENTARGS_GET_ELEMENT_OFFSET))(this);
		}

		::System::ComponentModel::CollectionChangeAction get_Action()
		{
			return ((::System::ComponentModel::CollectionChangeAction(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_COMPONENTMODEL_COLLECTIONCHANGEEVENTARGS_GET_ACTION_OFFSET))(this);
		}
	};
}
