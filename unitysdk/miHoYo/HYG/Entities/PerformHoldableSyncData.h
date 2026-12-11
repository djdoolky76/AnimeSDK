#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityHandle.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG::Entities { class LCPerformHoldable; }

#define MIHOYO_HYG_ENTITIES_PERFORMHOLDABLESYNCDATA_DESERIALIZE_OFFSET UNITYSDK_OFFSET(0xA9C2B30)
#define MIHOYO_HYG_ENTITIES_PERFORMHOLDABLESYNCDATA_GENDELTA_OFFSET UNITYSDK_OFFSET(0xA9C3020)
#define MIHOYO_HYG_ENTITIES_PERFORMHOLDABLESYNCDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9C1D20)
#define MIHOYO_HYG_ENTITIES_PERFORMHOLDABLESYNCDATA_MERGEDELTA_OFFSET UNITYSDK_OFFSET(0xA9C1E80)
#define MIHOYO_HYG_ENTITIES_PERFORMHOLDABLESYNCDATA_ONCURRENTSTATECHANGED_OFFSET UNITYSDK_OFFSET(0xA9C1C50)
#define MIHOYO_HYG_ENTITIES_PERFORMHOLDABLESYNCDATA_RESET_OFFSET UNITYSDK_OFFSET(0xA9C19D0)
#define MIHOYO_HYG_ENTITIES_PERFORMHOLDABLESYNCDATA_SERIALIZE_OFFSET UNITYSDK_OFFSET(0xA9C3D90)
#define MIHOYO_HYG_ENTITIES_PERFORMHOLDABLESYNCDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0xA9C1AA0)
#define MIHOYO_HYG_ENTITIES_PERFORMHOLDABLESYNCDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xA9C2AE0)
#define MIHOYO_HYG_ENTITIES_PERFORMHOLDABLESYNCDATA___INITREPSERIALIZER_OFFSET UNITYSDK_OFFSET(0xA9C1AC0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PerformHoldableSyncData_TypeDefinitionIndex = 454;

	class PerformHoldableSyncData : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet___repRegistered()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PerformHoldableSyncData_TypeDefinitionIndex)->GetStaticField(0x77F8, 1);
		}
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayAbilities::GameplayAbilityHandle>* appliedApilities; // 0x10
		::miHoYo::HYG::Entities::LCPerformHoldable* host; // 0x18
		::System::UInt64 makeGuid; // 0x20
		::System::UInt32 reactionHoldableConfigId; // 0x28
		::System::Boolean isStopting; // 0x2C
		::System::Byte _padding0[0x3];
		::System::UInt32 currendStateId; // 0x30
		::System::UInt32 currentHoldingToolConfigId; // 0x34
		::System::UInt32 preStateId; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMHOLDABLESYNCDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMHOLDABLESYNCDATA__CTOR_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMHOLDABLESYNCDATA_RESET_OFFSET))(this);
		}

		::System::Void OnCurrentStateChanged(::System::UInt32 A5906A059DB2B4FE, ::System::UInt32 ECDDFC3D05167075)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMHOLDABLESYNCDATA_ONCURRENTSTATECHANGED_OFFSET))(this, A5906A059DB2B4FE, ECDDFC3D05167075);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMHOLDABLESYNCDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::System::Boolean __InitRepSerializer()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMHOLDABLESYNCDATA___INITREPSERIALIZER_OFFSET))();
		}

		::System::Void MergeDelta(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMHOLDABLESYNCDATA_MERGEDELTA_OFFSET))(this, B8025DF1FB0FB262);
		}

		::System::Void Deserialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMHOLDABLESYNCDATA_DESERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}

		::System::Boolean GenDelta(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMHOLDABLESYNCDATA_GENDELTA_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
		}

		::System::Void Serialize(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PERFORMHOLDABLESYNCDATA_SERIALIZE_OFFSET))(this, B3A520062982CAA4);
		}
	};
}
