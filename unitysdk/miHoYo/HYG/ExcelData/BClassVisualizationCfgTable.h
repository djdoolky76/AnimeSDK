#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BClassVisualizationCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7212760)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7212CE0)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x72124D0)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7212DB0)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7212DE0)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7212C00)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7212800)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7212A80)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7212370)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7212C10)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7212A90)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7213050)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7212DF0)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x72125E0)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7212880)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7212EC0)
#define MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7212410)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BClassVisualizationCfgTable_TypeDefinitionIndex = 36570;

	struct alignas(4) BClassVisualizationCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BClassVisualizationCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BClassVisualizationCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BClassVisualizationCfg RowsByKey(::System::UInt32 E56AE0441B533CB8)
		{
			return ((::miHoYo::HYG::ExcelData::BClassVisualizationCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_ROWSBYKEY_OFFSET))(this, E56AE0441B533CB8);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::miHoYo::HYG::ExcelData::BClassVisualizationCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BClassVisualizationCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BClassVisualizationCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BClassVisualizationCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BClassVisualizationCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BClassVisualizationCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BClassVisualizationCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BClassVisualizationCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BClassVisualizationCfgTable, ::miHoYo::HYG::ExcelData::BClassVisualizationCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BClassVisualizationCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BClassVisualizationCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BClassVisualizationCfgTable, ::miHoYo::HYG::ExcelData::BClassVisualizationCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BClassVisualizationCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BClassVisualizationCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BClassVisualizationCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BClassVisualizationCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BClassVisualizationCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BClassVisualizationCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCLASSVISUALIZATIONCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
