#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x804D380)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x804CA60)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x804C510)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_FAVORLEVEL_OFFSET UNITYSDK_OFFSET(0x804D0F0)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x804CDF0)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_IMAGE_OFFSET UNITYSDK_OFFSET(0x804D010)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_ISIMAGELEFT_OFFSET UNITYSDK_OFFSET(0x804CE90)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_ISVERTICAL_OFFSET UNITYSDK_OFFSET(0x804D9B0)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x804C660)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_NUM_OFFSET UNITYSDK_OFFSET(0x804D050)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_STORYINDEX_OFFSET UNITYSDK_OFFSET(0x804DA50)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_STORYORDER_OFFSET UNITYSDK_OFFSET(0x804C030)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_STORYTITLE_OFFSET UNITYSDK_OFFSET(0x804D580)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_TEXTID_STORYTITLE_OFFSET UNITYSDK_OFFSET(0x804D190)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_TEXTID_TEXT_OFFSET UNITYSDK_OFFSET(0x804BFA0)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x804BEE0)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x804CF30)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x804DAF0)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x804C490)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x804C020)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_IMAGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x804D450)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_IMAGE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x804C700)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x804D210)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x804CF40)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x804D8E0)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x804C320)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x804C0D0)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x804C260)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x804CB30)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x804D640)
#define MIHOYO_HYG_EXCELDATA_BSTORYCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x804C7C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStoryCfg_TypeDefinitionIndex = 40479;

	struct alignas(4) BStoryCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_TEXT_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_storyorder()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_STORYORDER_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStoryCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStoryCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStoryCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoryCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoryCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoryCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean image_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_IMAGE_IS_EMPTY_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BStoryCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BStoryCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_ID_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_text()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_TEXTID_TEXT_OFFSET))(this);
		}

		::System::UInt32 get_isimageleft()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_ISIMAGELEFT_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStoryCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoryCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoryCfg, ::miHoYo::HYG::ExcelData::BStoryCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_image()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_IMAGE_OFFSET))(this);
		}

		::System::UInt32 get_num()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_NUM_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_favorlevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_FAVORLEVEL_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_storytitle()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_TEXTID_STORYTITLE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStoryCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoryCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoryCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoryCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_NPCID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean image_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_IMAGE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_storytitle()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_STORYTITLE_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStoryCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoryCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoryCfg, ::miHoYo::HYG::ExcelData::BStoryCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_isvertical()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_ISVERTICAL_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_storyindex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET_STORYINDEX_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTORYCFG_GET___EMPTY_OFFSET))(this);
		}
	};
}
