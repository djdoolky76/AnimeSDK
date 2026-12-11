#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFertilizerNPKCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFertilizerNPKCfgTable.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFGTABLE__GETROWS_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x8155F20)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x8156050)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x8155FC0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x81560D0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x8156000)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x8155FD0)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFGTABLE__GETROWS_D__4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x8155F10)
#define MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFGTABLE__GETROWS_D__4__CTOR_OFFSET UNITYSDK_OFFSET(0x81551B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFertilizerNPKCfgTable__GetRows_d__4_TypeDefinitionIndex = 27878;

	class BFertilizerNPKCfgTable__GetRows_d__4 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BFertilizerNPKCfgTable __4__this; // 0x10
		::miHoYo::HYG::ExcelData::BFertilizerNPKCfgTable __3____4__this; // 0x20
		::miHoYo::HYG::ExcelData::BFertilizerNPKCfg __2__current; // 0x30
		::System::Int32 __1__state; // 0x40
		::System::Int32 _i_5__3; // 0x44
		::System::Int32 _length_5__2; // 0x48
		::System::Int32 __l__initialThreadId; // 0x4C

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFGTABLE__GETROWS_D__4__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFGTABLE__GETROWS_D__4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFGTABLE__GETROWS_D__4_MOVENEXT_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFertilizerNPKCfg System_Collections_Generic_IEnumerator_miHoYo_HYG_ExcelData_BFertilizerNPKCfg__get_Current()
		{
			return ((::miHoYo::HYG::ExcelData::BFertilizerNPKCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BFertilizerNPKCfg>* System_Collections_Generic_IEnumerable_miHoYo_HYG_ExcelData_BFertilizerNPKCfg__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BFertilizerNPKCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFG__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFERTILIZERNPKCFGTABLE__GETROWS_D__4_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
