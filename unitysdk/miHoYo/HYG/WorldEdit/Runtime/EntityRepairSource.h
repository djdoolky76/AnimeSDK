#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Runtime/EntityRepairEligibility.h"
#include "unitysdk/miHoYo/HYG/WorldEdit/Runtime/EntityRepairParentKind.h"

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYREPAIRSOURCE_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xBB8CAD0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYREPAIRSOURCE_GET_ELIGIBILITY_OFFSET UNITYSDK_OFFSET(0xBB8CAC0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYREPAIRSOURCE_GET_GUID_OFFSET UNITYSDK_OFFSET(0xBB8CA70)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYREPAIRSOURCE_GET_PARENTGUID_OFFSET UNITYSDK_OFFSET(0xBB8CAA0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYREPAIRSOURCE_GET_PARENTKIND_OFFSET UNITYSDK_OFFSET(0xBB8CAB0)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYREPAIRSOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xBB8CA80)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int EntityRepairSource_TypeDefinitionIndex = 10130;

	struct alignas(4) EntityRepairSource
	{
		::System::UInt64 _Guid_k__BackingField; // 0x10
		::System::UInt32 _ConfigId_k__BackingField; // 0x18
		::System::Byte _padding0[0x4];
		::System::UInt64 _ParentGuid_k__BackingField; // 0x20
		::miHoYo::HYG::WorldEdit::Runtime::EntityRepairParentKind _ParentKind_k__BackingField; // 0x28
		::miHoYo::HYG::WorldEdit::Runtime::EntityRepairEligibility _Eligibility_k__BackingField; // 0x2C

		::System::Void _ctor(::System::UInt64 FACD45542242DFC4, ::System::UInt32 A798D77589A1327C, ::System::UInt64 FB3085866DB26BCF, ::miHoYo::HYG::WorldEdit::Runtime::EntityRepairParentKind A30AB03097945FA4, ::miHoYo::HYG::WorldEdit::Runtime::EntityRepairEligibility E4BB03D242E1F1F8)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64, ::System::UInt32, ::System::UInt64, ::miHoYo::HYG::WorldEdit::Runtime::EntityRepairParentKind, ::miHoYo::HYG::WorldEdit::Runtime::EntityRepairEligibility))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYREPAIRSOURCE__CTOR_OFFSET))(this, FACD45542242DFC4, A798D77589A1327C, FB3085866DB26BCF, A30AB03097945FA4, E4BB03D242E1F1F8);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYREPAIRSOURCE_GET_GUID_OFFSET))(this);
		}

		::System::UInt64 get_ParentGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYREPAIRSOURCE_GET_PARENTGUID_OFFSET))(this);
		}

		::miHoYo::HYG::WorldEdit::Runtime::EntityRepairParentKind get_ParentKind()
		{
			return ((::miHoYo::HYG::WorldEdit::Runtime::EntityRepairParentKind(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYREPAIRSOURCE_GET_PARENTKIND_OFFSET))(this);
		}

		::miHoYo::HYG::WorldEdit::Runtime::EntityRepairEligibility get_Eligibility()
		{
			return ((::miHoYo::HYG::WorldEdit::Runtime::EntityRepairEligibility(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYREPAIRSOURCE_GET_ELIGIBILITY_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYREPAIRSOURCE_GET_CONFIGID_OFFSET))(this);
		}
	};
}
