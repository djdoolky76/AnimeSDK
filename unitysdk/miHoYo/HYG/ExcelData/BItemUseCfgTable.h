#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BItemUseCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FD0B00)
#define MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7FD15F0)
#define MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7FD16D0)
#define MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7FD12C0)
#define MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7FD1540)
#define MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7FD16C0)
#define MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7FD0BA0)
#define MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7FD0CF0)
#define MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7FD1550)
#define MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FD0F00)
#define MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7FD0C20)
#define MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FD17E0)
#define MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7FD11F0)
#define MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7FD1070)
#define MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7FD0D00)
#define MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7FD12F0)
#define MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7FD1480)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BItemUseCfgTable_TypeDefinitionIndex = 40206;

	struct alignas(4) BItemUseCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BItemUseCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemUseCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemUseCfgTable, ::miHoYo::HYG::ExcelData::BItemUseCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BItemUseCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BItemUseCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BItemUseCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemUseCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemUseCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemUseCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BItemUseCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BItemUseCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BItemUseCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemUseCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemUseCfgTable, ::miHoYo::HYG::ExcelData::BItemUseCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BItemUseCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BItemUseCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BItemUseCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BItemUseCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BItemUseCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemUseCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemUseCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemUseCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMUSECFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
