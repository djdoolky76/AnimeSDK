#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThidClassifyFeatureCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BThidClassifyFeatureCfgTable.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE__GETROWS_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6A370E0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x6A37210)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x6A37180)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x6A37290)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x6A371C0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x6A37190)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE__GETROWS_D__4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x6A370D0)
#define MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE__GETROWS_D__4__CTOR_OFFSET UNITYSDK_OFFSET(0x6A36700)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BThidClassifyFeatureCfgTable__GetRows_d__4_TypeDefinitionIndex = 32928;

	class BThidClassifyFeatureCfgTable__GetRows_d__4 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg __2__current; // 0x10
		::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfgTable __3____4__this; // 0x20
		::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfgTable __4__this; // 0x30
		::System::Int32 __1__state; // 0x40
		::System::Int32 __l__initialThreadId; // 0x44
		::System::Int32 _length_5__2; // 0x48
		::System::Int32 _i_5__3; // 0x4C

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE__GETROWS_D__4__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE__GETROWS_D__4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE__GETROWS_D__4_MOVENEXT_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg System_Collections_Generic_IEnumerator_miHoYo_HYG_ExcelData_BThidClassifyFeatureCfg__get_Current()
		{
			return ((::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg>* System_Collections_Generic_IEnumerable_miHoYo_HYG_ExcelData_BThidClassifyFeatureCfg__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BThidClassifyFeatureCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFG__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHIDCLASSIFYFEATURECFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
