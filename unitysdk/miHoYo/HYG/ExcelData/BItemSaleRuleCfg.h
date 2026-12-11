#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C569D0)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7C55CA0)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7C56B50)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7C55E80)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GET_MAXNUM_OFFSET UNITYSDK_OFFSET(0x7C56AA0)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GET_PRICEPARAMETER_OFFSET UNITYSDK_OFFSET(0x7C56CB0)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GET_QUALITY_OFFSET UNITYSDK_OFFSET(0x7C56540)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GET_REMARK_OFFSET UNITYSDK_OFFSET(0x7C55F20)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GET_TAG_OFFSET UNITYSDK_OFFSET(0x7C55E40)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7C56CA0)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7C56150)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7C560D0)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7C56B40)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C55F60)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7C55D70)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7C56E10)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7C563B0)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_REMARK_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C565E0)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_REMARK_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7C56D50)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_TAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C55B70)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_TAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7C56480)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7C56160)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7C562F0)
#define MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7C56710)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BItemSaleRuleCfg_TypeDefinitionIndex = 38428;

	struct alignas(4) BItemSaleRuleCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean tag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_TAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BItemSaleRuleCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemSaleRuleCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemSaleRuleCfg, ::miHoYo::HYG::ExcelData::BItemSaleRuleCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GET_TAG_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_remark()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GET_REMARK_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BItemSaleRuleCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemSaleRuleCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemSaleRuleCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemSaleRuleCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BItemSaleRuleCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BItemSaleRuleCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BItemSaleRuleCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BItemSaleRuleCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemSaleRuleCfg, ::miHoYo::HYG::ExcelData::BItemSaleRuleCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean tag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_TAG_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_quality()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GET_QUALITY_OFFSET))(this);
		}

		::System::Boolean remark_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_REMARK_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BItemSaleRuleCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BItemSaleRuleCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_maxnum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GET_MAXNUM_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GETMAINKEY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GET___BB_OFFSET))(this);
		}

		::System::Single get_priceparameter()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_GET_PRICEPARAMETER_OFFSET))(this);
		}

		::System::Boolean remark_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_REMARK_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BItemSaleRuleCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemSaleRuleCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BItemSaleRuleCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BItemSaleRuleCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BITEMSALERULECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
