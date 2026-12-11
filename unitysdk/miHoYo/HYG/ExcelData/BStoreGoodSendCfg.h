#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F42950)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F41F70)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7F41D80)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_GET_GOODSID_OFFSET UNITYSDK_OFFSET(0x7F41ED0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_GET_SENDTYPE_OFFSET UNITYSDK_OFFSET(0x7F42A20)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7F41D70)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7F42430)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7F422E0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7F41D60)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F42C90)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7F42A60)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F42360)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7F42170)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_SENDTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F42040)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_SENDTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7F42BD0)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7F42700)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7F42890)
#define MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7F42440)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BStoreGoodSendCfg_TypeDefinitionIndex = 39843;

	struct alignas(4) BStoreGoodSendCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean sendtype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_SENDTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BStoreGoodSendCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreGoodSendCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreGoodSendCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreGoodSendCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BStoreGoodSendCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoreGoodSendCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreGoodSendCfg, ::miHoYo::HYG::ExcelData::BStoreGoodSendCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_goodsid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_GET_GOODSID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BStoreGoodSendCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 B84FC9982797A7B7, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreGoodSendCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, B84FC9982797A7B7, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BStoreGoodSendCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BStoreGoodSendCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_sendtype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_GET_SENDTYPE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BStoreGoodSendCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreGoodSendCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreGoodSendCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BStoreGoodSendCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean sendtype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_SENDTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BStoreGoodSendCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BStoreGoodSendCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BStoreGoodSendCfg, ::miHoYo::HYG::ExcelData::BStoreGoodSendCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BSTOREGOODSENDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
