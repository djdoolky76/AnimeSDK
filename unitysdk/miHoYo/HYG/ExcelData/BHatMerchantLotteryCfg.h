#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F444D0)
#define MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7F44160)
#define MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7F449E0)
#define MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_GET_DAILYDRAWLIMIT_OFFSET UNITYSDK_OFFSET(0x7F43F90)
#define MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7F44940)
#define MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x7F445E0)
#define MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x7F44240)
#define MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_GET_POOLIDLIST_OFFSET UNITYSDK_OFFSET(0x7F445A0)
#define MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7F44B40)
#define MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7F44230)
#define MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7F44450)
#define MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7F44B30)
#define MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F44CC0)
#define MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7F44B50)
#define MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7F44D90)
#define MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7F442E0)
#define MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_POOLIDLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F44030)
#define MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_POOLIDLIST_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7F43ED0)
#define MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7F43C80)
#define MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7F43E10)
#define MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7F44680)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BHatMerchantLotteryCfg_TypeDefinitionIndex = 39849;

	struct alignas(4) BHatMerchantLotteryCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BHatMerchantLotteryCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BHatMerchantLotteryCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean poolidlist_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_POOLIDLIST_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_dailydrawlimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_GET_DAILYDRAWLIMIT_OFFSET))(this);
		}

		::System::Boolean poolidlist_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_POOLIDLIST_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_GET_NPCID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BHatMerchantLotteryCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHatMerchantLotteryCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHatMerchantLotteryCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHatMerchantLotteryCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_poolidlist()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_GET_POOLIDLIST_OFFSET))(this);
		}

		::System::UInt32 get_level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_GET_LEVEL_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BHatMerchantLotteryCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BHatMerchantLotteryCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BHatMerchantLotteryCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHatMerchantLotteryCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHatMerchantLotteryCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BHatMerchantLotteryCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BHatMerchantLotteryCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHatMerchantLotteryCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHatMerchantLotteryCfg, ::miHoYo::HYG::ExcelData::BHatMerchantLotteryCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BHatMerchantLotteryCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BHatMerchantLotteryCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BHatMerchantLotteryCfg, ::miHoYo::HYG::ExcelData::BHatMerchantLotteryCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BHATMERCHANTLOTTERYCFG_GET___INVALID_OFFSET))(this);
		}
	};
}
