#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x70E40E0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x70E3D40)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x70E3B50)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x70E3CA0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_GET_TRAILERNAME_OFFSET UNITYSDK_OFFSET(0x70E4330)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x70E41B0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x70E37A0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x70E3A00)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x70E3E10)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x70E44E0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x70E4370)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x70E41C0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x70E3A80)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_TRAILERNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x70E45B0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_TRAILERNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x70E46E0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x70E3870)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG___INIT_OFFSET UNITYSDK_OFFSET(0x70E37B0)
#define MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x70E3E20)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BThemeSeasonTrailerCfg_TypeDefinitionIndex = 35824;

	struct alignas(4) BThemeSeasonTrailerCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg, ::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F82DA979D7D035D8, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F82DA979D7D035D8, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_trailername()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_GET_TRAILERNAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_activityid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_GET_ACTIVITYID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg, ::miHoYo::HYG::ExcelData::BThemeSeasonTrailerCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean trailername_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_TRAILERNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean trailername_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTHEMESEASONTRAILERCFG_TRAILERNAME_IS_EMPTY_OFFSET))(this);
		}
	};
}
