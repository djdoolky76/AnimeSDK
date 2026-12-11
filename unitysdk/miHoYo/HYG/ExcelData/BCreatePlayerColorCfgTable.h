#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCreatePlayerColorCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E405D0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7E40FD0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x7E410A0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7E404C0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7E40480)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7E404B0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7E40E50)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7E40670)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7E40B50)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7E40C20)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E409E0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7E403B0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7E413D0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7E40E60)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7E40860)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x7E406F0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x7E40240)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7E411D0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7E40CC0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7E40B60)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCreatePlayerColorCfgTable_TypeDefinitionIndex = 39531;

	struct alignas(4) BCreatePlayerColorCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 RowsUpperBound(::System::UInt32 A1201F449943CDAB)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, A1201F449943CDAB);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCreatePlayerColorCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreatePlayerColorCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerColorCfgTable, ::miHoYo::HYG::ExcelData::BCreatePlayerColorCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 A1201F449943CDAB)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, A1201F449943CDAB);
		}

		::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg RowsByKey(::System::UInt32 A1201F449943CDAB)
		{
			return ((::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_ROWSBYKEY_OFFSET))(this, A1201F449943CDAB);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCreatePlayerColorCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerColorCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerColorCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerColorCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCreatePlayerColorCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCreatePlayerColorCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCreatePlayerColorCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerColorCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerColorCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerColorCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg>* GetRows_1(::System::UInt32 A1201F449943CDAB)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_GETROWS_1_OFFSET))(this, A1201F449943CDAB);
		}

		::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCreatePlayerColorCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCreatePlayerColorCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreatePlayerColorCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerColorCfgTable, ::miHoYo::HYG::ExcelData::BCreatePlayerColorCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERCOLORCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
