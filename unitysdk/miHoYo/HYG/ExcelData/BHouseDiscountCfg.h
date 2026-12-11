#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_DISCOUNTICON_EQUALS_OFFSET UNITYSDK_OFFSET(0x65F7650)
#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_DISCOUNTICON_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x65F74E0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x65F78E0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x65F7DB0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x65F79B0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_GET_DISCOUNTICON_OFFSET UNITYSDK_OFFSET(0x65F7050)
#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_GET_DISCOUNTMATERIALPOOLID_OFFSET UNITYSDK_OFFSET(0x65F7840)
#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x65F6F60)
#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x65F7000)
#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_GET_SERVERID_OFFSET UNITYSDK_OFFSET(0x65F75A0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x65F7DA0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x65F7640)
#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x65F7460)
#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x65F7040)
#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x65F7B00)
#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x65F7230)
#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65F72F0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x65F7090)
#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x65F7C30)
#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x65F7160)
#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x65F6DD0)
#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x65F7780)
#define MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x65F6B10)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHouseDiscountCfg_TypeDefinitionIndex = 30618;

	struct alignas(4) BHouseDiscountCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::miHoYo::HYG::ExcelData::BHouseDiscountCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseDiscountCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_GET_NAME_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_discounticon()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_GET_DISCOUNTICON_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHouseDiscountCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseDiscountCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseDiscountCfg, ::miHoYo::HYG::ExcelData::BHouseDiscountCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHouseDiscountCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHouseDiscountCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseDiscountCfg, ::miHoYo::HYG::ExcelData::BHouseDiscountCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHouseDiscountCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseDiscountCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseDiscountCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseDiscountCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean discounticon_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_DISCOUNTICON_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_serverid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_GET_SERVERID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean discounticon_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_DISCOUNTICON_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BHouseDiscountCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHouseDiscountCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_discountmaterialpoolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_GET_DISCOUNTMATERIALPOOLID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHouseDiscountCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseDiscountCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHouseDiscountCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHouseDiscountCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHOUSEDISCOUNTCFG_GETHASHCODE_OFFSET))(this);
		}
	};
}
