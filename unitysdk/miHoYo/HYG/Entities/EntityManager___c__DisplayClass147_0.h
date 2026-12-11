#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SyncClientAuthorityEntitySnapshotRsp; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER___C__DISPLAYCLASS147_0__CTOR_OFFSET UNITYSDK_OFFSET(0xAAB5E20)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER___C__DISPLAYCLASS147_0__SENDP2PDATA_B__0_OFFSET UNITYSDK_OFFSET(0xAAD5D70)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManager___c__DisplayClass147_0_TypeDefinitionIndex = 4052;

	class EntityManager___c__DisplayClass147_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* snapshotAckCallbackUnits; // 0x10
		::miHoYo::HYG::Entities::EntityManager* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER___C__DISPLAYCLASS147_0__CTOR_OFFSET))(this);
		}

		::System::Void _SendP2PData_b__0(::Proto::SyncClientAuthorityEntitySnapshotRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncClientAuthorityEntitySnapshotRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER___C__DISPLAYCLASS147_0__SENDP2PDATA_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
