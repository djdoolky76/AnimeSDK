#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D6F3A0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D70100)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7D6FC60)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7D6FE50)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x7D6EB00)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GET_PRICE_OFFSET UNITYSDK_OFFSET(0x7D6F920)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GET_SELLINGGROUPID_OFFSET UNITYSDK_OFFSET(0x7D6F0C0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GET_TOKEN_ID_OFFSET UNITYSDK_OFFSET(0x7D6F230)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GET_WEIGHT_1_OFFSET UNITYSDK_OFFSET(0x7D6FDB0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GET_WEIGHT_2_OFFSET UNITYSDK_OFFSET(0x7D6FEF0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D6F220)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D6F500)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D6F470)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D6F4F0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D6FF90)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D6F2D0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D6F7B0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D6EBA0)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D6EF30)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7D6F160)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7D6EC70)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7D6F510)
#define MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7D6F9C0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BSvnrSellingGroupCfg_TypeDefinitionIndex = 39054;

	struct alignas(4) BSvnrSellingGroupCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_itemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GET_ITEMID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg, ::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 EA25446901F2C83B, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, EA25446901F2C83B, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_token_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GET_TOKEN_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg, ::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_sellinggroupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GET_SELLINGGROUPID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 EA25446901F2C83B, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, EA25446901F2C83B, FA2DC7BEF762974A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_price()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GET_PRICE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GET___INVALID_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 EA25446901F2C83B, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, EA25446901F2C83B, FA2DC7BEF762974A);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_weight_1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GET_WEIGHT_1_OFFSET))(this);
		}

		::System::UInt32 get_itemcount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GET_ITEMCOUNT_OFFSET))(this);
		}

		::System::UInt32 get_weight_2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GET_WEIGHT_2_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BSvnrSellingGroupCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSVNRSELLINGGROUPCFG_GETHASHCODE_OFFSET))(this);
		}
	};
}
