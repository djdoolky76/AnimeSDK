#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCodexFeatureUnlockCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x67C7D20)
#define MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x67C79D0)
#define MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_GETROWS_1_OFFSET UNITYSDK_OFFSET(0x67C80E0)
#define MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x67C7AA0)
#define MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x67C74D0)
#define MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x67C8690)
#define MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x67C8210)
#define MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x67C7950)
#define MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x67C8000)
#define MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x67C7430)
#define MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67C7F30)
#define MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x67C7BB0)
#define MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x67C8010)
#define MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x67C7DC0)
#define MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x67C8390)
#define MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_ROWSLOWERBOUND_OFFSET UNITYSDK_OFFSET(0x67C8220)
#define MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_ROWSUPPERBOUND_OFFSET UNITYSDK_OFFSET(0x67C8520)
#define MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x67C7500)
#define MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67C7700)
#define MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x67C7890)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCodexFeatureUnlockCfgTable_TypeDefinitionIndex = 26529;

	struct alignas(4) BCodexFeatureUnlockCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfgTable, ::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfgTable, ::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfg>* GetRows_1(::System::UInt32 B24ED795DD82F703)
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfg>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_GETROWS_1_OFFSET))(this, B24ED795DD82F703);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 RowsLowerBound(::System::UInt32 B24ED795DD82F703)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_ROWSLOWERBOUND_OFFSET))(this, B24ED795DD82F703);
		}

		::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfg RowsByKey(::System::UInt32 B24ED795DD82F703, ::System::UInt32 B87F71C1D8C0A03E)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexFeatureUnlockCfg(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_ROWSBYKEY_OFFSET))(this, B24ED795DD82F703, B87F71C1D8C0A03E);
		}

		::System::Int32 RowsUpperBound(::System::UInt32 B24ED795DD82F703)
		{
			return ((::System::Int32(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_ROWSUPPERBOUND_OFFSET))(this, B24ED795DD82F703);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXFEATUREUNLOCKCFGTABLE_GET___BB_OFFSET))(this);
		}
	};
}
