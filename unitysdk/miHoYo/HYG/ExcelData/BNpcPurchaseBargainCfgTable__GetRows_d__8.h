#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcPurchaseBargainCfg.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcPurchaseBargainCfgTable.h"

namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE__GETROWS_D__8_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x6C67A50)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG__GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x6C67B70)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x6C67AE0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x6C67BF0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x6C67B20)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x6C67AF0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE__GETROWS_D__8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x6C67A40)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE__GETROWS_D__8__CTOR_OFFSET UNITYSDK_OFFSET(0x6C673E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcPurchaseBargainCfgTable__GetRows_d__8_TypeDefinitionIndex = 33957;

	class BNpcPurchaseBargainCfgTable__GetRows_d__8 : public ::System::Object
	{
	public:
		::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfgTable __3____4__this; // 0x10
		::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg __2__current; // 0x20
		::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfgTable __4__this; // 0x30
		::System::UInt32 favorlevel; // 0x40
		::System::Int32 __l__initialThreadId; // 0x44
		::System::Int32 __1__state; // 0x48
		::System::Int32 _upper_5__2; // 0x4C
		::System::UInt32 __3__favorlevel; // 0x50
		::System::Int32 _i_5__3; // 0x54

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE__GETROWS_D__8__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE__GETROWS_D__8_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE__GETROWS_D__8_MOVENEXT_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg System_Collections_Generic_IEnumerator_miHoYo_HYG_ExcelData_BNpcPurchaseBargainCfg__get_Current()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg>* System_Collections_Generic_IEnumerable_miHoYo_HYG_ExcelData_BNpcPurchaseBargainCfg__GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_GENERIC_IENUMERABLE_MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFG__GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE__GETROWS_D__8_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
