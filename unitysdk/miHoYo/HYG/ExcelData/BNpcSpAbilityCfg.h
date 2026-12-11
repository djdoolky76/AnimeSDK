#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_ABILITY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7026120)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_ABILITY_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7026B10)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7026A40)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7027220)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7026320)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET_ABILITY_OFFSET UNITYSDK_OFFSET(0x7026C90)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET_BOXCAP_OFFSET UNITYSDK_OFFSET(0x7026D80)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET_BOXSEEDTAG_OFFSET UNITYSDK_OFFSET(0x7026E20)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7026470)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x7026CE0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET_PLANTINGPERIOD_OFFSET UNITYSDK_OFFSET(0x7026BD0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET_SEEDBOXSLOT_OFFSET UNITYSDK_OFFSET(0x7027180)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET_SEED_OFFSET UNITYSDK_OFFSET(0x70272F0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET_SPPARAMS_OFFSET UNITYSDK_OFFSET(0x7026510)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7026C70)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7026CD0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7026780)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7026C80)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7026800)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7026250)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7026970)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7026610)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_SPPARAMS_EQUALS_OFFSET UNITYSDK_OFFSET(0x7027050)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_SPPARAMS_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7027650)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7026EC0)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7026550)
#define MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7027390)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcSpAbilityCfg_TypeDefinitionIndex = 35435;

	struct alignas(4) BNpcSpAbilityCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean ability_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_ABILITY_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcSpAbilityCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcSpAbilityCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSpAbilityCfg, ::miHoYo::HYG::ExcelData::BNpcSpAbilityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_spparams()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET_SPPARAMS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcSpAbilityCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSpAbilityCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSpAbilityCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSpAbilityCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcSpAbilityCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSpAbilityCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSpAbilityCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcSpAbilityCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcSpAbilityCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcSpAbilityCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcSpAbilityCfg, ::miHoYo::HYG::ExcelData::BNpcSpAbilityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean ability_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_ABILITY_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_plantingperiod()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET_PLANTINGPERIOD_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_ability()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET_ABILITY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET_NPCID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_boxcap()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET_BOXCAP_OFFSET))(this);
		}

		::System::UInt64 get_boxseedtag()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET_BOXSEEDTAG_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcSpAbilityCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSpAbilityCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean spparams_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_SPPARAMS_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_seedboxslot()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET_SEEDBOXSLOT_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_seed()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_GET_SEED_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcSpAbilityCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcSpAbilityCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean spparams_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSPABILITYCFG_SPPARAMS_IS_EMPTY_OFFSET))(this);
		}
	};
}
