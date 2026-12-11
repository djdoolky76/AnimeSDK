#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7461A10)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7461CF0)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7461410)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7460810)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET_ISBPCARD_OFFSET UNITYSDK_OFFSET(0x7460BD0)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7460960)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x7461AE0)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET_MONEYTYPE_OFFSET UNITYSDK_OFFSET(0x7461620)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET_NAMETEXT_OFFSET UNITYSDK_OFFSET(0x7461B80)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET_PIC_OFFSET UNITYSDK_OFFSET(0x7460B90)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET_PRICE_OFFSET UNITYSDK_OFFSET(0x7460E60)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET_REWARDITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x74616C0)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET_REWARDITEMID_OFFSET UNITYSDK_OFFSET(0x74608C0)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x74608B0)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7460730)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7460DE0)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7461760)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_NAMETEXT_EQUALS_OFFSET UNITYSDK_OFFSET(0x7461BC0)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_NAMETEXT_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7460A00)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7460C70)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7460AC0)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x74618A0)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7460740)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_PIC_EQUALS_OFFSET UNITYSDK_OFFSET(0x7461770)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_PIC_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7461560)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7460F00)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7461090)
#define MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7461150)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCashShopCfg_TypeDefinitionIndex = 37515;

	struct alignas(4) BCashShopCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCashShopCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCashShopCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCashShopCfg, ::miHoYo::HYG::ExcelData::BCashShopCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET_ID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_rewarditemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET_REWARDITEMID_OFFSET))(this);
		}

		::System::UInt32 get_itemcount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET_ITEMCOUNT_OFFSET))(this);
		}

		::System::Boolean nametext_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_NAMETEXT_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCashShopCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCashShopCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCashShopCfg, ::miHoYo::HYG::ExcelData::BCashShopCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_pic()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET_PIC_OFFSET))(this);
		}

		::System::UInt32 get_isbpcard()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET_ISBPCARD_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCashShopCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCashShopCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCashShopCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCashShopCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_price()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET_PRICE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCashShopCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCashShopCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCashShopCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCashShopCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean pic_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_PIC_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_moneytype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET_MONEYTYPE_OFFSET))(this);
		}

		::System::UInt32 get_rewarditemcount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET_REWARDITEMCOUNT_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean pic_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_PIC_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCashShopCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCashShopCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCashShopCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCashShopCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_itemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET_ITEMID_OFFSET))(this);
		}

		::System::String* get_nametext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GET_NAMETEXT_OFFSET))(this);
		}

		::System::Boolean nametext_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_NAMETEXT_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCASHSHOPCFG_GETHASHCODE_OFFSET))(this);
		}
	};
}
