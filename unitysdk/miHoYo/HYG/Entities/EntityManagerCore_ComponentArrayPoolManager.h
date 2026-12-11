#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class EntityManagerCore_ComponentArrayPool; }

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTARRAYPOOLMANAGER_GETPOOL_OFFSET UNITYSDK_OFFSET(0xA05B580)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTARRAYPOOLMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xA05B760)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManagerCore_ComponentArrayPoolManager_TypeDefinitionIndex = 2415;

	class EntityManagerCore_ComponentArrayPoolManager : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>* _pools; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTARRAYPOOLMANAGER__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::EntityManagerCore_ComponentArrayPool* GetPool(::System::Type* A446996F50BA2D0B)
		{
			return ((::miHoYo::HYG::Entities::EntityManagerCore_ComponentArrayPool*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_COMPONENTARRAYPOOLMANAGER_GETPOOL_OFFSET))(this, A446996F50BA2D0B);
		}
	};
}
