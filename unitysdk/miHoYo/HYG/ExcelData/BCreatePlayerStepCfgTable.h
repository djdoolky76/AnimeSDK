#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BCreatePlayerStepCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AD9E70)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6AD9DA0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6AD9770)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6ADA170)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6AD9760)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6ADA080)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6AD96E0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6ADA090)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6AD9350)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6ADA0A0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6AD9570)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6AD9F10)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6AD9880)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6AD93F0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6AD9BA0)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6AD9A10)
#define MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6AD9950)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCreatePlayerStepCfgTable_TypeDefinitionIndex = 33318;

	struct alignas(4) BCreatePlayerStepCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg RowsByKey(::System::UInt32 A1201F449943CDAB)
		{
			return ((::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_ROWSBYKEY_OFFSET))(this, A1201F449943CDAB);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCreatePlayerStepCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerStepCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerStepCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerStepCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_GETROWS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCreatePlayerStepCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreatePlayerStepCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerStepCfgTable, ::miHoYo::HYG::ExcelData::BCreatePlayerStepCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BCreatePlayerStepCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCreatePlayerStepCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BCreatePlayerStepCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCreatePlayerStepCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerStepCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerStepCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCreatePlayerStepCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCreatePlayerStepCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCreatePlayerStepCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCreatePlayerStepCfgTable, ::miHoYo::HYG::ExcelData::BCreatePlayerStepCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCREATEPLAYERSTEPCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}
	};
}
