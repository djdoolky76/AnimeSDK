#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x82BAFD0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x82BAEF0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x82BAB80)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x82BAAE0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_GET_THEMESEASONCONSTTYPE_OFFSET UNITYSDK_OFFSET(0x82BB550)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_GET_VALUE1_OFFSET UNITYSDK_OFFSET(0x82BAD90)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_GET_VALUE2_OFFSET UNITYSDK_OFFSET(0x82BB2B0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x82BAFC0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x82BB7D0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x82BB0A0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x82BA680)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82BB7E0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x82BB120)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x82BB700)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x82BB590)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_THEMESEASONCONSTTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x82BB2F0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_THEMESEASONCONSTTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x82BACD0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_VALUE2_EQUALS_OFFSET UNITYSDK_OFFSET(0x82BB420)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_VALUE2_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x82BAE30)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x82BA950)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x82BB1F0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x82BA690)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BThemeSeasonConstCfg_TypeDefinitionIndex = 28665;

	struct alignas(4) BThemeSeasonConstCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean themeseasonconsttype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_THEMESEASONCONSTTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get_value1()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_GET_VALUE1_OFFSET))(this);
		}

		::System::Boolean value2_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_VALUE2_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg, ::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_value2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_GET_VALUE2_OFFSET))(this);
		}

		::System::Boolean themeseasonconsttype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_THEMESEASONCONSTTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean value2_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_VALUE2_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_themeseasonconsttype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_GET_THEMESEASONCONSTTYPE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg, ::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonConstCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONCONSTCFG_GET___INVALID_OFFSET))(this);
		}
	};
}
