#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x63BDE30)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GALLERYSLOTICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x63BE640)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GALLERYSLOTICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x63BE080)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63BDA90)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x63BE3B0)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET_APPTYPEID_OFFSET UNITYSDK_OFFSET(0x63BE300)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET_DISPLAYAREAID_OFFSET UNITYSDK_OFFSET(0x63BDF00)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET_DONATETYPEID_OFFSET UNITYSDK_OFFSET(0x63BD800)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET_GALLERYID_OFFSET UNITYSDK_OFFSET(0x63BDD90)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET_GALLERYSLOTICON_OFFSET UNITYSDK_OFFSET(0x63BE2C0)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x63BE500)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x63BDC30)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x63BE5C0)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x63BE2B0)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x63BE070)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x63BDA10)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x63BE3A0)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63BE140)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63BDB60)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63BDFA0)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x63BD8A0)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x63BD670)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG___INIT_OFFSET UNITYSDK_OFFSET(0x63BDCD0)
#define MIHOYO_HYG_EXCELDATA_BDONATETYPECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x63BD3B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDonateTypeCfg_TypeDefinitionIndex = 29387;

	struct alignas(4) BDonateTypeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::miHoYo::HYG::ExcelData::BDonateTypeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F70E3F7F3AC7D3F3, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDonateTypeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F70E3F7F3AC7D3F3, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDonateTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonateTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonateTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonateTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDonateTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDonateTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonateTypeCfg, ::miHoYo::HYG::ExcelData::BDonateTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_sceneid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET_SCENEID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_galleryid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET_GALLERYID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_donatetypeid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET_DONATETYPEID_OFFSET))(this);
		}

		::System::UInt32 get_displayareaid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET_DISPLAYAREAID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDonateTypeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDonateTypeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonateTypeCfg, ::miHoYo::HYG::ExcelData::BDonateTypeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean gallerysloticon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GALLERYSLOTICON_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDonateTypeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonateTypeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonateTypeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonateTypeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_gallerysloticon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET_GALLERYSLOTICON_OFFSET))(this);
		}

		::System::UInt32 get_apptypeid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET_APPTYPEID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDonateTypeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDonateTypeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET_NAME_OFFSET))(this);
		}

		::System::Boolean gallerysloticon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GALLERYSLOTICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATETYPECFG_GET_TEXTID_NAME_OFFSET))(this);
		}
	};
}
