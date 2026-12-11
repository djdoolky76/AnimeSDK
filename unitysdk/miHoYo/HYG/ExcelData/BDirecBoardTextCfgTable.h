#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDirecBoardTextCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x63A3070)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63A3110)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x63A2E50)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x63A2F60)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x63A3060)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x63A2960)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x63A2970)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x63A3630)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x63A27F0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63A2F90)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63A2CE0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63A2B70)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x63A2890)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x63A29F0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x63A3430)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x63A31E0)
#define MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x63A3370)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDirecBoardTextCfgTable_TypeDefinitionIndex = 29304;

	struct alignas(4) BDirecBoardTextCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDirecBoardTextCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDirecBoardTextCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDirecBoardTextCfgTable, ::miHoYo::HYG::ExcelData::BDirecBoardTextCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDirecBoardTextCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BDirecBoardTextCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDirecBoardTextCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDirecBoardTextCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDirecBoardTextCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDirecBoardTextCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDirecBoardTextCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDirecBoardTextCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDirecBoardTextCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDirecBoardTextCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDirecBoardTextCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDirecBoardTextCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDirecBoardTextCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDirecBoardTextCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDirecBoardTextCfgTable, ::miHoYo::HYG::ExcelData::BDirecBoardTextCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDirecBoardTextCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDirecBoardTextCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BDirecBoardTextCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BDirecBoardTextCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDIRECBOARDTEXTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
