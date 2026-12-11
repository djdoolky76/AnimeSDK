#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BAvatarUnlockCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6569640)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6568C00)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6568CD0)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6569610)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6568BF0)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6569600)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6568AA0)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x65693F0)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6569850)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6568DE0)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6568B20)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65696E0)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6569320)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x65691A0)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6569400)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6568F50)
#define MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x65690E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAvatarUnlockCfgTable_TypeDefinitionIndex = 30258;

	struct alignas(4) BAvatarUnlockCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAvatarUnlockCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAvatarUnlockCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAvatarUnlockCfgTable, ::miHoYo::HYG::ExcelData::BAvatarUnlockCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAvatarUnlockCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BAvatarUnlockCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAvatarUnlockCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAvatarUnlockCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAvatarUnlockCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAvatarUnlockCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BAvatarUnlockCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAvatarUnlockCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BAvatarUnlockCfg RowsByKey(::System::UInt32 FE73D37582580A45)
		{
			return ((::miHoYo::HYG::ExcelData::BAvatarUnlockCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_ROWSBYKEY_OFFSET))(this, FE73D37582580A45);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAvatarUnlockCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAvatarUnlockCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAvatarUnlockCfgTable, ::miHoYo::HYG::ExcelData::BAvatarUnlockCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BAvatarUnlockCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BAvatarUnlockCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAvatarUnlockCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAvatarUnlockCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAvatarUnlockCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAvatarUnlockCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAVATARUNLOCKCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
