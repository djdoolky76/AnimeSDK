#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_CONDITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x70D7B00)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_CONDITION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x70D82A0)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x70D87D0)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x70D81D0)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x70D83B0)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_GET_CONDITIONWEIGHT_OFFSET UNITYSDK_OFFSET(0x70D7CD0)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0x70D8360)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x70D7C30)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x70D87C0)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x70D7D70)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x70D8740)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x70D83A0)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x70D8A30)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x70D8960)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x70D85D0)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x70D8500)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x70D8040)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x70D88A0)
#define MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x70D7D80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRecWeightCfg_TypeDefinitionIndex = 35792;

	struct alignas(4) BRecWeightCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean condition_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_CONDITION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_conditionweight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_GET_CONDITIONWEIGHT_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BRecWeightCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BRecWeightCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean condition_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_CONDITION_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_condition()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_GET_CONDITION_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRecWeightCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRecWeightCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecWeightCfg, ::miHoYo::HYG::ExcelData::BRecWeightCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRecWeightCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecWeightCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecWeightCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecWeightCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::miHoYo::HYG::ExcelData::BRecWeightCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRecWeightCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRecWeightCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRecWeightCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecWeightCfg, ::miHoYo::HYG::ExcelData::BRecWeightCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRecWeightCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecWeightCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRecWeightCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRecWeightCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRECWEIGHTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
