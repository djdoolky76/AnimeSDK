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

#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_DESCICON1_EQUALS_OFFSET UNITYSDK_OFFSET(0x66C61F0)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_DESCICON1_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x66C7810)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_DESCICON2_EQUALS_OFFSET UNITYSDK_OFFSET(0x66C7580)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_DESCICON2_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x66C76B0)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x66C6000)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x66C7B30)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x66C6DF0)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GETREWARDITEMCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x66C7D60)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GETREWARDITEMIDLIST_OFFSET UNITYSDK_OFFSET(0x66C7000)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_ALBUMLIMIT_OFFSET UNITYSDK_OFFSET(0x66C6150)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_DESC1_OFFSET UNITYSDK_OFFSET(0x66C7CA0)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_DESC2_OFFSET UNITYSDK_OFFSET(0x66C5EC0)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_DESCICON1_OFFSET UNITYSDK_OFFSET(0x66C7110)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_DESCICON2_OFFSET UNITYSDK_OFFSET(0x66C7540)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_EXAMPARAM_OFFSET UNITYSDK_OFFSET(0x66C64C0)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_EXAMTYPE_OFFSET UNITYSDK_OFFSET(0x66C7150)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x66C6D50)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x66C7360)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_NEEDEXP_OFFSET UNITYSDK_OFFSET(0x66C74A0)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_REWARDITEMCOUNTLISTLENGTH_OFFSET UNITYSDK_OFFSET(0x66C6490)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_REWARDITEMIDLISTLENGTH_OFFSET UNITYSDK_OFFSET(0x66C78D0)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_TEXTID_DESC1_OFFSET UNITYSDK_OFFSET(0x66C7AB0)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_TEXTID_DESC2_OFFSET UNITYSDK_OFFSET(0x66C5F80)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x66C7420)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_UNLOCKCUSTOMHOMEPAGEBG_OFFSET UNITYSDK_OFFSET(0x66C7770)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_UNLOCKHOMEPAGEBG_OFFSET UNITYSDK_OFFSET(0x66C7C00)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x66C79D0)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x66C68F0)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66C60D0)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x66C6720)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66C79E0)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x66C6320)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66C7900)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x66C71F0)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_REWARDITEMCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x66C6560)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_REWARDITEMIDLIST_OFFSET UNITYSDK_OFFSET(0x66C6730)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x66C6BC0)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG___INIT_OFFSET UNITYSDK_OFFSET(0x66C6F40)
#define MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x66C6900)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BXhsLevelCfg_TypeDefinitionIndex = 31060;

	struct alignas(4) BXhsLevelCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_desc2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_DESC2_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_albumlimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_ALBUMLIMIT_OFFSET))(this);
		}

		::System::Boolean descicon1_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_DESCICON1_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BXhsLevelCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsLevelCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsLevelCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsLevelCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_desc2()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_TEXTID_DESC2_OFFSET))(this);
		}

		::System::Int32 get_rewarditemcountlistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_REWARDITEMCOUNTLISTLENGTH_OFFSET))(this);
		}

		::System::UInt32 get_examparam()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_EXAMPARAM_OFFSET))(this);
		}

		::System::UInt32 rewarditemcountlist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_REWARDITEMCOUNTLIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 rewarditemidlist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_REWARDITEMIDLIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BXhsLevelCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B87F71C1D8C0A03E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsLevelCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B87F71C1D8C0A03E, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BXhsLevelCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BXhsLevelCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getrewarditemidlist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GETREWARDITEMIDLIST_OFFSET))(this);
		}

		::System::String* get_descicon1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_DESCICON1_OFFSET))(this);
		}

		::System::UInt32 get_examtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_EXAMTYPE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BXhsLevelCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsLevelCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsLevelCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BXhsLevelCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_NAME_OFFSET))(this);
		}

		::System::UInt32 get_needexp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_NEEDEXP_OFFSET))(this);
		}

		::System::String* get_descicon2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_DESCICON2_OFFSET))(this);
		}

		::System::Boolean descicon2_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_DESCICON2_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean descicon2_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_DESCICON2_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_unlockcustomhomepagebg()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_UNLOCKCUSTOMHOMEPAGEBG_OFFSET))(this);
		}

		::System::Boolean descicon1_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_DESCICON1_IS_EMPTY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::Int32 get_rewarditemidlistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_REWARDITEMIDLISTLENGTH_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BXhsLevelCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsLevelCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsLevelCfg, ::miHoYo::HYG::ExcelData::BXhsLevelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BXhsLevelCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BXhsLevelCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BXhsLevelCfg, ::miHoYo::HYG::ExcelData::BXhsLevelCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_desc1()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_TEXTID_DESC1_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_unlockhomepagebg()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_UNLOCKHOMEPAGEBG_OFFSET))(this);
		}

		::System::UInt32 get_level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_LEVEL_OFFSET))(this);
		}

		::System::String* get_desc1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GET_DESC1_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getrewarditemcountlist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BXHSLEVELCFG_GETREWARDITEMCOUNTLIST_OFFSET))(this);
		}
	};
}
