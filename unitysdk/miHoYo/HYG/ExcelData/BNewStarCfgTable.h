#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNewStarCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x815A0A0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8159A60)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x8159940)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x815A070)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x8159A50)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8159B30)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x81597F0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x815A140)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x8159500)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8159F00)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8159CC0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8159D90)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8159870)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x8159B40)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x815A150)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x81595A0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x8159730)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNewStarCfgTable_TypeDefinitionIndex = 27888;

	struct alignas(4) BNewStarCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNewStarCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNewStarCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNewStarCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNewStarCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewStarCfgTable, ::miHoYo::HYG::ExcelData::BNewStarCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNewStarCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNewStarCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_GETROWS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNewStarCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNewStarCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNewStarCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNewStarCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewStarCfgTable, ::miHoYo::HYG::ExcelData::BNewStarCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNewStarCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewStarCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewStarCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewStarCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNewStarCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewStarCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewStarCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewStarCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNewStarCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNewStarCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}
	};
}
