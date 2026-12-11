#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCreatePlayerCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCreatePlayerCfgTable.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE__GETROWS_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x7FD5BC0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x7FD5CE0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x7FD5C50)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x7FD5D60)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x7FD5C90)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x7FD5C60)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE__GETROWS_D__8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x7FD5BB0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE__GETROWS_D__8__CTOR_OFFSET UNITYSDK_OFFSET(0x7FD55A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCreatePlayerCfgTable__GetRows_d__8_TypeDefinitionIndex = 40214;

	class BCreatePlayerCfgTable__GetRows_d__8 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BCreatePlayerCfgTable __4__this; // 0x10
		::miHoYo::HYG::ExcelData::BCreatePlayerCfg __2__current; // 0x20
		::miHoYo::HYG::ExcelData::BCreatePlayerCfgTable __3____4__this; // 0x30
		::System::Int32 __1__state; // 0x40
		::System::UInt32 step; // 0x44
		::System::Int32 _i_5__3; // 0x48
		::System::Int32 _upper_5__2; // 0x4C
		::System::UInt32 __3__step; // 0x50
		::System::Int32 __l__initialThreadId; // 0x54

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE__GETROWS_D__8__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE__GETROWS_D__8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE__GETROWS_D__8_MOVENEXT_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCreatePlayerCfg System_Collections_Generic_IEnumerator_miHoYo_HYG_ExcelData_BCreatePlayerCfg__get_Current()
		{
			return ((::miHoYo::HYG::ExcelData::BCreatePlayerCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BCreatePlayerCfg>* System_Collections_Generic_IEnumerable_miHoYo_HYG_ExcelData_BCreatePlayerCfg__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BCreatePlayerCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFG__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
