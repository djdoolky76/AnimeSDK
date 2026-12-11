#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x63B1B20)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x63B2FF0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x63B2120)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x63B2270)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_GET_MYSTERYBOXID_OFFSET UNITYSDK_OFFSET(0x63B2FB0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_GET_THEMESEASONENDTIME_OFFSET UNITYSDK_OFFSET(0x63B20E0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_GET_THEMESEASONOPENTIME_OFFSET UNITYSDK_OFFSET(0x63B1F70)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_GET_ZONEID_OFFSET UNITYSDK_OFFSET(0x63B1C70)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x63B2EE0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x63B30D0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x63B1BF0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x63B30C0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_MYSTERYBOXID_EQUALS_OFFSET UNITYSDK_OFFSET(0x63B2BC0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_MYSTERYBOXID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x63B26B0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63B2310)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x63B1D70)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x63B30E0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x63B2540)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_THEMESEASONENDTIME_EQUALS_OFFSET UNITYSDK_OFFSET(0x63B2CF0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_THEMESEASONENDTIME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x63B1CB0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_THEMESEASONOPENTIME_EQUALS_OFFSET UNITYSDK_OFFSET(0x63B1FB0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_THEMESEASONOPENTIME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x63B2E20)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_ZONEID_EQUALS_OFFSET UNITYSDK_OFFSET(0x63B1E40)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_ZONEID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x63B2480)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x63B2A30)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG___INIT_OFFSET UNITYSDK_OFFSET(0x63B2EF0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x63B2770)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BThemeSeasonTimeCfg_TypeDefinitionIndex = 29351;

	struct alignas(4) BThemeSeasonTimeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_zoneid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_GET_ZONEID_OFFSET))(this);
		}

		::System::Boolean themeseasonendtime_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_THEMESEASONENDTIME_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BThemeSeasonTimeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonTimeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonTimeCfg, ::miHoYo::HYG::ExcelData::BThemeSeasonTimeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean zoneid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_ZONEID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_themeseasonopentime()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_GET_THEMESEASONOPENTIME_OFFSET))(this);
		}

		::System::Boolean themeseasonopentime_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_THEMESEASONOPENTIME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_themeseasonendtime()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_GET_THEMESEASONENDTIME_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BThemeSeasonTimeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonTimeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonTimeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonTimeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean zoneid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_ZONEID_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BThemeSeasonTimeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonTimeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonTimeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonTimeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean mysteryboxid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_MYSTERYBOXID_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BThemeSeasonTimeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonTimeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean mysteryboxid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_MYSTERYBOXID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean themeseasonendtime_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_THEMESEASONENDTIME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean themeseasonopentime_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_THEMESEASONOPENTIME_IS_EMPTY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BThemeSeasonTimeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonTimeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_mysteryboxid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_GET_MYSTERYBOXID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BThemeSeasonTimeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonTimeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonTimeCfg, ::miHoYo::HYG::ExcelData::BThemeSeasonTimeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTIMECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
