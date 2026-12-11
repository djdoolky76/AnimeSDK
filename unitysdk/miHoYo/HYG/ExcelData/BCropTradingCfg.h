#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_CROPTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6994320)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_CROPTAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6993E90)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6994110)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_FRUITIDLIST_OFFSET UNITYSDK_OFFSET(0x69936E0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GETFRUITIDLIST_OFFSET UNITYSDK_OFFSET(0x69935F0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6993DB0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6993940)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET_CHANGEFACTOR_OFFSET UNITYSDK_OFFSET(0x6994280)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET_CROPTAG_OFFSET UNITYSDK_OFFSET(0x6994690)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET_FRIENDSELLLIMIT_OFFSET UNITYSDK_OFFSET(0x69941E0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET_FRUITIDLISTLENGTH_OFFSET UNITYSDK_OFFSET(0x6993F90)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6993A90)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET_PRICE_OFFSET UNITYSDK_OFFSET(0x69938A0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET_RANDOMLOWER_OFFSET UNITYSDK_OFFSET(0x6994070)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET_RANDOMUPPER_OFFSET UNITYSDK_OFFSET(0x6993FD0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET_SELLLIMIT_OFFSET UNITYSDK_OFFSET(0x6993550)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET_UNLOCKCONDITION_OFFSET UNITYSDK_OFFSET(0x6993F50)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6993E80)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6993BB0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6993B30)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6993FC0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6994860)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x69945C0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6994790)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6994450)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_UNLOCKCONDITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6993BC0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_UNLOCKCONDITION_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x69946D0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x697ED30)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6993CF0)
#define MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x697E0B0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCropTradingCfg_TypeDefinitionIndex = 32486;

	struct alignas(4) BCropTradingCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_selllimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET_SELLLIMIT_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerable_1<::System::UInt32>* Getfruitidlist()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GETFRUITIDLIST_OFFSET))(this);
		}

		::System::UInt32 fruitidlist(::System::Int32 E529A3C82D2B0608)
		{
			return ((::System::UInt32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_FRUITIDLIST_OFFSET))(this, E529A3C82D2B0608);
		}

		::System::UInt32 get_price()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET_PRICE_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean unlockcondition_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_UNLOCKCONDITION_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		::miHoYo::HYG::ExcelData::BCropTradingCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropTradingCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GETHASHCODE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET___BB_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean croptag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_CROPTAG_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCropTradingCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCropTradingCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_unlockcondition()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET_UNLOCKCONDITION_OFFSET))(this);
		}

		::System::Int32 get_fruitidlistLength()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET_FRUITIDLISTLENGTH_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_randomupper()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET_RANDOMUPPER_OFFSET))(this);
		}

		::System::UInt32 get_randomlower()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET_RANDOMLOWER_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_friendselllimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET_FRIENDSELLLIMIT_OFFSET))(this);
		}

		::System::Single get_changefactor()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET_CHANGEFACTOR_OFFSET))(this);
		}

		::System::Boolean croptag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_CROPTAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCropTradingCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropTradingCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropTradingCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropTradingCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCropTradingCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropTradingCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropTradingCfg, ::miHoYo::HYG::ExcelData::BCropTradingCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_croptag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_GET_CROPTAG_OFFSET))(this);
		}

		::System::Boolean unlockcondition_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_UNLOCKCONDITION_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCropTradingCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCropTradingCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropTradingCfg, ::miHoYo::HYG::ExcelData::BCropTradingCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCropTradingCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropTradingCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCropTradingCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCropTradingCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCROPTRADINGCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
