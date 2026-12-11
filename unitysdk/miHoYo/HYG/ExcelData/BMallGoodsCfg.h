#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6628AA0)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x66281D0)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6628410)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET_COSTTOKENID_OFFSET UNITYSDK_OFFSET(0x66287F0)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET_COSTTOKENNUM_OFFSET UNITYSDK_OFFSET(0x6628FE0)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET_DISPLAYINDEX_OFFSET UNITYSDK_OFFSET(0x6628930)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6628560)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6628F40)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0x6628890)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6628E60)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET_PURCHASELIMIT_OFFSET UNITYSDK_OFFSET(0x6628360)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET_REFRESHTYPE_OFFSET UNITYSDK_OFFSET(0x6628EA0)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET_SHOPTYPE_OFFSET UNITYSDK_OFFSET(0x6628B70)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x66281C0)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6628400)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6628770)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6628C10)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_NAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6629080)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_NAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x66282A0)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x66289D0)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6628600)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6628D90)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6628C20)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6627F70)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6628100)
#define MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x66291B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMallGoodsCfg_TypeDefinitionIndex = 30746;

	struct alignas(4) BMallGoodsCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BMallGoodsCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMallGoodsCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean name_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_NAME_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_purchaselimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET_PURCHASELIMIT_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMallGoodsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMallGoodsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMallGoodsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMallGoodsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_costtokenid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET_COSTTOKENID_OFFSET))(this);
		}

		::System::UInt32 get_itemnum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET_ITEMNUM_OFFSET))(this);
		}

		::System::UInt32 get_displayindex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET_DISPLAYINDEX_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMallGoodsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMallGoodsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMallGoodsCfg, ::miHoYo::HYG::ExcelData::BMallGoodsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_shoptype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET_SHOPTYPE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMallGoodsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMallGoodsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMallGoodsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMallGoodsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMallGoodsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMallGoodsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMallGoodsCfg, ::miHoYo::HYG::ExcelData::BMallGoodsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET_NAME_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_refreshtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET_REFRESHTYPE_OFFSET))(this);
		}

		::System::UInt32 get_itemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET_ITEMID_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_costtokennum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_GET_COSTTOKENNUM_OFFSET))(this);
		}

		::System::Boolean name_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG_NAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BMallGoodsCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMallGoodsCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMALLGOODSCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/
	};
}
