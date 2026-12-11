#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BE40F0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7BE3EB0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7BE3F90)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x7BE3960)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7BE3CA0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x7BE3810)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_GET_NUM_OFFSET UNITYSDK_OFFSET(0x7BE4360)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_GET_TAG_OFFSET UNITYSDK_OFFSET(0x7BE38C0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7BE38B0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7BE40E0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7BE3AB0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7BE3F80)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7BE4290)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7BE3B30)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7BE41C0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7BE3D40)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7BDF990)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7BE3750)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7BE00C0)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7BDFC90)
#define MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7BE09E0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCurioShopGiftItemCfg_TypeDefinitionIndex = 38146;

	struct alignas(4) BCurioShopGiftItemCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_itemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_GET_ITEMID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_tag()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_GET_TAG_OFFSET))(this);
		}

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_GETSUBKEY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_GET_ID_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::System::UInt32 BA9DBAFE436422B6, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, BA9DBAFE436422B6, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg, ::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg, ::miHoYo::HYG::ExcelData::BCurioShopGiftItemCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::UInt32 get_num()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCURIOSHOPGIFTITEMCFG_GET_NUM_OFFSET))(this);
		}
	};
}
