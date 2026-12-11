#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMusAppTypeCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x67E7250)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67E7020)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x67E7100)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x67E7220)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x67E7010)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x67E70F0)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x67E6AA0)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x67E7210)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x67E7460)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67E6D20)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67E6780)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67E72F0)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67E66B0)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x67E6E90)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x67E6B20)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67E6850)
#define MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x67E69E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMusAppTypeCfgTable_TypeDefinitionIndex = 26608;

	struct alignas(4) BMusAppTypeCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMusAppTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMusAppTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMusAppTypeCfgTable, ::miHoYo::HYG::ExcelData::BMusAppTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMusAppTypeCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMusAppTypeCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMusAppTypeCfgTable, ::miHoYo::HYG::ExcelData::BMusAppTypeCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BMusAppTypeCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMusAppTypeCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMusAppTypeCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMusAppTypeCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMusAppTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMusAppTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMusAppTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMusAppTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BMusAppTypeCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BMusAppTypeCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMusAppTypeCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMusAppTypeCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMusAppTypeCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMusAppTypeCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMusAppTypeCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMusAppTypeCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMUSAPPTYPECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}
