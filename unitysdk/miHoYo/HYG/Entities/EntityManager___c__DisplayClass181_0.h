#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace miHoYo::HYG::Entities { class EntityManager_RepUnit; }

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER___C__DISPLAYCLASS181_0__CTOR_OFFSET UNITYSDK_OFFSET(0xAAD39A0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER___C__DISPLAYCLASS181_0__SCHEDULEFULLSNAPSHOTAFTERSYNCFAILURE_B__0_OFFSET UNITYSDK_OFFSET(0xAAD5DC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManager___c__DisplayClass181_0_TypeDefinitionIndex = 4054;

	class EntityManager___c__DisplayClass181_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::HashSet_1<::System::UInt64>* parentGuids; // 0x10
		::System::Boolean shouldResendAll; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER___C__DISPLAYCLASS181_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _ScheduleFullSnapshotAfterSyncFailure_b__0(::miHoYo::HYG::Entities::EntityManager_RepUnit* F3832CD45C0F8187)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityManager_RepUnit*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER___C__DISPLAYCLASS181_0__SCHEDULEFULLSNAPSHOTAFTERSYNCFAILURE_B__0_OFFSET))(this, F3832CD45C0F8187);
		}
	};
}
