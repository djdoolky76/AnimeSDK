#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BImpressionCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FA4B10)
#define MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6FA4550)
#define MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6FA42A0)
#define MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6FA4260)
#define MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6FA4EB0)
#define MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6FA48C0)
#define MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6FA4070)
#define MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6FA4290)
#define MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6FA4620)
#define MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FA4480)
#define MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6FA40F0)
#define MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6FA4BB0)
#define MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6FA43B0)
#define MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6FA48D0)
#define MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6FA46C0)
#define MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6FA4D20)
#define MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6FA4A50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BImpressionCfgTable_TypeDefinitionIndex = 35143;

	struct alignas(4) BImpressionCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BImpressionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BImpressionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BImpressionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BImpressionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BImpressionCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BImpressionCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BImpressionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BImpressionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BImpressionCfgTable, ::miHoYo::HYG::ExcelData::BImpressionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BImpressionCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BImpressionCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BImpressionCfgTable, ::miHoYo::HYG::ExcelData::BImpressionCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BImpressionCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BImpressionCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BImpressionCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BImpressionCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BImpressionCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BImpressionCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BImpressionCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BImpressionCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BImpressionCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BImpressionCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BIMPRESSIONCFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
