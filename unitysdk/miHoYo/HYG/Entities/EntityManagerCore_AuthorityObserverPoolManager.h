#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::Entities { class EntityManagerCore_AuthorityObserverPool; }

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_AUTHORITYOBSERVERPOOLMANAGER_GETPOOL_OFFSET UNITYSDK_OFFSET(0xA05AF00)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_AUTHORITYOBSERVERPOOLMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xA05B0B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManagerCore_AuthorityObserverPoolManager_TypeDefinitionIndex = 2413;

	class EntityManagerCore_AuthorityObserverPoolManager : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Object*>* _pools; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_AUTHORITYOBSERVERPOOLMANAGER__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::EntityManagerCore_AuthorityObserverPool* GetPool(::System::Type* EB158AE704913530)
		{
			return ((::miHoYo::HYG::Entities::EntityManagerCore_AuthorityObserverPool*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGERCORE_AUTHORITYOBSERVERPOOLMANAGER_GETPOOL_OFFSET))(this, EB158AE704913530);
		}
	};
}
