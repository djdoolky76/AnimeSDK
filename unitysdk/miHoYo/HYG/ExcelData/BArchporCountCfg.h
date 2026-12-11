#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_DROPRATELEVEL_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CB7450)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_DROPRATELEVEL_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6CB6EB0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CB69F0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6CB7580)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6CB6CB0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GET_ARCHPORDESC_OFFSET UNITYSDK_OFFSET(0x6CB7AA0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GET_DROPRATELEVEL_OFFSET UNITYSDK_OFFSET(0x6CB7B60)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GET_DROPRATETIPS_OFFSET UNITYSDK_OFFSET(0x6CB6FF0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x6CB6E10)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GET_MAINNUM_OFFSET UNITYSDK_OFFSET(0x6CB6880)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GET_TEXTID_ARCHPORDESC_OFFSET UNITYSDK_OFFSET(0x6CB6F70)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GET_TEXTID_DROPRATETIPS_OFFSET UNITYSDK_OFFSET(0x6CB70B0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6CB6E00)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6CB72B0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6CB6AC0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6CB72A0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CB72C0)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6CB7130)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6CB6B40)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6CB6920)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6CB7910)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6CB7390)
#define MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6CB7650)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BArchporCountCfg_TypeDefinitionIndex = 34169;

	struct alignas(4) BArchporCountCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_mainnum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GET_MAINNUM_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BArchporCountCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BArchporCountCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporCountCfg, ::miHoYo::HYG::ExcelData::BArchporCountCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BArchporCountCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporCountCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporCountCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporCountCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GETMAINKEY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_groupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GET_GROUPID_OFFSET))(this);
		}

		::System::Boolean dropratelevel_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_DROPRATELEVEL_IS_EMPTY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_archpordesc()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GET_TEXTID_ARCHPORDESC_OFFSET))(this);
		}

		::System::String* get_dropratetips()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GET_DROPRATETIPS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BArchporCountCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporCountCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporCountCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BArchporCountCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BArchporCountCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BArchporCountCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BArchporCountCfg, ::miHoYo::HYG::ExcelData::BArchporCountCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_dropratetips()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GET_TEXTID_DROPRATETIPS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean dropratelevel_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_DROPRATELEVEL_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BArchporCountCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 E96E1C83C60BA312, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BArchporCountCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, E96E1C83C60BA312, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_archpordesc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GET_ARCHPORDESC_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BArchporCountCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BArchporCountCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_dropratelevel()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BARCHPORCOUNTCFG_GET_DROPRATELEVEL_OFFSET))(this);
		}
	};
}
