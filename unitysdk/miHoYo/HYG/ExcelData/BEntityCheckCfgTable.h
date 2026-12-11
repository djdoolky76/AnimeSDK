#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BEntityCheckCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CA2B80)
#define MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7CA2F00)
#define MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x7CA2180)
#define MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x7CA28B0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x7CA2B60)
#define MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7CA28A0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7CA2AE0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x7CA2B70)
#define MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x7CA2730)
#define MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CA2C20)
#define MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7CA27D0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CA2D90)
#define MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7CA2660)
#define MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x7CA2350)
#define MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x7CA28E0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7CA24D0)
#define MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x7CA2290)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEntityCheckCfgTable_TypeDefinitionIndex = 38557;

	struct alignas(4) BEntityCheckCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEntityCheckCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BEntityCheckCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::miHoYo::HYG::ExcelData::BEntityCheckCfg RowsByKey(::System::UInt32 FF1BC290F4E0CCB1)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityCheckCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_ROWSBYKEY_OFFSET))(this, FF1BC290F4E0CCB1);
		}

		/*
		::miHoYo::HYG::ExcelData::BEntityCheckCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityCheckCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEntityCheckCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntityCheckCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityCheckCfgTable, ::miHoYo::HYG::ExcelData::BEntityCheckCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEntityCheckCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEntityCheckCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityCheckCfgTable, ::miHoYo::HYG::ExcelData::BEntityCheckCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BEntityCheckCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BEntityCheckCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEntityCheckCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityCheckCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityCheckCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityCheckCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEntityCheckCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityCheckCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEntityCheckCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEntityCheckCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENTITYCHECKCFGTABLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
