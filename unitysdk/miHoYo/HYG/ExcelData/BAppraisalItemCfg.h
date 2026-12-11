#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x730CCB0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x730D1D0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x730C590)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET_BASEPRICE_OFFSET UNITYSDK_OFFSET(0x730C1B0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x730C6E0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET_INVENTORYTAB_OFFSET UNITYSDK_OFFSET(0x730C110)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET_PRICECEILING_OFFSET UNITYSDK_OFFSET(0x730C2F0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET_PRICEFLOOR_OFFSET UNITYSDK_OFFSET(0x730C250)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET_SHOWTYPE_OFFSET UNITYSDK_OFFSET(0x730D400)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET_TAG_OFFSET UNITYSDK_OFFSET(0x730CA60)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET_WEIGHT_OFFSET UNITYSDK_OFFSET(0x730C780)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET_WRONGTAGPRICE_OFFSET UNITYSDK_OFFSET(0x730D2A0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x730C580)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x730CCA0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x730C500)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x730C100)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x730CAA0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x730C820)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x730C990)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x730C390)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_TAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x730CB70)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_TAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x730D4A0)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x730D040)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG___INIT_OFFSET UNITYSDK_OFFSET(0x730D340)
#define MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x730CD80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BAppraisalItemCfg_TypeDefinitionIndex = 27112;

	struct alignas(4) BAppraisalItemCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_inventorytab()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET_INVENTORYTAB_OFFSET))(this);
		}

		::System::UInt32 get_baseprice()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET_BASEPRICE_OFFSET))(this);
		}

		::System::UInt32 get_pricefloor()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET_PRICEFLOOR_OFFSET))(this);
		}

		::System::UInt32 get_priceceiling()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET_PRICECEILING_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BAppraisalItemCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalItemCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalItemCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalItemCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_weight()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET_WEIGHT_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BAppraisalItemCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalItemCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalItemCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BAppraisalItemCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BAppraisalItemCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAppraisalItemCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalItemCfg, ::miHoYo::HYG::ExcelData::BAppraisalItemCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET_TAG_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BAppraisalItemCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BAppraisalItemCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BAppraisalItemCfg, ::miHoYo::HYG::ExcelData::BAppraisalItemCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean tag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_TAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BAppraisalItemCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalItemCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_wrongtagprice()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET_WRONGTAGPRICE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BAppraisalItemCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BAppraisalItemCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_showtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET_SHOWTYPE_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean tag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG_TAG_IS_EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BAPPRAISALITEMCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
