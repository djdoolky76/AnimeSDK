#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BSecretSantaActivityCfg.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x82B8130)
#define MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82B8490)
#define MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_GETROWS_OFFSET UNITYSDK_OFFSET(0x82B8C30)
#define MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_GET_ROWSLENGTH_OFFSET UNITYSDK_OFFSET(0x82B8860)
#define MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_GET___BB_OFFSET UNITYSDK_OFFSET(0x82B8DF0)
#define MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x82B8DE0)
#define MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x82B81D0)
#define MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_GET___POS_OFFSET UNITYSDK_OFFSET(0x82B8C20)
#define MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_ISMULTIMAP_OFFSET UNITYSDK_OFFSET(0x82B8D40)
#define MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82B8560)
#define MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x82B8250)
#define MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82B8790)
#define MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x82B8320)
#define MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_ROWSBYKEY_OFFSET UNITYSDK_OFFSET(0x82B7FB0)
#define MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_ROWS_OFFSET UNITYSDK_OFFSET(0x82B8890)
#define MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE___ASSIGN_OFFSET UNITYSDK_OFFSET(0x82B8A90)
#define MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE___INIT_OFFSET UNITYSDK_OFFSET(0x82B86D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSecretSantaActivityCfgTable_TypeDefinitionIndex = 28663;

	struct alignas(4) BSecretSantaActivityCfgTable
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::miHoYo::HYG::ExcelData::BSecretSantaActivityCfg RowsByKey(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BSecretSantaActivityCfg(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_ROWSBYKEY_OFFSET))(this, F91819856C862CCF);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSecretSantaActivityCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSecretSantaActivityCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSecretSantaActivityCfgTable, ::miHoYo::HYG::ExcelData::BSecretSantaActivityCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSecretSantaActivityCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSecretSantaActivityCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSecretSantaActivityCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSecretSantaActivityCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSecretSantaActivityCfgTable EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSecretSantaActivityCfgTable> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSecretSantaActivityCfgTable, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSecretSantaActivityCfgTable>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSecretSantaActivityCfgTable EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSecretSantaActivityCfgTable B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSecretSantaActivityCfgTable, ::miHoYo::HYG::ExcelData::BSecretSantaActivityCfgTable))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get_RowsLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_GET_ROWSLENGTH_OFFSET))(this);
		}

		::miHoYo::HYG::ExcelData::BSecretSantaActivityCfg Rows(::System::Int32 E529A3C82D2B0608)
		{
			return ((::miHoYo::HYG::ExcelData::BSecretSantaActivityCfg(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_ROWS_OFFSET))(this, E529A3C82D2B0608);
		}

		/*
		::miHoYo::HYG::ExcelData::BSecretSantaActivityCfgTable __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSecretSantaActivityCfgTable(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_GET___POS_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSecretSantaActivityCfg>* GetRows()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::ExcelData::BSecretSantaActivityCfg>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_GETROWS_OFFSET))(this);
		}

		::System::Boolean IsMultiMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_ISMULTIMAP_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSECRETSANTAACTIVITYCFGTABLE_GET___INVALID_OFFSET))(this);
		}
	};
}
