#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSpEntityRecordCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x67810E0)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6780E90)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6781250)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6780770)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6780D00)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6781360)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6780910)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6780DB0)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6780D10)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6780DC0)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6780B90)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6781180)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67807A0)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6780F60)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6780990)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6781430)
#define MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6781370)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSpEntityRecordCfgTable_TypeDefinitionIndex = 31532;

	struct alignas(4) BSpEntityRecordCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSpEntityRecordCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpEntityRecordCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpEntityRecordCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpEntityRecordCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BSpEntityRecordCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BSpEntityRecordCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSpEntityRecordCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpEntityRecordCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpEntityRecordCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSpEntityRecordCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSpEntityRecordCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSpEntityRecordCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpEntityRecordCfgTable, ::miHoYo::HYG::ExcelData::BSpEntityRecordCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSpEntityRecordCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BSpEntityRecordCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSpEntityRecordCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSpEntityRecordCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSpEntityRecordCfgTable, ::miHoYo::HYG::ExcelData::BSpEntityRecordCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSpEntityRecordCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSpEntityRecordCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BSpEntityRecordCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSpEntityRecordCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSPENTITYRECORDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
