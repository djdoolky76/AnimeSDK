#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BMotivePersonalityCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x725E3A0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x725E100)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x725E290)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x725E440)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x725E280)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x725E760)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x725DE80)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x725E1D0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x725E1E0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x725DD10)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x725D920)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x725E5F0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x725DC40)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x725E470)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x725DF00)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x725D9F0)
#define MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x725DB80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMotivePersonalityCfgTable_TypeDefinitionIndex = 36731;

	struct alignas(4) BMotivePersonalityCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMotivePersonalityCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMotivePersonalityCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotivePersonalityCfgTable, ::miHoYo::HYG::ExcelData::BMotivePersonalityCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BMotivePersonalityCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMotivePersonalityCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMotivePersonalityCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMotivePersonalityCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotivePersonalityCfgTable, ::miHoYo::HYG::ExcelData::BMotivePersonalityCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMotivePersonalityCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotivePersonalityCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotivePersonalityCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotivePersonalityCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BMotivePersonalityCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BMotivePersonalityCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMotivePersonalityCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BMotivePersonalityCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BMotivePersonalityCfg RowsByKey(::System::UInt32 BEBEE30ED7FDF57E)
		{
			return ((::miHoYo::HYG::ExcelData::BMotivePersonalityCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_ROWSBYKEY_OFFSET))(this, BEBEE30ED7FDF57E);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMotivePersonalityCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotivePersonalityCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMotivePersonalityCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMotivePersonalityCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMOTIVEPERSONALITYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}
	};
}
