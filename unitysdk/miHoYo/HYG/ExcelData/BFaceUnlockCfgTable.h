#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFaceUnlockCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7139420)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7139720)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7139B00)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7139800)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x71397F0)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7139130)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7138F30)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x71394C0)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7139140)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71392B0)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x71391E0)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7139C10)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7139830)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7138FB0)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7139900)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x71394D0)
#define MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7139660)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFaceUnlockCfgTable_TypeDefinitionIndex = 36024;

	struct alignas(4) BFaceUnlockCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFaceUnlockCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BFaceUnlockCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFaceUnlockCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFaceUnlockCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFaceUnlockCfgTable, ::miHoYo::HYG::ExcelData::BFaceUnlockCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFaceUnlockCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFaceUnlockCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFaceUnlockCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFaceUnlockCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFaceUnlockCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFaceUnlockCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFaceUnlockCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFaceUnlockCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFaceUnlockCfgTable, ::miHoYo::HYG::ExcelData::BFaceUnlockCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BFaceUnlockCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFaceUnlockCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFaceUnlockCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFaceUnlockCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFaceUnlockCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFaceUnlockCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFaceUnlockCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFaceUnlockCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFACEUNLOCKCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
