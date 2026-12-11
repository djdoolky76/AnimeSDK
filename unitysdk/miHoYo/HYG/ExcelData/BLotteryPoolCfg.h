#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_COSTIDCOUNTLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x81E9CA0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_COSTIDCOUNTLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81E9FC0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x81EAC20)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x81EA080)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x81EA680)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GET_COSTIDCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x81EA150)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x81EAB40)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x81EA5E0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GET_LOTTERYID_OFFSET UNITYSDK_OFFSET(0x81EA8B0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GET_OPENPARAM_OFFSET UNITYSDK_OFFSET(0x81EABE0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GET_RANDOMPOOLID_OFFSET UNITYSDK_OFFSET(0x81EADC0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x81EA8A0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x81EAF30)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x81E9F40)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x81EADB0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_OPENPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x81EAA10)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_OPENPARAM_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x81EA950)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81EAF40)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x81EA7D0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x81EAE60)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x81E9DD0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x81EA450)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG___INIT_OFFSET UNITYSDK_OFFSET(0x81EACF0)
#define MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x81EA190)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BLotteryPoolCfg_TypeDefinitionIndex = 28224;

	struct alignas(4) BLotteryPoolCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean costidcountlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_COSTIDCOUNTLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BLotteryPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLotteryPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLotteryPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLotteryPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean costidcountlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_COSTIDCOUNTLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_costidcountlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GET_COSTIDCOUNTLIST_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BLotteryPoolCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BLotteryPoolCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BLotteryPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLotteryPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLotteryPoolCfg, ::miHoYo::HYG::ExcelData::BLotteryPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_lotteryid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GET_LOTTERYID_OFFSET))(this);
		}

		::System::Boolean openparam_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_OPENPARAM_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean openparam_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_OPENPARAM_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_groupid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GET_GROUPID_OFFSET))(this);
		}

		::System::String* get_openparam()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GET_OPENPARAM_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GET_ID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_randompoolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GET_RANDOMPOOLID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BLotteryPoolCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BLotteryPoolCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BLotteryPoolCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BLotteryPoolCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLotteryPoolCfg, ::miHoYo::HYG::ExcelData::BLotteryPoolCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BLotteryPoolCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLotteryPoolCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BLotteryPoolCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BLotteryPoolCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BLOTTERYPOOLCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
