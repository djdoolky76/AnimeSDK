#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BHangoutTextCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x62882D0)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x62883B0)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x6287AB0)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x62876D0)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6288060)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6287EC0)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6288480)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6287A30)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x62883A0)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6287630)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6288200)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x62878C0)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6288690)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6288090)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6287ED0)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x6287BC0)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x6288760)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6288490)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6287D30)
#define MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6287800)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHangoutTextCfgTable_TypeDefinitionIndex = 26301;

	struct alignas(4) BHangoutTextCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHangoutTextCfg>* GetRows(::System::UInt32 E27CBEF792C7D558)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHangoutTextCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_GETROWS_OFFSET))(this, E27CBEF792C7D558);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHangoutTextCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHangoutTextCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHangoutTextCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHangoutTextCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHangoutTextCfg>* GetRows_1()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BHangoutTextCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_GETROWS_1_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 E27CBEF792C7D558)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, E27CBEF792C7D558);
		}

		/*
		::miHoYo::HYG::ExcelData::BHangoutTextCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHangoutTextCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHangoutTextCfg RowsByKey(::System::UInt32 E27CBEF792C7D558, ::System::String* FF8EC10CE898B15A)
		{
			return ((::miHoYo::HYG::ExcelData::BHangoutTextCfg(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_ROWSBYKEY_OFFSET))(this, E27CBEF792C7D558, FF8EC10CE898B15A);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHangoutTextCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHangoutTextCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHangoutTextCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHangoutTextCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHangoutTextCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHangoutTextCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHangoutTextCfgTable, ::miHoYo::HYG::ExcelData::BHangoutTextCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BHangoutTextCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BHangoutTextCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHangoutTextCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHangoutTextCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHangoutTextCfgTable, ::miHoYo::HYG::ExcelData::BHangoutTextCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 RowsUpperBound(::System::UInt32 E27CBEF792C7D558)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, E27CBEF792C7D558);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHANGOUTTEXTCFGTABLE_GET___INVALID_OFFSET))(this);
		}
	};
}
