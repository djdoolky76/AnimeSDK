#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }
namespace miHoYo::HYG::Entities { class EntityManagerCore_AuthorityObserver; }

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_AUTHORITYOBSERVERPOOL_CLEAR_OFFSET UNITYSDK_OFFSET(0xA05B490)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_AUTHORITYOBSERVERPOOL_GET_COUNT_OFFSET UNITYSDK_OFFSET(0xA05B120)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_AUTHORITYOBSERVERPOOL_GET_ENTITYTYPE_OFFSET UNITYSDK_OFFSET(0xA05B110)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_AUTHORITYOBSERVERPOOL_POP_OFFSET UNITYSDK_OFFSET(0xA05B280)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_AUTHORITYOBSERVERPOOL_PUSH_OFFSET UNITYSDK_OFFSET(0xA05B140)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_AUTHORITYOBSERVERPOOL_TRYPOP_OFFSET UNITYSDK_OFFSET(0xA05B360)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_AUTHORITYOBSERVERPOOL__CTOR_OFFSET UNITYSDK_OFFSET(0xA05B070)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManagerCore_AuthorityObserverPool_TypeDefinitionIndex = 2414;

	class EntityManagerCore_AuthorityObserverPool : public ::System::Object
	{
	public:
		::System::Collections::Generic::Stack_1<::System::Object*>* _items; // 0x10
		::System::Type* _entityType; // 0x18

		::System::Void _ctor(::System::Type* EB158AE704913530)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_AUTHORITYOBSERVERPOOL__CTOR_OFFSET))(this, EB158AE704913530);
		}

		::System::Type* get_EntityType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_AUTHORITYOBSERVERPOOL_GET_ENTITYTYPE_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_AUTHORITYOBSERVERPOOL_GET_COUNT_OFFSET))(this);
		}

		::System::Boolean Push(::miHoYo::HYG::Entities::EntityManagerCore_AuthorityObserver* BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManagerCore_AuthorityObserver*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_AUTHORITYOBSERVERPOOL_PUSH_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::miHoYo::HYG::Entities::EntityManagerCore_AuthorityObserver* Pop()
		{
			return ((::miHoYo::HYG::Entities::EntityManagerCore_AuthorityObserver*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_AUTHORITYOBSERVERPOOL_POP_OFFSET))(this);
		}

		::System::Boolean TryPop(::miHoYo::HYG::Entities::EntityManagerCore_AuthorityObserver*& BFADF3D8BE4A3DE6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManagerCore_AuthorityObserver*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_AUTHORITYOBSERVERPOOL_TRYPOP_OFFSET))(this, BFADF3D8BE4A3DE6);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_AUTHORITYOBSERVERPOOL_CLEAR_OFFSET))(this);
		}
	};
}
