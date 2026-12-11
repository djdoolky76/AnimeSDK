#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSvnrSellingGroupCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSvnrSellingGroupCfgTable.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE__GETROWS_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6DBCBC0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x6DBCCE0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x6DBCC50)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x6DBCD60)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x6DBCC90)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x6DBCC60)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE__GETROWS_D__8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x6DBCBB0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE__GETROWS_D__8__CTOR_OFFSET UNITYSDK_OFFSET(0x6DBB820)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSvnrSellingGroupCfgTable__GetRows_d__8_TypeDefinitionIndex = 26980;

	class BSvnrSellingGroupCfgTable__GetRows_d__8 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfgTable __4__this; // 0x10
		::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfgTable __3____4__this; // 0x20
		::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg __2__current; // 0x30
		::System::Int32 __1__state; // 0x40
		::System::Int32 _upper_5__2; // 0x44
		::System::UInt32 sellinggroupid; // 0x48
		::System::Int32 _i_5__3; // 0x4C
		::System::UInt32 __3__sellinggroupid; // 0x50
		::System::Int32 __l__initialThreadId; // 0x54

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE__GETROWS_D__8__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE__GETROWS_D__8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE__GETROWS_D__8_MOVENEXT_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg System_Collections_Generic_IEnumerator_miHoYo_HYG_ExcelData_BSvnrSellingGroupCfg__get_Current()
		{
			return ((::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg>* System_Collections_Generic_IEnumerable_miHoYo_HYG_ExcelData_BSvnrSellingGroupCfg__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
