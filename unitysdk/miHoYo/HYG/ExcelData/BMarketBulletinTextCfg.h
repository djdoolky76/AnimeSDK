#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_DESCRIPTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x71B63A0)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_DESCRIPTION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x71B5E40)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x71B5860)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x71B5BF0)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x71B5930)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_GET_DESCRIPTION_OFFSET UNITYSDK_OFFSET(0x71B6350)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x71B5A80)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_GET_TEXTID_TEXT_OFFSET UNITYSDK_OFFSET(0x71B5520)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_GET_TEXT_OFFSET UNITYSDK_OFFSET(0x71B5460)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x71B5BE0)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x71B5E30)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x71B5670)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x71B6390)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71B56F0)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x71B55A0)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71B64D0)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x71B5CC0)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x71B61C0)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x71B5B20)
#define MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x71B5F00)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMarketBulletinTextCfg_TypeDefinitionIndex = 36353;

	struct alignas(4) BMarketBulletinTextCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_text()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_GET_TEXT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMarketBulletinTextCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMarketBulletinTextCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketBulletinTextCfg, ::miHoYo::HYG::ExcelData::BMarketBulletinTextCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMarketBulletinTextCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketBulletinTextCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketBulletinTextCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketBulletinTextCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMarketBulletinTextCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketBulletinTextCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketBulletinTextCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketBulletinTextCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean description_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_DESCRIPTION_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BMarketBulletinTextCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMarketBulletinTextCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BMarketBulletinTextCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMarketBulletinTextCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_description()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_GET_DESCRIPTION_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_text()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_GET_TEXTID_TEXT_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean description_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_DESCRIPTION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMarketBulletinTextCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMarketBulletinTextCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketBulletinTextCfg, ::miHoYo::HYG::ExcelData::BMarketBulletinTextCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETBULLETINTEXTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
