#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x816EC00)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x816DFF0)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GETMAGICCLOTHES_OFFSET UNITYSDK_OFFSET(0x816FB70)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x816F5C0)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_DESC_OFFSET UNITYSDK_OFFSET(0x816FAB0)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_ICON_OFFSET UNITYSDK_OFFSET(0x816FC80)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x816E9E0)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_MAGICCLOTHESLENGTH_OFFSET UNITYSDK_OFFSET(0x816EE90)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x816F030)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_SUITMAGICDISPLAYATL_OFFSET UNITYSDK_OFFSET(0x816F710)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_SUITMAGICDISPLAY_OFFSET UNITYSDK_OFFSET(0x816E3E0)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_TEXTID_DESC_OFFSET UNITYSDK_OFFSET(0x816FA30)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x816F0F0)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_TEXTID_VIDEODESC_OFFSET UNITYSDK_OFFSET(0x816F810)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_TEXTID_VIDEOTTITLE_OFFSET UNITYSDK_OFFSET(0x816EE10)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_VIDEODESC_OFFSET UNITYSDK_OFFSET(0x816F750)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_VIDEOTTITLE_OFFSET UNITYSDK_OFFSET(0x816ED50)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_VIDEO_OFFSET UNITYSDK_OFFSET(0x816E420)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x816F3A0)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x816F3B0)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x816ECD0)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x816F5B0)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_ICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x816E460)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_ICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x816EB40)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_MAGICCLOTHES_OFFSET UNITYSDK_OFFSET(0x816FCC0)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x816F960)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x816EEC0)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x816F890)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x816F230)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_SUITMAGICDISPLAYATL_EQUALS_OFFSET UNITYSDK_OFFSET(0x816E2B0)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_SUITMAGICDISPLAYATL_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x816F170)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_SUITMAGICDISPLAY_EQUALS_OFFSET UNITYSDK_OFFSET(0x816E0C0)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_SUITMAGICDISPLAY_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x816E1F0)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_VIDEO_EQUALS_OFFSET UNITYSDK_OFFSET(0x816F480)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_VIDEO_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x816F3C0)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x816E850)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG___INIT_OFFSET UNITYSDK_OFFSET(0x816EA80)
#define MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x816E590)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSuitMagicCfg_TypeDefinitionIndex = 27939;

	struct alignas(4) BSuitMagicCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean suitmagicdisplay_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_SUITMAGICDISPLAY_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean suitmagicdisplay_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_SUITMAGICDISPLAY_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean suitmagicdisplayatl_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_SUITMAGICDISPLAYATL_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_suitmagicdisplay()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_SUITMAGICDISPLAY_OFFSET))(this);
		}

		::System::String* get_video()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_VIDEO_OFFSET))(this);
		}

		::System::Boolean icon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_ICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BSuitMagicCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSuitMagicCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BSuitMagicCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSuitMagicCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean icon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_ICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_videottitle()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_VIDEOTTITLE_OFFSET))(this);
		}

		::System::Int32 get_magicclothesLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_MAGICCLOTHESLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSuitMagicCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSuitMagicCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSuitMagicCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSuitMagicCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean suitmagicdisplayatl_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_SUITMAGICDISPLAYATL_IS_EMPTY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSuitMagicCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSuitMagicCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSuitMagicCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSuitMagicCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean video_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_VIDEO_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean video_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_VIDEO_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_suitmagicdisplayatl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_SUITMAGICDISPLAYATL_OFFSET))(this);
		}

		::System::String* get_videodesc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_VIDEODESC_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSuitMagicCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSuitMagicCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSuitMagicCfg, ::miHoYo::HYG::ExcelData::BSuitMagicCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSuitMagicCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSuitMagicCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSuitMagicCfg, ::miHoYo::HYG::ExcelData::BSuitMagicCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::EEF2130EE90ED77F get_textid_desc()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_TEXTID_DESC_OFFSET))(this);
		}

		::System::String* get_desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_DESC_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_videottitle()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_TEXTID_VIDEOTTITLE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getmagicclothes()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GETMAGICCLOTHES_OFFSET))(this);
		}

		::System::String* get_icon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_ICON_OFFSET))(this);
		}

		::System::UInt32 magicclothes(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_MAGICCLOTHES_OFFSET))(this, E529A3C82D2B0608);
		}

		::EEF2130EE90ED77F get_textid_videodesc()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSUITMAGICCFG_GET_TEXTID_VIDEODESC_OFFSET))(this);
		}
	};
}
