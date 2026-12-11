#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSvnrTypeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FB8D50)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FB90E0)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6FB8C10)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6FB8D20)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FB8FF0)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6FB9000)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FB8940)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FB9610)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6FB9320)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FB91B0)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FB9010)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FB89C0)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6FB87D0)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6FB8A90)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6FB8DF0)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FB93C0)
#define MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6FB9550)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSvnrTypeCfgTable_TypeDefinitionIndex = 35182;

	struct alignas(4) BSvnrTypeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSvnrTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSvnrTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSvnrTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSvnrTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSvnrTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSvnrTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSvnrTypeCfgTable, ::miHoYo::HYG::ExcelData::BSvnrTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BSvnrTypeCfg RowsByKey(::System::UInt32 A576A47F7FE4C088)
		{
			return ((::miHoYo::HYG::ExcelData::BSvnrTypeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_ROWSBYKEY_OFFSET))(this, A576A47F7FE4C088);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSvnrTypeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSvnrTypeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BSvnrTypeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BSvnrTypeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSvnrTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSvnrTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSvnrTypeCfgTable, ::miHoYo::HYG::ExcelData::BSvnrTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSvnrTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSvnrTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSvnrTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSvnrTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSvnrTypeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSvnrTypeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRTYPECFGTABLE_GET___POS_OFFSET))(this);
		}
	};
}
