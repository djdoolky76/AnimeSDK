#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BOutfitsAudioCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6637250)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6636E80)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x6636B00)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x6636C10)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x6636F50)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6636820)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66369B0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x6636830)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x66371B0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6636C40)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6636840)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6636D10)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6636A30)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x66364A0)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x6636620)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6637020)
#define MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x6636F60)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BOutfitsAudioCfgTable_TypeDefinitionIndex = 30786;

	struct alignas(4) BOutfitsAudioCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BOutfitsAudioCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BOutfitsAudioCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::miHoYo::HYG::ExcelData::BOutfitsAudioCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BOutfitsAudioCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BOutfitsAudioCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsAudioCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsAudioCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsAudioCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BOutfitsAudioCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOutfitsAudioCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsAudioCfgTable, ::miHoYo::HYG::ExcelData::BOutfitsAudioCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BOutfitsAudioCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BOutfitsAudioCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BOutfitsAudioCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BOutfitsAudioCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsAudioCfgTable, ::miHoYo::HYG::ExcelData::BOutfitsAudioCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BOutfitsAudioCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsAudioCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BOutfitsAudioCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BOutfitsAudioCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BOutfitsAudioCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BOutfitsAudioCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BOUTFITSAUDIOCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
