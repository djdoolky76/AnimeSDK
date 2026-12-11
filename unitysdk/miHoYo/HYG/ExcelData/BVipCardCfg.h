#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x68BD940)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GACHAT0NUMPRICE_EQUALS_OFFSET UNITYSDK_OFFSET(0x68BD470)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GACHAT0NUMPRICE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x68BE550)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GACHAT0NUM_EQUALS_OFFSET UNITYSDK_OFFSET(0x68BDA10)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GACHAT0NUM_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x68BDD80)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GACHAT1NUMPRICE_EQUALS_OFFSET UNITYSDK_OFFSET(0x68BD7D0)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GACHAT1NUMPRICE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x68BDCC0)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GACHAT1NUM_EQUALS_OFFSET UNITYSDK_OFFSET(0x68BDE40)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GACHAT1NUM_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x68BE720)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x68BE480)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x68BD1C0)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_CARDGRANTDAYS_OFFSET UNITYSDK_OFFSET(0x68BEE00)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_DAILYREWARDITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x68BECA0)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_DAILYREWARDITEMID_OFFSET UNITYSDK_OFFSET(0x68BE9B0)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_GACHAT0NUMPRICE_OFFSET UNITYSDK_OFFSET(0x68BED80)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_GACHAT0NUM_OFFSET UNITYSDK_OFFSET(0x68BD5A0)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_GACHAT1NUMPRICE_OFFSET UNITYSDK_OFFSET(0x68BED40)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_GACHAT1NUM_OFFSET UNITYSDK_OFFSET(0x68BD900)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x68BD310)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_MAXCARDDAYS_OFFSET UNITYSDK_OFFSET(0x68BE910)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_MAXRETROACTIVEDAYS_OFFSET UNITYSDK_OFFSET(0x68BDC20)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_TINTNUMPRICE_OFFSET UNITYSDK_OFFSET(0x68BEDC0)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_TINTNUM_OFFSET UNITYSDK_OFFSET(0x68BE610)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x68BDB50)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x68BDB40)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x68BD750)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x68BEC90)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68BEB20)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x68BEA50)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x68BE650)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x68BD5E0)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_TINTNUMPRICE_EQUALS_OFFSET UNITYSDK_OFFSET(0x68BE7E0)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_TINTNUMPRICE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x68BE3C0)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_TINTNUM_EQUALS_OFFSET UNITYSDK_OFFSET(0x68BEEA0)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_TINTNUM_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x68BD3B0)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x68BE230)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG___INIT_OFFSET UNITYSDK_OFFSET(0x68BDB60)
#define MIHOYO_HYG_EXCELDATA_BVIPCARDCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x68BDF70)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BVipCardCfg_TypeDefinitionIndex = 31980;

	struct alignas(4) BVipCardCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean tintnum_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_TINTNUM_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean gachat0numprice_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GACHAT0NUMPRICE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_gachat0num()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_GACHAT0NUM_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BVipCardCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVipCardCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVipCardCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVipCardCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean gachat1numprice_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GACHAT1NUMPRICE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_gachat1num()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_GACHAT1NUM_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean gachat0num_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GACHAT0NUM_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET___EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_maxretroactivedays()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_MAXRETROACTIVEDAYS_OFFSET))(this);
		}

		::System::Boolean gachat1numprice_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GACHAT1NUMPRICE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean gachat0num_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GACHAT0NUM_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean gachat1num_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GACHAT1NUM_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BVipCardCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BVipCardCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean tintnumprice_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_TINTNUMPRICE_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean gachat0numprice_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GACHAT0NUMPRICE_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_tintnum()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_TINTNUM_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BVipCardCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BVipCardCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVipCardCfg, ::miHoYo::HYG::ExcelData::BVipCardCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean gachat1num_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GACHAT1NUM_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean tintnumprice_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_TINTNUMPRICE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_maxcarddays()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_MAXCARDDAYS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BVipCardCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BVipCardCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_dailyrewarditemid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_DAILYREWARDITEMID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BVipCardCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BVipCardCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVipCardCfg, ::miHoYo::HYG::ExcelData::BVipCardCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BVipCardCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVipCardCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BVipCardCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BVipCardCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_dailyrewarditemcount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_DAILYREWARDITEMCOUNT_OFFSET))(this);
		}

		::System::String* get_gachat1numprice()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_GACHAT1NUMPRICE_OFFSET))(this);
		}

		::System::String* get_gachat0numprice()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_GACHAT0NUMPRICE_OFFSET))(this);
		}

		::System::String* get_tintnumprice()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_TINTNUMPRICE_OFFSET))(this);
		}

		::System::UInt32 get_cardgrantdays()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_GET_CARDGRANTDAYS_OFFSET))(this);
		}

		::System::Boolean tintnum_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BVIPCARDCFG_TINTNUM_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}
