#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class B3854BE8C352AF35;
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_ENTITYEVENT_GETALLEVENTDROPDOWN_OFFSET UNITYSDK_OFFSET(0xB21A770)
#define MIHOYO_HYG_ENTITIES_ENTITYEVENT_LISTSTATICMEMBERS_OFFSET UNITYSDK_OFFSET(0xB21A470)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityEvent_TypeDefinitionIndex = 6723;

	class EntityEvent : public ::System::Object
	{
	public:
		static ::System::Void ListStaticMembers(::System::Type* F001312809ED3B48, ::System::Collections::Generic::List_1<::B3854BE8C352AF35*>* A247D9C2C16285C8, ::System::String* EBD30E67C619EA94)
		{
			return ((::System::Void(*)(::System::Type*, ::System::Collections::Generic::List_1<::B3854BE8C352AF35*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYEVENT_LISTSTATICMEMBERS_OFFSET))(F001312809ED3B48, A247D9C2C16285C8, EBD30E67C619EA94);
		}

		static ::System::Collections::Generic::List_1<::B3854BE8C352AF35*>* GetAllEventDropdown()
		{
			return ((::System::Collections::Generic::List_1<::B3854BE8C352AF35*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYEVENT_GETALLEVENTDROPDOWN_OFFSET))();
		}
	};
}
