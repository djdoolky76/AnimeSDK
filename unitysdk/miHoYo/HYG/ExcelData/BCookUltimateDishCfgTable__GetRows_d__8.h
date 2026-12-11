#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookUltimateDishCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookUltimateDishCfgTable.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFGTABLE__GETROWS_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7043B00)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x7043C20)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x7043B90)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x7043CA0)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x7043BD0)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x7043BA0)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFGTABLE__GETROWS_D__8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7043AF0)
#define MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFGTABLE__GETROWS_D__8__CTOR_OFFSET UNITYSDK_OFFSET(0x70429F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCookUltimateDishCfgTable__GetRows_d__8_TypeDefinitionIndex = 35485;

	class BCookUltimateDishCfgTable__GetRows_d__8 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BCookUltimateDishCfg __2__current; // 0x10
		::miHoYo::HYG::ExcelData::BCookUltimateDishCfgTable __3____4__this; // 0x20
		::miHoYo::HYG::ExcelData::BCookUltimateDishCfgTable __4__this; // 0x30
		::System::UInt32 __3__id; // 0x40
		::System::Int32 __l__initialThreadId; // 0x44
		::System::Int32 __1__state; // 0x48
		::System::Int32 _i_5__3; // 0x4C
		::System::Int32 _upper_5__2; // 0x50
		::System::UInt32 id; // 0x54

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFGTABLE__GETROWS_D__8__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFGTABLE__GETROWS_D__8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFGTABLE__GETROWS_D__8_MOVENEXT_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCookUltimateDishCfg System_Collections_Generic_IEnumerator_miHoYo_HYG_ExcelData_BCookUltimateDishCfg__get_Current()
		{
			return ((::miHoYo::HYG::ExcelData::BCookUltimateDishCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BCookUltimateDishCfg>* System_Collections_Generic_IEnumerable_miHoYo_HYG_ExcelData_BCookUltimateDishCfg__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BCookUltimateDishCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFG__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKULTIMATEDISHCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
