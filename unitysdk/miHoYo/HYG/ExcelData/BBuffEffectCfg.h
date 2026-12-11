#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_CLIENTEFFECTPARAMSTR_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CBFF20)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_CLIENTEFFECTPARAMSTR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7CBFE60)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_CLIENTEFFECTTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CC0490)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_CLIENTEFFECTTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7CBFBE0)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_EFFECTPARAMSTR_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CC01C0)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_EFFECTPARAMSTR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7CBF950)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_EFFECTTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CBF050)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_EFFECTTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7CBF890)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CBFB10)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7CC03B0)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7CC0600)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET_CLIENTEFFECTPARAMSTR_OFFSET UNITYSDK_OFFSET(0x7CBFAD0)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET_CLIENTEFFECTTYPE_OFFSET UNITYSDK_OFFSET(0x7CC0750)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET_EFFECTNAME_OFFSET UNITYSDK_OFFSET(0x7CBFA10)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET_EFFECTPARAMSTR_OFFSET UNITYSDK_OFFSET(0x7CBFCA0)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET_EFFECTTYPE_OFFSET UNITYSDK_OFFSET(0x7CC05C0)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7CBEFA0)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET_ISCLIENTEFFECT_OFFSET UNITYSDK_OFFSET(0x7CC0050)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET_TEXTID_EFFECTNAME_OFFSET UNITYSDK_OFFSET(0x7CBEF20)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7CBF040)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7CC0480)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7CBF6A0)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7CBFE50)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CC00F0)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7CBFCE0)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7CBF720)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7CBF5D0)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7CBF440)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7CC02F0)
#define MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7CBF180)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBuffEffectCfg_TypeDefinitionIndex = 38627;

	struct alignas(4) BBuffEffectCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::EEF2130EE90ED77F get_textid_effectname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET_TEXTID_EFFECTNAME_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET_ID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean effecttype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_EFFECTTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BBuffEffectCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BBuffEffectCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBuffEffectCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBuffEffectCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBuffEffectCfg, ::miHoYo::HYG::ExcelData::BBuffEffectCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBuffEffectCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBuffEffectCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBuffEffectCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBuffEffectCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean effecttype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_EFFECTTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean effectparamstr_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_EFFECTPARAMSTR_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_effectname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET_EFFECTNAME_OFFSET))(this);
		}

		::System::String* get_clienteffectparamstr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET_CLIENTEFFECTPARAMSTR_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean clienteffecttype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_CLIENTEFFECTTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_effectparamstr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET_EFFECTPARAMSTR_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBuffEffectCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBuffEffectCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBuffEffectCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBuffEffectCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean clienteffectparamstr_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_CLIENTEFFECTPARAMSTR_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean clienteffectparamstr_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_CLIENTEFFECTPARAMSTR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_isclienteffect()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET_ISCLIENTEFFECT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBuffEffectCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBuffEffectCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBuffEffectCfg, ::miHoYo::HYG::ExcelData::BBuffEffectCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean effectparamstr_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_EFFECTPARAMSTR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BBuffEffectCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBuffEffectCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean clienteffecttype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_CLIENTEFFECTTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_effecttype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET_EFFECTTYPE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_clienteffecttype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBUFFEFFECTCFG_GET_CLIENTEFFECTTYPE_OFFSET))(this);
		}
	};
}
