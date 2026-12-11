#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x820BC00)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x820C060)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x820B390)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_GET_TAGNAME_OFFSET UNITYSDK_OFFSET(0x820B840)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_GET_TAG_OFFSET UNITYSDK_OFFSET(0x820B4E0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_GET_TEXTID_TAGNAME_OFFSET UNITYSDK_OFFSET(0x820B7C0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x820B6F0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x820C130)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x820B230)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x820B380)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x820BA90)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x820B2B0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x820BF90)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x820B580)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x820B900)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG___INIT_OFFSET UNITYSDK_OFFSET(0x820B700)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x820BCD0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCurioShopNameCfg_TypeDefinitionIndex = 28309;

	struct alignas(4) BCurioShopNameCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCurioShopNameCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCurioShopNameCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCurioShopNameCfg, ::miHoYo::HYG::ExcelData::BCurioShopNameCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCurioShopNameCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCurioShopNameCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCurioShopNameCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCurioShopNameCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::EEF2130EE90ED77F get_textid_tagname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_GET_TEXTID_TAGNAME_OFFSET))(this);
		}

		::System::String* get_tagname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_GET_TAGNAME_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCurioShopNameCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCurioShopNameCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCurioShopNameCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCurioShopNameCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCurioShopNameCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCurioShopNameCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_tag()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_GET_TAG_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCurioShopNameCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 AF861BD530DB4C30, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCurioShopNameCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, AF861BD530DB4C30, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCurioShopNameCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCurioShopNameCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCurioShopNameCfg, ::miHoYo::HYG::ExcelData::BCurioShopNameCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPNAMECFG_GET___EMPTY_OFFSET))(this);
		}
	};
}
