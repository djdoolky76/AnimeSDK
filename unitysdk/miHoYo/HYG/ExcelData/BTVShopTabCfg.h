#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x72894A0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x728A610)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7289AA0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GET_GOODSID_OFFSET UNITYSDK_OFFSET(0x728A4B0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GET_GOODSTAG_OFFSET UNITYSDK_OFFSET(0x728A6E0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GET_SHOPPAGE_OFFSET UNITYSDK_OFFSET(0x7289460)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GET_TABID_OFFSET UNITYSDK_OFFSET(0x7289BF0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GET_TABNAME_OFFSET UNITYSDK_OFFSET(0x7289320)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GET_TEXTID_TABNAME_OFFSET UNITYSDK_OFFSET(0x72893E0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7289760)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7289310)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7289570)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7289840)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GOODSTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7289C90)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GOODSTAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7289DC0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7289E80)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7289770)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7289FF0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x72895F0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_SHOPPAGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x728A380)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_SHOPPAGE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x728A550)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7289850)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG___INIT_OFFSET UNITYSDK_OFFSET(0x72899E0)
#define MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x728A0C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTVShopTabCfg_TypeDefinitionIndex = 36814;

	struct alignas(4) BTVShopTabCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_tabname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GET_TABNAME_OFFSET))(this);
		}

		::System::String* get_shoppage()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GET_SHOPPAGE_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_tabname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GET_TEXTID_TABNAME_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTVShopTabCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTVShopTabCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTVShopTabCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTVShopTabCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTVShopTabCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTVShopTabCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTVShopTabCfg, ::miHoYo::HYG::ExcelData::BTVShopTabCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BTVShopTabCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTVShopTabCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean goodstag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GOODSTAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean goodstag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GOODSTAG_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTVShopTabCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTVShopTabCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTVShopTabCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTVShopTabCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTVShopTabCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTVShopTabCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTVShopTabCfg, ::miHoYo::HYG::ExcelData::BTVShopTabCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BTVShopTabCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B6F1BA90531CF406, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BTVShopTabCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B6F1BA90531CF406, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_tabid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GET_TABID_OFFSET))(this);
		}

		::System::Boolean shoppage_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_SHOPPAGE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_goodsid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GET_GOODSID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean shoppage_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_SHOPPAGE_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_goodstag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTVSHOPTABCFG_GET_GOODSTAG_OFFSET))(this);
		}
	};
}
