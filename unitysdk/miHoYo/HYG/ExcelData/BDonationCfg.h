#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_ASSETPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x626CAE0)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_ASSETPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x626CA20)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_DESCRIPTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x626C4A0)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_DESCRIPTION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x626C920)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x626D030)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x626D980)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x626CEE0)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_AREAID_OFFSET UNITYSDK_OFFSET(0x626DBB0)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_ASSETPATH_OFFSET UNITYSDK_OFFSET(0x626C020)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_CLIMATEID_OFFSET UNITYSDK_OFFSET(0x626C690)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_COUPONCOUNT_OFFSET UNITYSDK_OFFSET(0x626DA50)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x626D360)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_DONATECOUNT_OFFSET UNITYSDK_OFFSET(0x626D100)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_DONATETYPEID_OFFSET UNITYSDK_OFFSET(0x626DAF0)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_DONATIONAREAID_OFFSET UNITYSDK_OFFSET(0x626D1B0)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_HABITSID_OFFSET UNITYSDK_OFFSET(0x626C9E0)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_ICONPATH_OFFSET UNITYSDK_OFFSET(0x626D320)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x626CE40)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_LIVINGAREAID_OFFSET UNITYSDK_OFFSET(0x626C2D0)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x626CD80)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x626C190)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x626D1A0)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x626DB90)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x626C8A0)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x626DBA0)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_HABITSID_EQUALS_OFFSET UNITYSDK_OFFSET(0x626C060)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_HABITSID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x626C5D0)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_ICONPATH_EQUALS_OFFSET UNITYSDK_OFFSET(0x626C370)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_ICONPATH_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x626C210)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x626D250)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x626CC10)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x626D8B0)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x626C730)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x626D3A0)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x626D530)
#define MIHOYO_HYG_EXCELDATA_BDONATIONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x626D5F0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BDonationCfg_TypeDefinitionIndex = 26238;

	struct alignas(4) BDonationCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_assetpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_ASSETPATH_OFFSET))(this);
		}

		::System::Boolean habitsid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_HABITSID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::Boolean iconpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_ICONPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_livingareaid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_LIVINGAREAID_OFFSET))(this);
		}

		::System::Boolean iconpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_ICONPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean description_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_DESCRIPTION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean habitsid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_HABITSID_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_climateid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_CLIMATEID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BDonationCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonationCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonationCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonationCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean description_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_DESCRIPTION_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_habitsid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_HABITSID_OFFSET))(this);
		}

		::System::Boolean assetpath_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_ASSETPATH_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean assetpath_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_ASSETPATH_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BDonationCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonationCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonationCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BDonationCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_NAME_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_donatecount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_DONATECOUNT_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_donationareaid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_DONATIONAREAID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BDonationCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDonationCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonationCfg, ::miHoYo::HYG::ExcelData::BDonationCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_iconpath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_ICONPATH_OFFSET))(this);
		}

		::System::String* get_description()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_DESCRIPTION_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BDonationCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BDonationCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BDonationCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BDonationCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BDonationCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BDonationCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BDonationCfg, ::miHoYo::HYG::ExcelData::BDonationCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_couponcount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_COUPONCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_donatetypeid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_DONATETYPEID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_areaid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BDONATIONCFG_GET_AREAID_OFFSET))(this);
		}
	};
}
