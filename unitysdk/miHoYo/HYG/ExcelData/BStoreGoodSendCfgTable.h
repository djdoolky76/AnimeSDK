#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BStoreGoodSendCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x700DA40)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x700DFA0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x700E680)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x700DA10)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x700E4F0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x700E500)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x700DAE0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x700E280)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x700E1E0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x700E290)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x700E070)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x700E790)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x700E510)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x700DB60)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x700DCE0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x700E360)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x700DEE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStoreGoodSendCfgTable_TypeDefinitionIndex = 35360;

	struct alignas(4) BStoreGoodSendCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BStoreGoodSendCfg RowsByKey(::System::UInt32 B84FC9982797A7B7)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreGoodSendCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_ROWSBYKEY_OFFSET))(this, B84FC9982797A7B7);
		}

		::miHoYo::HYG::ExcelData::BStoreGoodSendCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreGoodSendCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStoreGoodSendCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreGoodSendCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreGoodSendCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreGoodSendCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStoreGoodSendCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoreGoodSendCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreGoodSendCfgTable, ::miHoYo::HYG::ExcelData::BStoreGoodSendCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BStoreGoodSendCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreGoodSendCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStoreGoodSendCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreGoodSendCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreGoodSendCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreGoodSendCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStoreGoodSendCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BStoreGoodSendCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStoreGoodSendCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoreGoodSendCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreGoodSendCfgTable, ::miHoYo::HYG::ExcelData::BStoreGoodSendCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
