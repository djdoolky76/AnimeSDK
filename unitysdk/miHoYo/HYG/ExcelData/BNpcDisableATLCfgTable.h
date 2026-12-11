#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcDisableATLCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x689FDB0)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x689FCE0)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x68A07F0)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x68A0480)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x68A04B0)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x68A0040)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x689FE50)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x68A0900)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x689FAC0)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68A04C0)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x689FED0)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68A0590)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x68A0310)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x689FB60)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x68A0110)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x68A0660)
#define MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x68A0050)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcDisableATLCfgTable_TypeDefinitionIndex = 31916;

	struct alignas(4) BNpcDisableATLCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcDisableATLCfg RowsByKey(::System::String* F87AC9A7AD87B81C)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDisableATLCfg(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_ROWSBYKEY_OFFSET))(this, F87AC9A7AD87B81C);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcDisableATLCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDisableATLCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDisableATLCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDisableATLCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BNpcDisableATLCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDisableATLCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcDisableATLCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDisableATLCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDisableATLCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcDisableATLCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcDisableATLCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcDisableATLCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDisableATLCfgTable, ::miHoYo::HYG::ExcelData::BNpcDisableATLCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcDisableATLCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcDisableATLCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcDisableATLCfgTable, ::miHoYo::HYG::ExcelData::BNpcDisableATLCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNpcDisableATLCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcDisableATLCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcDisableATLCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcDisableATLCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCDISABLEATLCFGTABLE_GET___POS_OFFSET))(this);
		}
	};
}
