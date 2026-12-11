#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBpShowCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CC8EC0)
#define MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7CC8510)
#define MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7CC8F90)
#define MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7CC8A40)
#define MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7CC8A30)
#define MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7CC8A20)
#define MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7CC86A0)
#define MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7CC8500)
#define MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7CC87F0)
#define MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CC90A0)
#define MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7CC8720)
#define MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CC9210)
#define MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7CC8A70)
#define MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7CC8D40)
#define MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7CC8B40)
#define MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7CC8890)
#define MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7CC85E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBpShowCfgTable_TypeDefinitionIndex = 38644;

	struct alignas(4) BBpShowCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBpShowCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBpShowCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBpShowCfgTable, ::miHoYo::HYG::ExcelData::BBpShowCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBpShowCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBpShowCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBpShowCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBpShowCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBpShowCfgTable, ::miHoYo::HYG::ExcelData::BBpShowCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BBpShowCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BBpShowCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BBpShowCfg RowsByKey(::System::UInt32 EE9BB6C0DAD842F5)
		{
			return ((::miHoYo::HYG::ExcelData::BBpShowCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_ROWSBYKEY_OFFSET))(this, EE9BB6C0DAD842F5);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBpShowCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBpShowCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBpShowCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBpShowCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBpShowCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBpShowCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBpShowCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBpShowCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBpShowCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBpShowCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBPSHOWCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
