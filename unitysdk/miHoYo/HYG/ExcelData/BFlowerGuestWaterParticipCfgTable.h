#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BFlowerGuestWaterParticipCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6726FD0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6726910)
#define MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6727400)
#define MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6726F90)
#define MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x67275E0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6726FC0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6726DA0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6727070)
#define MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x67275F0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6727510)
#define MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6726E20)
#define MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6726C30)
#define MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6726840)
#define MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6727280)
#define MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6727080)
#define MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x67269E0)
#define MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6726B70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BFlowerGuestWaterParticipCfgTable_TypeDefinitionIndex = 31298;

	struct alignas(4) BFlowerGuestWaterParticipCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfgTable, ::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_GET___POS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfgTable, ::miHoYo::HYG::ExcelData::BFlowerGuestWaterParticipCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BFLOWERGUESTWATERPARTICIPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}
	};
}
