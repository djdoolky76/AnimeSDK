#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x71CCFE0)
#define MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x71CD4F0)
#define MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x71CD180)
#define MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x71CD2D0)
#define MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x71CD6F0)
#define MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GET_RULE_TEXTID_OFFSET UNITYSDK_OFFSET(0x71CD370)
#define MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GET_RULE_TITLE_OFFSET UNITYSDK_OFFSET(0x71CD7E0)
#define MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x71CD470)
#define MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GET_TEXTID_RULE_TITLE_OFFSET UNITYSDK_OFFSET(0x71CCB40)
#define MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x71CD7B0)
#define MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x71CD7D0)
#define MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x71CCDF0)
#define MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x71CD7C0)
#define MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71CD0B0)
#define MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x71CCC80)
#define MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71CCE70)
#define MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x71CCA70)
#define MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_RULE_TEXTID_EQUALS_OFFSET UNITYSDK_OFFSET(0x71CD5C0)
#define MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_RULE_TEXTID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x71CD3B0)
#define MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x71CDB60)
#define MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG___INIT_OFFSET UNITYSDK_OFFSET(0x71CCBC0)
#define MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x71CD8A0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRuifuGamesCfg_TypeDefinitionIndex = 36403;

	struct alignas(4) BRuifuGamesCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRuifuGamesCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRuifuGamesCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRuifuGamesCfg, ::miHoYo::HYG::ExcelData::BRuifuGamesCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_rule_title()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GET_TEXTID_RULE_TITLE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRuifuGamesCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRuifuGamesCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRuifuGamesCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRuifuGamesCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRuifuGamesCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRuifuGamesCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRuifuGamesCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRuifuGamesCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRuifuGamesCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRuifuGamesCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRuifuGamesCfg, ::miHoYo::HYG::ExcelData::BRuifuGamesCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_rule_textid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GET_RULE_TEXTID_OFFSET))(this);
		}

		::System::Boolean rule_textid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_RULE_TEXTID_IS_EMPTY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean rule_textid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_RULE_TEXTID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GET_NAME_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GET___INVALID_OFFSET))(this);
		}

		::System::String* get_rule_title()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG_GET_RULE_TITLE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BRuifuGamesCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BRuifuGamesCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BRuifuGamesCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRuifuGamesCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRUIFUGAMESCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
