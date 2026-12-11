#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BRULECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E44480)
#define MIHOYO_HYG_EXCELDATA_BRULECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6E44A60)
#define MIHOYO_HYG_EXCELDATA_BRULECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6E44F80)
#define MIHOYO_HYG_EXCELDATA_BRULECFG_GET_GAMEID_OFFSET UNITYSDK_OFFSET(0x6E452A0)
#define MIHOYO_HYG_EXCELDATA_BRULECFG_GET_GENRE_OFFSET UNITYSDK_OFFSET(0x6E44EE0)
#define MIHOYO_HYG_EXCELDATA_BRULECFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x6E44120)
#define MIHOYO_HYG_EXCELDATA_BRULECFG_GET_RULEID_OFFSET UNITYSDK_OFFSET(0x6E44890)
#define MIHOYO_HYG_EXCELDATA_BRULECFG_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x6E45260)
#define MIHOYO_HYG_EXCELDATA_BRULECFG_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x6E44DD0)
#define MIHOYO_HYG_EXCELDATA_BRULECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6E44470)
#define MIHOYO_HYG_EXCELDATA_BRULECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6E454B0)
#define MIHOYO_HYG_EXCELDATA_BRULECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6E44550)
#define MIHOYO_HYG_EXCELDATA_BRULECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6E454C0)
#define MIHOYO_HYG_EXCELDATA_BRULECFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E43FF0)
#define MIHOYO_HYG_EXCELDATA_BRULECFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E450D0)
#define MIHOYO_HYG_EXCELDATA_BRULECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E45340)
#define MIHOYO_HYG_EXCELDATA_BRULECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6E44E10)
#define MIHOYO_HYG_EXCELDATA_BRULECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E45190)
#define MIHOYO_HYG_EXCELDATA_BRULECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6E44B30)
#define MIHOYO_HYG_EXCELDATA_BRULECFG_TEXT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E44CA0)
#define MIHOYO_HYG_EXCELDATA_BRULECFG_TEXT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E44160)
#define MIHOYO_HYG_EXCELDATA_BRULECFG_TITLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E44930)
#define MIHOYO_HYG_EXCELDATA_BRULECFG_TITLE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E454D0)
#define MIHOYO_HYG_EXCELDATA_BRULECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6E44220)
#define MIHOYO_HYG_EXCELDATA_BRULECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6E443B0)
#define MIHOYO_HYG_EXCELDATA_BRULECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6E445D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BRuleCfg_TypeDefinitionIndex = 34803;

	struct alignas(4) BRuleCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_GET_ICON_OFFSET))(this);
		}

		::System::Boolean text_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_TEXT_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BRuleCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BRuleCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BRuleCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A54FC9CE28A8B379, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BRuleCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A54FC9CE28A8B379, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean title_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_TITLE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BRuleCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRuleCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRuleCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRuleCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean text_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_TEXT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_title()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_GET_TITLE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BRuleCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRuleCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRuleCfg, ::miHoYo::HYG::ExcelData::BRuleCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_genre()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_GET_GENRE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_ruleid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_GET_RULEID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BRuleCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BRuleCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRuleCfg, ::miHoYo::HYG::ExcelData::BRuleCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_GET_TEXT_OFFSET))(this);
		}

		::System::UInt32 get_gameid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_GET_GAMEID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BRuleCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRuleCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BRuleCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BRuleCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean title_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BRULECFG_TITLE_IS_EMPTY_OFFSET))(this);
		}
	};
}
