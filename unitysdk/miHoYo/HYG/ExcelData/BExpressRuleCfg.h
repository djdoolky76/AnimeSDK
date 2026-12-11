#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x66DF4A0)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x66DED80)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x66DFC40)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET_EXTRAFEE_OFFSET UNITYSDK_OFFSET(0x66DEE50)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET_HOMEPERCENT_OFFSET UNITYSDK_OFFSET(0x66DF820)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x66DFB80)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET_PRICE_OFFSET UNITYSDK_OFFSET(0x66DF780)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET_RARITYFORFOOD_OFFSET UNITYSDK_OFFSET(0x66DEC00)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET_RARITY_OFFSET UNITYSDK_OFFSET(0x66DF330)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET_SPACEPERCENT_OFFSET UNITYSDK_OFFSET(0x66DEB60)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET_TIME_OFFSET UNITYSDK_OFFSET(0x66DF6E0)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x66DFC20)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x66DECA0)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x66DF2B0)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x66DFC30)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66DF570)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x66DECB0)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66DF3D0)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x66DF140)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x66DEEF0)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG___INIT_OFFSET UNITYSDK_OFFSET(0x66DF080)
#define MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x66DF8C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BExpressRuleCfg_TypeDefinitionIndex = 31108;

	struct alignas(4) BExpressRuleCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_spacepercent()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET_SPACEPERCENT_OFFSET))(this);
		}

		::System::UInt32 get_rarityforfood()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET_RARITYFORFOOD_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BExpressRuleCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BExpressRuleCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BExpressRuleCfg, ::miHoYo::HYG::ExcelData::BExpressRuleCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_extrafee()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET_EXTRAFEE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BExpressRuleCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BExpressRuleCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BExpressRuleCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BExpressRuleCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BExpressRuleCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BExpressRuleCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_rarity()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET_RARITY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BExpressRuleCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BExpressRuleCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BExpressRuleCfg, ::miHoYo::HYG::ExcelData::BExpressRuleCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BExpressRuleCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BExpressRuleCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BExpressRuleCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BExpressRuleCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_time()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET_TIME_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_price()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET_PRICE_OFFSET))(this);
		}

		::System::UInt32 get_homepercent()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET_HOMEPERCENT_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BExpressRuleCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BExpressRuleCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BEXPRESSRULECFG_GET_ID_OFFSET))(this);
		}
	};
}
