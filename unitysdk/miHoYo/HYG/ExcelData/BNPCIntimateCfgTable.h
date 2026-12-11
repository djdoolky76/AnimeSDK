#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNPCIntimateCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7471DA0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7472A80)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7472B60)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7472A40)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7472200)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7472B50)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7471E40)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7472A70)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7472830)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74728D0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x74725E0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7472510)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x74722D0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x74726B0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7471EC0)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7472440)
#define MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7472210)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNPCIntimateCfgTable_TypeDefinitionIndex = 37549;

	struct alignas(4) BNPCIntimateCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BNPCIntimateCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCIntimateCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNPCIntimateCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCIntimateCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCIntimateCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCIntimateCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNPCIntimateCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCIntimateCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNPCIntimateCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCIntimateCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCIntimateCfgTable, ::miHoYo::HYG::ExcelData::BNPCIntimateCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNPCIntimateCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNPCIntimateCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCIntimateCfgTable, ::miHoYo::HYG::ExcelData::BNPCIntimateCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BNPCIntimateCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BNPCIntimateCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNPCIntimateCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCIntimateCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNPCIntimateCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNPCIntimateCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNPCIntimateCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNPCIntimateCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCINTIMATECFGTABLE_GETROWS_OFFSET))(this);
		}
	};
}
