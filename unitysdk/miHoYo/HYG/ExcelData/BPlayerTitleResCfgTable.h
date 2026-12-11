#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerTitleResCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BEFC90)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7BEF180)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7BEF4E0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7BEF4A0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7BEFD60)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7BEF250)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7BEF100)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7BEF4D0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7BEFD70)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7BEF3D0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7BEF260)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7BEF6B0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7BEEF90)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7BEF780)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7BEF900)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7BEFB00)
#define MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7BEF5F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlayerTitleResCfgTable_TypeDefinitionIndex = 38177;

	struct alignas(4) BPlayerTitleResCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlayerTitleResCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleResCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleResCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleResCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlayerTitleResCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleResCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleResCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerTitleResCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlayerTitleResCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerTitleResCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleResCfgTable, ::miHoYo::HYG::ExcelData::BPlayerTitleResCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlayerTitleResCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BPlayerTitleResCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlayerTitleResCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerTitleResCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerTitleResCfgTable, ::miHoYo::HYG::ExcelData::BPlayerTitleResCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BPlayerTitleResCfg RowsByKey(::System::UInt32 B80D3A7A464C76B3)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleResCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_ROWSBYKEY_OFFSET))(this, B80D3A7A464C76B3);
		}

		::miHoYo::HYG::ExcelData::BPlayerTitleResCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleResCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlayerTitleResCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerTitleResCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERTITLERESCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}
