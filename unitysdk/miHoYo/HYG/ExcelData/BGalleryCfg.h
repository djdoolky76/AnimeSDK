#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_BOOKLETBG_EQUALS_OFFSET UNITYSDK_OFFSET(0x73C23C0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_BOOKLETBG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x73C1C60)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_BOOKLETCOVER_EQUALS_OFFSET UNITYSDK_OFFSET(0x73C1940)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_BOOKLETCOVER_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x73C2FA0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_BOOKLETDETAILBG_EQUALS_OFFSET UNITYSDK_OFFSET(0x73C13A0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_BOOKLETDETAILBG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x73C2530)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_BOOKLETICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x73C14D0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_BOOKLETICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x73C21D0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_BOOKLETLOGO_EQUALS_OFFSET UNITYSDK_OFFSET(0x73C2E70)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_BOOKLETLOGO_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x73C2BD0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_DONATERANGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x73C2290)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_DONATERANGE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x73C2D10)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x73C1640)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x73C2670)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x73C1A70)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_BOOKLETBG_OFFSET UNITYSDK_OFFSET(0x73C2CD0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_BOOKLETCOVER_OFFSET UNITYSDK_OFFSET(0x73C2810)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_BOOKLETDETAILBG_OFFSET UNITYSDK_OFFSET(0x73C1710)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_BOOKLETICON_OFFSET UNITYSDK_OFFSET(0x73C2C90)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_BOOKLETLOGO_OFFSET UNITYSDK_OFFSET(0x73C24F0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_BOOKLETNAME_OFFSET UNITYSDK_OFFSET(0x73C1800)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_DONATERANGE_OFFSET UNITYSDK_OFFSET(0x73C1600)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_GALLERYID_OFFSET UNITYSDK_OFFSET(0x73C1BC0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_ISDONATEENTRY_OFFSET UNITYSDK_OFFSET(0x73C2DD0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x73C2850)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x73C1760)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_TEXTID_BOOKLETNAME_OFFSET UNITYSDK_OFFSET(0x73C18C0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x73C25F0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x73C1E90)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x73C21C0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x73C1320)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x73C1750)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73C2740)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x73C1D20)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x73C20F0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x73C11B0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x73C1EA0)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x73C2030)
#define MIHOYO_HYG_EXCELDATA_BGALLERYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x73C2910)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGalleryCfg_TypeDefinitionIndex = 37194;

	struct alignas(4) BGalleryCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGalleryCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean bookletdetailbg_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_BOOKLETDETAILBG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean bookleticon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_BOOKLETICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_donaterange()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_DONATERANGE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_bookletdetailbg()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_BOOKLETDETAILBG_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_sceneid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_SCENEID_OFFSET))(this);
		}

		::System::String* get_bookletname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_BOOKLETNAME_OFFSET))(this);
		}

		::System::Boolean bookletcover_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_BOOKLETCOVER_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean bookletbg_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_BOOKLETBG_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGalleryCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGalleryCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BGalleryCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGalleryCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGalleryCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryCfg, ::miHoYo::HYG::ExcelData::BGalleryCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean bookleticon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_BOOKLETICON_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean donaterange_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_DONATERANGE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean bookletbg_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_BOOKLETBG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_bookletlogo()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_BOOKLETLOGO_OFFSET))(this);
		}

		::System::Boolean bookletdetailbg_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_BOOKLETDETAILBG_IS_EMPTY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGalleryCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGalleryCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGalleryCfg, ::miHoYo::HYG::ExcelData::BGalleryCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_bookletcover()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_BOOKLETCOVER_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_NAME_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BGalleryCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A770FE38D20D02BB, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BGalleryCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A770FE38D20D02BB, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_galleryid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_GALLERYID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean bookletlogo_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_BOOKLETLOGO_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_bookleticon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_BOOKLETICON_OFFSET))(this);
		}

		::System::String* get_bookletbg()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_BOOKLETBG_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_bookletname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_TEXTID_BOOKLETNAME_OFFSET))(this);
		}

		::System::Boolean donaterange_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_DONATERANGE_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get_isdonateentry()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_GET_ISDONATEENTRY_OFFSET))(this);
		}

		::System::Boolean bookletlogo_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_BOOKLETLOGO_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean bookletcover_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGALLERYCFG_BOOKLETCOVER_IS_EMPTY_OFFSET))(this);
		}
	};
}
