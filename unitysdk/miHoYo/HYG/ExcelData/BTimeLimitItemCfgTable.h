#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BTimeLimitItemCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BDBDE0)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7BDC290)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7BDC720)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7BDC6E0)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7BDBB70)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7BDC710)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7BDBE80)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7BDC830)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7BDBF00)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7BDC570)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7BDBB80)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7BDC840)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7BDC120)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7BDBFA0)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7BDC360)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7BDBC50)
#define MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7BDBAB0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTimeLimitItemCfgTable_TypeDefinitionIndex = 38113;

	struct alignas(4) BTimeLimitItemCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTimeLimitItemCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTimeLimitItemCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimeLimitItemCfgTable, ::miHoYo::HYG::ExcelData::BTimeLimitItemCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BTimeLimitItemCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTimeLimitItemCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTimeLimitItemCfg RowsByKey(::System::UInt32 FB5731082E7FBCDA)
		{
			return ((::miHoYo::HYG::ExcelData::BTimeLimitItemCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_ROWSBYKEY_OFFSET))(this, FB5731082E7FBCDA);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTimeLimitItemCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimeLimitItemCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimeLimitItemCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimeLimitItemCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BTimeLimitItemCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BTimeLimitItemCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTimeLimitItemCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimeLimitItemCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimeLimitItemCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTimeLimitItemCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTimeLimitItemCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BTimeLimitItemCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTimeLimitItemCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTimeLimitItemCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTimeLimitItemCfgTable, ::miHoYo::HYG::ExcelData::BTimeLimitItemCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTIMELIMITITEMCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
