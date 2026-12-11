#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSelfieATLCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8079EB0)
#define MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x807A370)
#define MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x8079BC0)
#define MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x8079E60)
#define MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x8079EA0)
#define MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8079BB0)
#define MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8079B30)
#define MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x8079E90)
#define MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x807A2D0)
#define MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x807A5E0)
#define MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x807A510)
#define MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x807A440)
#define MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x80799C0)
#define MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x8079F50)
#define MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x807A0D0)
#define MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8079CD0)
#define MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x8079900)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSelfieATLCfgTable_TypeDefinitionIndex = 40561;

	struct alignas(4) BSelfieATLCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSelfieATLCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSelfieATLCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSelfieATLCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSelfieATLCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSelfieATLCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSelfieATLCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSelfieATLCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSelfieATLCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSelfieATLCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BSelfieATLCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BSelfieATLCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BSelfieATLCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSelfieATLCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSelfieATLCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSelfieATLCfgTable, ::miHoYo::HYG::ExcelData::BSelfieATLCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSelfieATLCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSelfieATLCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSelfieATLCfgTable, ::miHoYo::HYG::ExcelData::BSelfieATLCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSelfieATLCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSelfieATLCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSelfieATLCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSelfieATLCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSELFIEATLCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
