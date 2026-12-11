#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSaleBoxCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x82744C0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8274630)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x8274B10)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x8274020)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x8274060)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8274050)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8274440)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x82742C0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x8274900)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8274560)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x82742D0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82749A0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8273DD0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x8273EA0)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x8274700)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8274070)
#define MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x8274200)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSaleBoxCfgTable_TypeDefinitionIndex = 28522;

	struct alignas(4) BSaleBoxCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSaleBoxCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSaleBoxCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSaleBoxCfgTable, ::miHoYo::HYG::ExcelData::BSaleBoxCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BSaleBoxCfg RowsByKey(::System::UInt32 ECC79A2A91117FDC)
		{
			return ((::miHoYo::HYG::ExcelData::BSaleBoxCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_ROWSBYKEY_OFFSET))(this, ECC79A2A91117FDC);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BSaleBoxCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSaleBoxCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSaleBoxCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSaleBoxCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSaleBoxCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSaleBoxCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSaleBoxCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSaleBoxCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSaleBoxCfgTable, ::miHoYo::HYG::ExcelData::BSaleBoxCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSaleBoxCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BSaleBoxCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSaleBoxCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSaleBoxCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSaleBoxCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSaleBoxCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSaleBoxCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSaleBoxCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSALEBOXCFGTABLE_GETROWS_OFFSET))(this);
		}
	};
}
