#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace miHoYo::HYG::Entities { class IComponent; }

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTPOOL_CLEAR_OFFSET UNITYSDK_OFFSET(0xA05D550)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTPOOL_GET_COMPONENTTYPE_OFFSET UNITYSDK_OFFSET(0xA05D1C0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTPOOL_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xA05D1D0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTPOOL_POP_OFFSET UNITYSDK_OFFSET(0xA05D340)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTPOOL_PUSH_OFFSET UNITYSDK_OFFSET(0xA05D1F0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTPOOL_TRYPOP_OFFSET UNITYSDK_OFFSET(0xA05D420)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xA05D120)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManagerCore_ComponentPool_TypeDefinitionIndex = 2425;

	class EntityManagerCore_ComponentPool : public ::System::Object
	{
	public:
		::System::Type* _componentType; // 0x10
		::System::Collections::Generic::Stack_1<::miHoYo::HYG::Entities::IComponent*>* _items; // 0x18

		::System::Void _ctor(::System::Type* A446996F50BA2D0B, ::System::Int32 A797D328F2D1133D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTPOOL__CTOR_OFFSET))(this, A446996F50BA2D0B, A797D328F2D1133D);
		}

		::System::Type* get_ComponentType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTPOOL_GET_COMPONENTTYPE_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTPOOL_GET_COUNT_OFFSET))(this);
		}

		::System::Boolean Push(::miHoYo::HYG::Entities::IComponent* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::IComponent*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTPOOL_PUSH_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::miHoYo::HYG::Entities::IComponent* Pop()
		{
			return ((::miHoYo::HYG::Entities::IComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTPOOL_POP_OFFSET))(this);
		}

		::System::Boolean TryPop(::miHoYo::HYG::Entities::IComponent*& BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::IComponent*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTPOOL_TRYPOP_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTPOOL_CLEAR_OFFSET))(this);
		}
	};
}
