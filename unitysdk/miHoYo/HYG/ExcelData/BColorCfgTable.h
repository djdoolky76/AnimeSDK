#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BColorCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x682F590)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x682F9C0)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x682FD40)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x682F820)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6830250)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x68300A0)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x682F630)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x682FB30)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x682FA90)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6830180)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x682F850)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68300B0)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x682F6B0)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x682F410)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x682FB40)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x682FF10)
#define MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x682FE50)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BColorCfgTable_TypeDefinitionIndex = 26759;

	struct alignas(4) BColorCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BColorCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BColorCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BColorCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BColorCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BColorCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BColorCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BColorCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BColorCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BColorCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BColorCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BColorCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BColorCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BColorCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorCfgTable, ::miHoYo::HYG::ExcelData::BColorCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BColorCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BColorCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BColorCfgTable, ::miHoYo::HYG::ExcelData::BColorCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCOLORCFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
