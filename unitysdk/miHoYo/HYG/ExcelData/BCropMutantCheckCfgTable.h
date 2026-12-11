#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCropMutantCheckCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x752B730)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x752BF70)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x752B420)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x752BAE0)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x752BB10)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x752B600)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x752B610)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x752B350)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x752B690)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x752BEA0)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x752B800)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x752B970)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x752B530)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x752BD20)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x752BB20)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x752C040)
#define MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x752B360)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCropMutantCheckCfgTable_TypeDefinitionIndex = 37961;

	struct alignas(4) BCropMutantCheckCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCropMutantCheckCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCropMutantCheckCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCropMutantCheckCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropMutantCheckCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropMutantCheckCfgTable, ::miHoYo::HYG::ExcelData::BCropMutantCheckCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCropMutantCheckCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropMutantCheckCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropMutantCheckCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropMutantCheckCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCropMutantCheckCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropMutantCheckCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropMutantCheckCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropMutantCheckCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_GET___BB_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCropMutantCheckCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCropMutantCheckCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BCropMutantCheckCfg RowsByKey(::System::UInt32 F753CBB9DD60DFD6)
		{
			return ((::miHoYo::HYG::ExcelData::BCropMutantCheckCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_ROWSBYKEY_OFFSET))(this, F753CBB9DD60DFD6);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCropMutantCheckCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropMutantCheckCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropMutantCheckCfgTable, ::miHoYo::HYG::ExcelData::BCropMutantCheckCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCropMutantCheckCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropMutantCheckCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPMUTANTCHECKCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
