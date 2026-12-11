#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/SubEntitySlotType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class IComponent; }
namespace miHoYo::HYG::Entities { class INetworkEntity; }
namespace miHoYo::HYG::Entities { class IReplicationApplier; }
namespace miHoYo::HYG::Entities { class IReplicationSampler; }

#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_REPUNIT_BUILDAFTERAPPLYACTIONS_OFFSET UNITYSDK_OFFSET(0xAAD57F0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_REPUNIT_BUILDAPPLIERACTIONS_OFFSET UNITYSDK_OFFSET(0xAAD5400)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_REPUNIT_BUILDSAMPLERACTIONS_OFFSET UNITYSDK_OFFSET(0xAAD5010)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_REPUNIT_CONSUMEFORBIDBROADCASTFLAG_OFFSET UNITYSDK_OFFSET(0xAAB67A0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_REPUNIT_DOAFTERAPPLYING_OFFSET UNITYSDK_OFFSET(0xAAD01B0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_REPUNIT_DOAPPLYING_OFFSET UNITYSDK_OFFSET(0xAAD05B0)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_REPUNIT_DOSAMPLING_OFFSET UNITYSDK_OFFSET(0xAAB6850)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_REPUNIT_NOTIFYSNAPSHOTACKNOWLEDGED_OFFSET UNITYSDK_OFFSET(0xAAC7E60)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_REPUNIT__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAACEA70)
#define MIHOYO_HYG_ENTITIES_ENTITYMANAGER_REPUNIT__CTOR_OFFSET UNITYSDK_OFFSET(0xAAD5000)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityManager_RepUnit_TypeDefinitionIndex = 4046;

	class EntityManager_RepUnit : public ::System::Object
	{
	public:
		::Il2CppArray<::miHoYo::HYG::Entities::IReplicationApplier*>* appliers; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* cmptPairs; // 0x18
		::miHoYo::HYG::Entities::INetworkEntity* eicCmpt; // 0x20
		::Il2CppArray<::System::Action*>* applyActions; // 0x28
		::Il2CppArray<::System::Action*>* sampleActions; // 0x30
		::System::Action* afterNextSnapshotAcknowledged; // 0x38
		::Il2CppArray<::System::Action*>* afterApplyActions; // 0x40
		::Il2CppArray<::miHoYo::HYG::Entities::IReplicationSampler*>* samplers; // 0x48
		::Proto::SubEntitySlotType subEntitySlotType; // 0x50
		::System::UInt32 latestSendSnapshotGroupId; // 0x54
		::System::UInt32 applySnapshotSenderUid; // 0x58
		::System::Boolean shouldSendSnapshot; // 0x5C
		::System::Boolean isFrozen; // 0x5D
		::System::Boolean inactiveAfterSnapshot; // 0x5E
		::System::Byte _padding0[0x1];
		::miHoYo::HYG::Entities::Entity ett; // 0x60
		::System::UInt32 mirrorGeneration; // 0x70
		::System::Boolean suppressSend; // 0x74
		::System::Boolean isFrozenThisNetLoop; // 0x75
		::System::Boolean hasAuthority; // 0x76
		::System::Boolean active; // 0x77
		::System::UInt64 subEntityParentGuid; // 0x78
		::System::Single applySnapshotLocalTime; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_REPUNIT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::IComponent*>* E88E3A9D9E1DFF58, ::miHoYo::HYG::Entities::INetworkEntity* B3B59D8CE5F799B5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::IComponent*>*, ::miHoYo::HYG::Entities::INetworkEntity*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_REPUNIT__CTOR_1_OFFSET))(this, EE32B1CCBFAD5A5B, E88E3A9D9E1DFF58, B3B59D8CE5F799B5);
		}

		::System::Boolean ConsumeForbidBroadcastFlag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_REPUNIT_CONSUMEFORBIDBROADCASTFLAG_OFFSET))(this);
		}

		::System::Void DoSampling()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_REPUNIT_DOSAMPLING_OFFSET))(this);
		}

		::System::Void DoApplying()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_REPUNIT_DOAPPLYING_OFFSET))(this);
		}

		::System::Void DoAfterApplying()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_REPUNIT_DOAFTERAPPLYING_OFFSET))(this);
		}

		::System::Void NotifySnapshotAcknowledged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_REPUNIT_NOTIFYSNAPSHOTACKNOWLEDGED_OFFSET))(this);
		}

		static ::Il2CppArray<::System::Action*>* BuildSamplerActions(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::IComponent*>* E88E3A9D9E1DFF58)
		{
			return ((::Il2CppArray<::System::Action*>*(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::IComponent*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_REPUNIT_BUILDSAMPLERACTIONS_OFFSET))(E88E3A9D9E1DFF58);
		}

		static ::Il2CppArray<::System::Action*>* BuildApplierActions(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::IComponent*>* E88E3A9D9E1DFF58)
		{
			return ((::Il2CppArray<::System::Action*>*(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::IComponent*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_REPUNIT_BUILDAPPLIERACTIONS_OFFSET))(E88E3A9D9E1DFF58);
		}

		static ::Il2CppArray<::System::Action*>* BuildAfterApplyActions(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::IComponent*>* E88E3A9D9E1DFF58)
		{
			return ((::Il2CppArray<::System::Action*>*(*)(::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::IComponent*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ENTITYMANAGER_REPUNIT_BUILDAFTERAPPLYACTIONS_OFFSET))(E88E3A9D9E1DFF58);
		}
	};
}
