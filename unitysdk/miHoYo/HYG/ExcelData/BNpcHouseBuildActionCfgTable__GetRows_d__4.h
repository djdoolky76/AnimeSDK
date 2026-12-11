#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcHouseBuildActionCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcHouseBuildActionCfgTable.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE__GETROWS_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6ACF9C0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFG__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x6ACFAF0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFG__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x6ACFA60)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x6ACFB70)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x6ACFAA0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x6ACFA70)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE__GETROWS_D__4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x6ACF9B0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE__GETROWS_D__4__CTOR_OFFSET UNITYSDK_OFFSET(0x6ACF3D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcHouseBuildActionCfgTable__GetRows_d__4_TypeDefinitionIndex = 33289;

	class BNpcHouseBuildActionCfgTable__GetRows_d__4 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfg __2__current; // 0x10
		::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfgTable __4__this; // 0x20
		::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfgTable __3____4__this; // 0x30
		::System::Int32 _i_5__3; // 0x40
		::System::Int32 __1__state; // 0x44
		::System::Int32 _length_5__2; // 0x48
		::System::Int32 __l__initialThreadId; // 0x4C

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE__GETROWS_D__4__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE__GETROWS_D__4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE__GETROWS_D__4_MOVENEXT_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfg System_Collections_Generic_IEnumerator_miHoYo_HYG_ExcelData_BNpcHouseBuildActionCfg__get_Current()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFG__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfg>* System_Collections_Generic_IEnumerable_miHoYo_HYG_ExcelData_BNpcHouseBuildActionCfg__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BNpcHouseBuildActionCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFG__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSEBUILDACTIONCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
