#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BNpcFstClassifyCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D50FB0)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6D50ED0)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6D50AD0)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6D51640)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6D50FA0)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6D50BE0)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6D50A50)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6D50BF0)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6D51050)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D51570)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6D508E0)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6D51400)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6D50C00)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6D51280)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6D50CD0)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6D510F0)
#define MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6D50820)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcFstClassifyCfgTable_TypeDefinitionIndex = 34500;

	struct alignas(4) BNpcFstClassifyCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcFstClassifyCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFstClassifyCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFstClassifyCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFstClassifyCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcFstClassifyCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFstClassifyCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFstClassifyCfgTable, ::miHoYo::HYG::ExcelData::BNpcFstClassifyCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcFstClassifyCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFstClassifyCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg RowsByKey(::System::UInt32 B596FE3B098554BE)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcFstClassifyCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_ROWSBYKEY_OFFSET))(this, B596FE3B098554BE);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcFstClassifyCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFstClassifyCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFstClassifyCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcFstClassifyCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcFstClassifyCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcFstClassifyCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcFstClassifyCfgTable, ::miHoYo::HYG::ExcelData::BNpcFstClassifyCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCFSTCLASSIFYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
