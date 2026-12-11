#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropMutantTemplateCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BD96F0)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7BD9240)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7BD97C0)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7BD98D0)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7BD9230)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7BD9900)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7BD8CD0)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7BD9310)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7BD8ED0)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7BD8B60)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7BD8A90)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7BD9580)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7BD94B0)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7BD8D50)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7BD9030)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7BD9320)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7BD8F70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCropMutantTemplateCfgTable_TypeDefinitionIndex = 38109;

	struct alignas(4) BCropMutantTemplateCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCropMutantTemplateCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropMutantTemplateCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropMutantTemplateCfgTable, ::miHoYo::HYG::ExcelData::BCropMutantTemplateCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCropMutantTemplateCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropMutantTemplateCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropMutantTemplateCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropMutantTemplateCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCropMutantTemplateCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropMutantTemplateCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCropMutantTemplateCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropMutantTemplateCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropMutantTemplateCfgTable, ::miHoYo::HYG::ExcelData::BCropMutantTemplateCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCropMutantTemplateCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropMutantTemplateCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropMutantTemplateCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropMutantTemplateCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCropMutantTemplateCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTTEMPLATECFGTABLE_GET___EMPTY_OFFSET))(this);
		}
	};
}
