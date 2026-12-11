#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E306D0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6E30FA0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6E303A0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_GET_GOODSID_OFFSET UNITYSDK_OFFSET(0x6E304F0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_GET_PARAMSTR_OFFSET UNITYSDK_OFFSET(0x6E30DE0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_GET_PRICETYPE_OFFSET UNITYSDK_OFFSET(0x6E30CD0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6E30870)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6E30220)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6E301A0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6E30590)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E307A0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6E30230)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6E30D10)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6E30030)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_PARAMSTR_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E31130)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_PARAMSTR_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E31070)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_PRICETYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E305A0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_PRICETYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6E30E20)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6E30B40)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6E30EE0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6E30880)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStoreGoodsPriceCfg_TypeDefinitionIndex = 34748;

	struct alignas(4) BStoreGoodsPriceCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_goodsid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_GET_GOODSID_OFFSET))(this);
		}

		::System::Boolean pricetype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_PRICETYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg, ::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B84FC9982797A7B7, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B84FC9982797A7B7, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_pricetype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_GET_PRICETYPE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg, ::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_paramstr()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_GET_PARAMSTR_OFFSET))(this);
		}

		::System::Boolean pricetype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_PRICETYPE_IS_EMPTY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreGoodsPriceCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean paramstr_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_PARAMSTR_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean paramstr_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSPRICECFG_PARAMSTR_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}
