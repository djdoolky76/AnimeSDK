#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMessageBoardCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E30B50)
#define MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E30820)
#define MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7E301E0)
#define MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7E30990)
#define MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E30800)
#define MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E307F0)
#define MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E2FFE0)
#define MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E30810)
#define MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7E308F0)
#define MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E303B0)
#define MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E2FE70)
#define MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E30480)
#define MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E2FDA0)
#define MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7E30060)
#define MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7E305F0)
#define MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E309C0)
#define MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7E302F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMessageBoardCfgTable_TypeDefinitionIndex = 39476;

	struct alignas(4) BMessageBoardCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMessageBoardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMessageBoardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMessageBoardCfgTable, ::miHoYo::HYG::ExcelData::BMessageBoardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMessageBoardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMessageBoardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMessageBoardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMessageBoardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BMessageBoardCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BMessageBoardCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMessageBoardCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMessageBoardCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMessageBoardCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMessageBoardCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMessageBoardCfgTable, ::miHoYo::HYG::ExcelData::BMessageBoardCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMessageBoardCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMessageBoardCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMessageBoardCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMessageBoardCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BMessageBoardCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMessageBoardCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMessageBoardCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMessageBoardCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMESSAGEBOARDCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
