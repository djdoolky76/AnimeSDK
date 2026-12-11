#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BDisableParticipantCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E33110)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6E33BF0)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6E33010)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6E33390)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6E335C0)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6E33100)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6E331B0)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6E33000)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x6E332F0)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E33CC0)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6E33990)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E33740)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6E335D0)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x6E33810)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6E333C0)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6E33A60)
#define MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6E33230)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDisableParticipantCfgTable_TypeDefinitionIndex = 34756;

	struct alignas(4) BDisableParticipantCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDisableParticipantCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BDisableParticipantCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BDisableParticipantCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BDisableParticipantCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDisableParticipantCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDisableParticipantCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDisableParticipantCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDisableParticipantCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDisableParticipantCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDisableParticipantCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDisableParticipantCfgTable, ::miHoYo::HYG::ExcelData::BDisableParticipantCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BDisableParticipantCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BDisableParticipantCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDisableParticipantCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDisableParticipantCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDisableParticipantCfgTable, ::miHoYo::HYG::ExcelData::BDisableParticipantCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BDisableParticipantCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDisableParticipantCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDisableParticipantCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDisableParticipantCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDisableParticipantCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDisableParticipantCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDISABLEPARTICIPANTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
