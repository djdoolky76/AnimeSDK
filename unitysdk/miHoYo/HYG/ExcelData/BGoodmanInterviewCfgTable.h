#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BGoodmanInterviewCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x8012F60)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x80130B0)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x80136D0)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x8013470)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x8012F50)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x80139E0)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8013030)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x80132F0)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x80133D0)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80139F0)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8013560)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8013300)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8013180)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x8012DD0)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x80137E0)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8013AC0)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x80134A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGoodmanInterviewCfgTable_TypeDefinitionIndex = 40380;

	struct alignas(4) BGoodmanInterviewCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGoodmanInterviewCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGoodmanInterviewCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGoodmanInterviewCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGoodmanInterviewCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGoodmanInterviewCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGoodmanInterviewCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGoodmanInterviewCfgTable, ::miHoYo::HYG::ExcelData::BGoodmanInterviewCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGoodmanInterviewCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGoodmanInterviewCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGoodmanInterviewCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGoodmanInterviewCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGoodmanInterviewCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGoodmanInterviewCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGoodmanInterviewCfgTable, ::miHoYo::HYG::ExcelData::BGoodmanInterviewCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BGoodmanInterviewCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGoodmanInterviewCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
