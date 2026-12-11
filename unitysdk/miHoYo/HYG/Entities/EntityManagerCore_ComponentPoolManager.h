#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class EntityManagerCore_ComponentPool; }

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTPOOLMANAGER_GETPOOL_OFFSET UNITYSDK_OFFSET(0xA05CF80)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTPOOLMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xA05D160)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManagerCore_ComponentPoolManager_TypeDefinitionIndex = 2424;

	class EntityManagerCore_ComponentPoolManager : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>* _pools; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTPOOLMANAGER__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::EntityManagerCore_ComponentPool* GetPool(::System::Type* A446996F50BA2D0B)
		{
			return ((::miHoYo::HYG::Entities::EntityManagerCore_ComponentPool*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTPOOLMANAGER_GETPOOL_OFFSET))(this, A446996F50BA2D0B);
		}
	};
}
