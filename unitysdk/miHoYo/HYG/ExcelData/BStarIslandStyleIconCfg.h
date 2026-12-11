#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x66AD120)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x66AD4E0)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x66AC8A0)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x66AD1F0)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_GET_STYLE_OFFSET UNITYSDK_OFFSET(0x66AC450)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x66AC890)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x66AC560)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66ACAE0)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x66ACB60)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x66ACFF0)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x66AD420)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66ACE80)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x66AC7C0)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66AC970)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x66AC490)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_STYLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x66AD230)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_STYLE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x66AD360)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x66AC570)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x66AC700)
#define MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x66ACB70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStarIslandStyleIconCfg_TypeDefinitionIndex = 31006;

	struct alignas(4) BStarIslandStyleIconCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_style()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_GET_STYLE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg, ::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg, ::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_GET___BB_OFFSET))(this);
		}

		::System::String* GetMainKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::String* BF5A4BA0841CCB5A, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg(*)(::System::Int32, ::System::String*, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BF5A4BA0841CCB5A, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStarIslandStyleIconCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_GET_ICON_OFFSET))(this);
		}

		::System::Boolean style_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_STYLE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean style_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_STYLE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTARISLANDSTYLEICONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
