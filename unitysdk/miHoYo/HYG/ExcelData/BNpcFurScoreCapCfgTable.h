#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcFurScoreCapCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x66279E0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6627300)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6627B50)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6627760)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6626EE0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x66273D0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6627060)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x66272F0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x66270E0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6627C60)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6627180)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6627A80)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6626EF0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x66275E0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x66273E0)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6627790)
#define MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6627920)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcFurScoreCapCfgTable_TypeDefinitionIndex = 30745;

	struct alignas(4) BNpcFurScoreCapCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfgTable, ::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfgTable, ::miHoYo::HYG::ExcelData::BNpcFurScoreCapCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFURSCORECAPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
