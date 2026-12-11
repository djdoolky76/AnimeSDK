#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcPurchaseBargainCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C665A0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C666C0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6C67410)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6C672D0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6C66CE0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C67400)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C66CD0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C66640)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C66FF0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6C66DE0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C67690)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C67000)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C66D10)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C66B60)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6C66790)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6C66E80)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6C67520)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6C670D0)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C66910)
#define MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6C66AA0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcPurchaseBargainCfgTable_TypeDefinitionIndex = 33958;

	struct alignas(4) BNpcPurchaseBargainCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg RowsByKey(::System::UInt32 AB27A2CF8FB124C5)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_ROWSBYKEY_OFFSET))(this, AB27A2CF8FB124C5);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfgTable, ::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 AB27A2CF8FB124C5)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, AB27A2CF8FB124C5);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfgTable, ::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg>* GetRows(::System::UInt32 AB27A2CF8FB124C5)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_GETROWS_OFFSET))(this, AB27A2CF8FB124C5);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 AB27A2CF8FB124C5)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, AB27A2CF8FB124C5);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcPurchaseBargainCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCPURCHASEBARGAINCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
