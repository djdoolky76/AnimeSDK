#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_COLLECTABLESPAWN_EQUALS_OFFSET UNITYSDK_OFFSET(0x80AD6A0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_COLLECTABLESPAWN_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80AE670)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x80AD3D0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x80AE420)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x80ACE00)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_COLLECTABLESPAWN_OFFSET UNITYSDK_OFFSET(0x80AEC00)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x80AD560)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x80ACF50)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_ISLIMITIDAILY_OFFSET UNITYSDK_OFFSET(0x80AD140)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x80AEBC0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_NPCPOOLID_OFFSET UNITYSDK_OFFSET(0x80ADE40)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_QUALITY_OFFSET UNITYSDK_OFFSET(0x80AE9F0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_SHAREDRANDOMRESULTSPAWNERS_OFFSET UNITYSDK_OFFSET(0x80AD7D0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_STARAPPEARANCE_OFFSET UNITYSDK_OFFSET(0x80ADEF0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_STARICON_OFFSET UNITYSDK_OFFSET(0x80AE590)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_STYLE_OFFSET UNITYSDK_OFFSET(0x80ACFF0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_TEXTID_DISPLAYNAME_OFFSET UNITYSDK_OFFSET(0x80AD620)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_TEXTID_STYLE_OFFSET UNITYSDK_OFFSET(0x80AD0B0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_TRACKERID_OFFSET UNITYSDK_OFFSET(0x80AE5D0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_WEIGHTINSAMEQUALITY_OFFSET UNITYSDK_OFFSET(0x80ADD90)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x80AE4F0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x80ADE30)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x80ADEE0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x80AD350)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x80AD130)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x80AEA90)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80AEC40)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80ADF30)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x80AD1E0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80AE730)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x80AE2B0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_SHAREDRANDOMRESULTSPAWNERS_EQUALS_OFFSET UNITYSDK_OFFSET(0x80ADC60)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_SHAREDRANDOMRESULTSPAWNERS_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80AE800)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_STARAPPEARANCE_EQUALS_OFFSET UNITYSDK_OFFSET(0x80AE8C0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_STARAPPEARANCE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80AE0C0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_STARICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x80AE180)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_STARICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80AD4A0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x80ADAD0)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG___INIT_OFFSET UNITYSDK_OFFSET(0x80AE000)
#define MIHOYO_HYG_EXCELDATA_BNEWSTARCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x80AD810)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNewStarCfg_TypeDefinitionIndex = 40637;

	struct alignas(4) BNewStarCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_style()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_STYLE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_islimitidaily()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_ISLIMITIDAILY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNewStarCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewStarCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewStarCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewStarCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean staricon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_STARICON_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_displayname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_DISPLAYNAME_OFFSET))(this);
		}

		::System::Boolean collectablespawn_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_COLLECTABLESPAWN_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_sharedrandomresultspawners()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_SHAREDRANDOMRESULTSPAWNERS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNewStarCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNewStarCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean sharedrandomresultspawners_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_SHAREDRANDOMRESULTSPAWNERS_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_weightinsamequality()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_WEIGHTINSAMEQUALITY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_npcpoolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_NPCPOOLID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_starappearance()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_STARAPPEARANCE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNewStarCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNewStarCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewStarCfg, ::miHoYo::HYG::ExcelData::BNewStarCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BNewStarCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNewStarCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean starappearance_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_STARAPPEARANCE_IS_EMPTY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_style()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_TEXTID_STYLE_OFFSET))(this);
		}

		::System::Boolean staricon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_STARICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNewStarCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewStarCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewStarCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNewStarCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_displayname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_TEXTID_DISPLAYNAME_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_worldid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_WORLDID_OFFSET))(this);
		}

		::System::String* get_staricon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_STARICON_OFFSET))(this);
		}

		::System::UInt32 get_trackerid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_TRACKERID_OFFSET))(this);
		}

		::System::Boolean collectablespawn_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_COLLECTABLESPAWN_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNewStarCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNewStarCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNewStarCfg, ::miHoYo::HYG::ExcelData::BNewStarCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean sharedrandomresultspawners_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_SHAREDRANDOMRESULTSPAWNERS_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean starappearance_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_STARAPPEARANCE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_quality()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_QUALITY_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_NAME_OFFSET))(this);
		}

		::System::String* get_collectablespawn()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_GET_COLLECTABLESPAWN_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNEWSTARCFG_NAME_IS_EMPTY_OFFSET))(this);
		}
	};
}
