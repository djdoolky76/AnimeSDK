#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class Type; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::Entities { class EntityManagerCore; }
namespace miHoYo::HYG::Entities { class IManagedComponent; }

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_MANAGEDCOMPONENTENUMERATOR_DISPOSE_OFFSET UNITYSDK_OFFSET(0xA05EB30)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_MANAGEDCOMPONENTENUMERATOR_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xA05EF60)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_MANAGEDCOMPONENTENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xA05EA60)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_MANAGEDCOMPONENTENUMERATOR_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xA05EBD0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_MANAGEDCOMPONENTENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_ENTITIES_IMANAGEDCOMPONENT__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xA05F020)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_MANAGEDCOMPONENTENUMERATOR_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xA05F1F0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_MANAGEDCOMPONENTENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xA05EA70)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_MANAGEDCOMPONENTENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xA05EEB0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_MANAGEDCOMPONENTENUMERATOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA05EB10)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManagerCore_ManagedComponentEnumerator_TypeDefinitionIndex = 2434;

	struct alignas(8) EntityManagerCore_ManagedComponentEnumerator
	{
		::System::UInt64 _id; // 0x10
		::miHoYo::HYG::Entities::EntityManagerCore* _manager; // 0x18
		::System::Collections::Generic::IList_1<::System::Type*>* _componentTypes; // 0x20
		::System::Int32 _index; // 0x28
		::System::Byte _padding0[0x4];
		::miHoYo::HYG::Entities::IManagedComponent* _current; // 0x30

		::System::Void _ctor(::System::UInt64 F91819856C862CCF, ::miHoYo::HYG::Entities::EntityManagerCore* E2A7541B53137C75, ::System::Collections::Generic::IList_1<::System::Type*>* E316045A75C3EFFF)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::Entities::EntityManagerCore*, ::System::Collections::Generic::IList_1<::System::Type*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_MANAGEDCOMPONENTENUMERATOR__CTOR_OFFSET))(this, F91819856C862CCF, E2A7541B53137C75, E316045A75C3EFFF);
		}

		::miHoYo::HYG::Entities::IManagedComponent* get_Current()
		{
			return ((::miHoYo::HYG::Entities::IManagedComponent*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_MANAGEDCOMPONENTENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_MANAGEDCOMPONENTENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_MANAGEDCOMPONENTENUMERATOR_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_MANAGEDCOMPONENTENUMERATOR_MOVENEXT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_MANAGEDCOMPONENTENUMERATOR_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::Entities::EntityManagerCore_ManagedComponentEnumerator GetEnumerator()
		{
			return ((::miHoYo::HYG::Entities::EntityManagerCore_ManagedComponentEnumerator(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_MANAGEDCOMPONENTENUMERATOR_GETENUMERATOR_OFFSET))(this);
		}
		*/

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::Entities::IManagedComponent*>* System_Collections_Generic_IEnumerable_miHoYo_HYG_Entities_IManagedComponent__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::Entities::IManagedComponent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_MANAGEDCOMPONENTENUMERATOR_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_ENTITIES_IMANAGEDCOMPONENT__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_MANAGEDCOMPONENTENUMERATOR_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
