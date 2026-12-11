#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x80F5490)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x80F5080)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x80F5760)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET_DESCRIPTIONPRIORITY_OFFSET UNITYSDK_OFFSET(0x80F4CF0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x80F5150)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET_HIDEICON_OFFSET UNITYSDK_OFFSET(0x80F4220)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET_ICONBIG_OFFSET UNITYSDK_OFFSET(0x80F4D90)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x80F42C0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x80F4750)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET_TEXTID_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x80F5210)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET_WEATHERMODE_OFFSET UNITYSDK_OFFSET(0x80F58B0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x80F5750)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x80F58F0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x80F4960)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x80F53C0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_ICONBIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x80F5620)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_ICONBIG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80F53D0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x80F4DD0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80F4F00)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80F4B50)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x80F49E0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x80F4C20)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x80F47F0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_WEATHERMODE_EQUALS_OFFSET UNITYSDK_OFFSET(0x80F5290)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_WEATHERMODE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x80F5560)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x80F45C0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG___INIT_OFFSET UNITYSDK_OFFSET(0x80F4FC0)
#define MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x80F4300)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BWeatherModePreCfg_TypeDefinitionIndex = 40778;

	struct alignas(4) BWeatherModePreCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_hideicon()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET_HIDEICON_OFFSET))(this);
		}

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET_ICON_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BWeatherModePreCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherModePreCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BWeatherModePreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherModePreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherModePreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherModePreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BWeatherModePreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherModePreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherModePreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BWeatherModePreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BWeatherModePreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWeatherModePreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherModePreCfg, ::miHoYo::HYG::ExcelData::BWeatherModePreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BWeatherModePreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BWeatherModePreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BWeatherModePreCfg, ::miHoYo::HYG::ExcelData::BWeatherModePreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_descriptionpriority()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET_DESCRIPTIONPRIORITY_OFFSET))(this);
		}

		::System::String* get_iconbig()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET_ICONBIG_OFFSET))(this);
		}

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BWeatherModePreCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BWeatherModePreCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_description()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET_DESCRIPTION_OFFSET))(this);
		}

		::System::Boolean weathermode_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_WEATHERMODE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean iconbig_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_ICONBIG_IS_EMPTY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_description()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET_TEXTID_DESCRIPTION_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean weathermode_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_WEATHERMODE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean iconbig_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_ICONBIG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_weathermode()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET_WEATHERMODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BWEATHERMODEPRECFG_GET___EMPTY_OFFSET))(this);
		}
	};
}
