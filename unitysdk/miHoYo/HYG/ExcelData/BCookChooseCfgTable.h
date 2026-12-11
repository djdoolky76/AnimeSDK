#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCookChooseCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F7DCA0)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F7DAC0)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7F7DF40)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7F7DC70)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7F7D850)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7F7DB90)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7F7D590)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7F7DAB0)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7F7E340)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F7DBA0)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7F7D6E0)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F7E1D0)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7F7D610)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7F7E050)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7F7DD40)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7F7D860)
#define MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7F7D9F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCookChooseCfgTable_TypeDefinitionIndex = 39990;

	struct alignas(4) BCookChooseCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCookChooseCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookChooseCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookChooseCfgTable, ::miHoYo::HYG::ExcelData::BCookChooseCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCookChooseCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookChooseCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookChooseCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookChooseCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCookChooseCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCookChooseCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCookChooseCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCookChooseCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookChooseCfgTable, ::miHoYo::HYG::ExcelData::BCookChooseCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BCookChooseCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCookChooseCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCookChooseCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCookChooseCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BCookChooseCfg RowsByKey(::System::String* ECDFF94AB9AF034B)
		{
			return ((::miHoYo::HYG::ExcelData::BCookChooseCfg(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_ROWSBYKEY_OFFSET))(this, ECDFF94AB9AF034B);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCookChooseCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookChooseCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCookChooseCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCookChooseCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOOKCHOOSECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}
