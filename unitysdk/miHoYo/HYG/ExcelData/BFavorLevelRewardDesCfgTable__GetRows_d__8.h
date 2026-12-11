#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFavorLevelRewardDesCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFavorLevelRewardDesCfgTable.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE__GETROWS_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6F8C240)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFG__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x6F8C360)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFG__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x6F8C2D0)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x6F8C3E0)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x6F8C310)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x6F8C2E0)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE__GETROWS_D__8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x6F8C230)
#define MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE__GETROWS_D__8__CTOR_OFFSET UNITYSDK_OFFSET(0x6F8AFC0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFavorLevelRewardDesCfgTable__GetRows_d__8_TypeDefinitionIndex = 35085;

	class BFavorLevelRewardDesCfgTable__GetRows_d__8 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfgTable __3____4__this; // 0x10
		::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfg __2__current; // 0x20
		::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfgTable __4__this; // 0x30
		::System::Int32 __l__initialThreadId; // 0x40
		::System::UInt32 favorlevel; // 0x44
		::System::Int32 __1__state; // 0x48
		::System::Int32 _upper_5__2; // 0x4C
		::System::UInt32 __3__favorlevel; // 0x50
		::System::Int32 _i_5__3; // 0x54

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE__GETROWS_D__8__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE__GETROWS_D__8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE__GETROWS_D__8_MOVENEXT_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfg System_Collections_Generic_IEnumerator_miHoYo_HYG_ExcelData_BFavorLevelRewardDesCfg__get_Current()
		{
			return ((::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFG__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfg>* System_Collections_Generic_IEnumerable_miHoYo_HYG_ExcelData_BFavorLevelRewardDesCfg__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BFavorLevelRewardDesCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFG__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFAVORLEVELREWARDDESCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
