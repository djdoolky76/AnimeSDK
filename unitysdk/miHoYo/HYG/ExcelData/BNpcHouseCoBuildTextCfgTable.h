#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcHouseCoBuildTextCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6802AC0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6802E90)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x68029B0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6802770)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x68027A0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6802C40)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x68026F0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6802B60)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6802360)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6802DC0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6802C50)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6802B70)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6802580)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6802400)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x68027B0)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6802110)
#define MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x68022A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcHouseCoBuildTextCfgTable_TypeDefinitionIndex = 26658;

	struct alignas(4) BNpcHouseCoBuildTextCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfgTable, ::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfgTable, ::miHoYo::HYG::ExcelData::BNpcHouseCoBuildTextCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCHOUSECOBUILDTEXTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
