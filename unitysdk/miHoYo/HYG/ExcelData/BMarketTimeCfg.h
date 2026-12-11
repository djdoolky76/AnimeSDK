#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_CROPGROUP1_EQUALS_OFFSET UNITYSDK_OFFSET(0x6209100)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_CROPGROUP1_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6209280)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_CROPGROUP2_EQUALS_OFFSET UNITYSDK_OFFSET(0x6208890)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_CROPGROUP2_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x62089C0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_CROPGROUP3_EQUALS_OFFSET UNITYSDK_OFFSET(0x62085E0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_CROPGROUP3_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6209040)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6207DB0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x62094E0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6208030)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET_CROPGROUP1_OFFSET UNITYSDK_OFFSET(0x62094A0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET_CROPGROUP2_OFFSET UNITYSDK_OFFSET(0x6209450)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET_CROPGROUP3_OFFSET UNITYSDK_OFFSET(0x6209240)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6208180)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET_MARKETENDTIME_OFFSET UNITYSDK_OFFSET(0x6208F50)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET_MARKETOPENTIME_OFFSET UNITYSDK_OFFSET(0x6209410)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET_WEIGHT1_OFFSET UNITYSDK_OFFSET(0x6208EB0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET_WEIGHT2_OFFSET UNITYSDK_OFFSET(0x62095B0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET_WEIGHT3_OFFSET UNITYSDK_OFFSET(0x6208F90)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6209230)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6209030)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6207E80)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6209490)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_MARKETENDTIME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6209650)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_MARKETENDTIME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x62087D0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_MARKETOPENTIME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6207F00)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_MARKETOPENTIME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6208710)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6209340)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6208470)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6209780)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6208D40)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6208220)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG___INIT_OFFSET UNITYSDK_OFFSET(0x62083B0)
#define MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6208A80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BMarketTimeCfg_TypeDefinitionIndex = 26051;

	struct alignas(4) BMarketTimeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean marketopentime_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_MARKETOPENTIME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BMarketTimeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BMarketTimeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BMarketTimeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketTimeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketTimeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketTimeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean cropgroup3_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_CROPGROUP3_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean marketopentime_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_MARKETOPENTIME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean marketendtime_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_MARKETENDTIME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean cropgroup2_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_CROPGROUP2_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean cropgroup2_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_CROPGROUP2_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BMarketTimeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BMarketTimeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BMarketTimeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketTimeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketTimeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BMarketTimeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_weight1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET_WEIGHT1_OFFSET))(this);
		}

		::System::String* get_marketendtime()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET_MARKETENDTIME_OFFSET))(this);
		}

		::System::UInt32 get_weight3()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET_WEIGHT3_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean cropgroup3_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_CROPGROUP3_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean cropgroup1_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_CROPGROUP1_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET___BB_OFFSET))(this);
		}

		::System::String* get_cropgroup3()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET_CROPGROUP3_OFFSET))(this);
		}

		::System::Boolean cropgroup1_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_CROPGROUP1_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BMarketTimeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMarketTimeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketTimeCfg, ::miHoYo::HYG::ExcelData::BMarketTimeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_marketopentime()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET_MARKETOPENTIME_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET_ID_OFFSET))(this);
		}

		::System::String* get_cropgroup2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET_CROPGROUP2_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET___POS_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_cropgroup1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET_CROPGROUP1_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_weight2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_GET_WEIGHT2_OFFSET))(this);
		}

		::System::Boolean marketendtime_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_MARKETENDTIME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BMarketTimeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BMarketTimeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BMarketTimeCfg, ::miHoYo::HYG::ExcelData::BMarketTimeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BMARKETTIMECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
