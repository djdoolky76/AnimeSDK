#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYREPAIRREPORT_GET_DIAGNOSTICGUIDS_OFFSET UNITYSDK_OFFSET(0xD2FE310)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYREPAIRREPORT_GET_ORPHANGUIDS_OFFSET UNITYSDK_OFFSET(0xD2FE330)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYREPAIRREPORT_GET_SCANNEDCOUNT_OFFSET UNITYSDK_OFFSET(0xD2FE340)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYREPAIRREPORT_GET_TARGETGUIDS_OFFSET UNITYSDK_OFFSET(0xD2FE320)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYREPAIRREPORT__CTOR_OFFSET UNITYSDK_OFFSET(0xD2FE1D0)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int EntityRepairReport_TypeDefinitionIndex = 18023;

	class EntityRepairReport : public ::System::Object
	{
	public:
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* _OrphanGuids_k__BackingField; // 0x10
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* _TargetGuids_k__BackingField; // 0x18
		::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* _DiagnosticGuids_k__BackingField; // 0x20
		::System::Int32 _ScannedCount_k__BackingField; // 0x28

		::System::Void _ctor(::System::Int32 BECF02A3ADCA06A0, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* BA4CDE5C65D46934, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* E5BF78681A2ACEEB, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* FB5CED30D2B9D5FC)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>*, ::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYREPAIRREPORT__CTOR_OFFSET))(this, BECF02A3ADCA06A0, BA4CDE5C65D46934, E5BF78681A2ACEEB, FB5CED30D2B9D5FC);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* get_DiagnosticGuids()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYREPAIRREPORT_GET_DIAGNOSTICGUIDS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* get_TargetGuids()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYREPAIRREPORT_GET_TARGETGUIDS_OFFSET))(this);
		}

		::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>* get_OrphanGuids()
		{
			return ((::System::Collections::Generic::IReadOnlyList_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYREPAIRREPORT_GET_ORPHANGUIDS_OFFSET))(this);
		}

		::System::Int32 get_ScannedCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_ENTITYREPAIRREPORT_GET_SCANNEDCOUNT_OFFSET))(this);
		}
	};
}
