#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BBuffEffectCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x675EA40)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x675DEC0)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x675E020)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x675E2B0)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x675EA30)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x675E010)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x675DF90)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x675E510)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x675EAE0)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x675E760)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x675E5F0)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x675E520)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x675E3A0)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x675E130)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x675E830)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x675EB80)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x675E2E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBuffEffectCfgTable_TypeDefinitionIndex = 31446;

	struct alignas(4) BBuffEffectCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBuffEffectCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BBuffEffectCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_GETROWS_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BBuffEffectCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BBuffEffectCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBuffEffectCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBuffEffectCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBuffEffectCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBuffEffectCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBuffEffectCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBuffEffectCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBuffEffectCfgTable, ::miHoYo::HYG::ExcelData::BBuffEffectCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBuffEffectCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBuffEffectCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBuffEffectCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBuffEffectCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBuffEffectCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBuffEffectCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBuffEffectCfgTable, ::miHoYo::HYG::ExcelData::BBuffEffectCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::miHoYo::HYG::ExcelData::BBuffEffectCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BBuffEffectCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBuffEffectCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBuffEffectCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
