#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }

#define MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6424040)
#define MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6423780)
#define MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6423860)
#define MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_GET_EARLIESTSUNRISEHOUR_OFFSET UNITYSDK_OFFSET(0x6424280)
#define MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x64234A0)
#define MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_GET_LATESTSUNSETHOUR_OFFSET UNITYSDK_OFFSET(0x6423400)
#define MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_GET_MAXDAYLENGTHHOUR_OFFSET UNITYSDK_OFFSET(0x64239B0)
#define MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_GET_MINDAYLENGTHHOUR_OFFSET UNITYSDK_OFFSET(0x64232D0)
#define MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6423770)
#define MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x64233F0)
#define MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6423370)
#define MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6423850)
#define MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6424110)
#define MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6423BE0)
#define MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6423CB0)
#define MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6423600)
#define MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6423A50)
#define MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG___INIT_OFFSET UNITYSDK_OFFSET(0x6423540)
#define MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6423D80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BEnvLightTimeCfg_TypeDefinitionIndex = 29591;

	struct alignas(4) BEnvLightTimeCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_mindaylengthhour()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_GET_MINDAYLENGTHHOUR_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_latestsunsethour()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_GET_LATESTSUNSETHOUR_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_GET_ID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BEnvLightTimeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEnvLightTimeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEnvLightTimeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEnvLightTimeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_GET___BB_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_maxdaylengthhour()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_GET_MAXDAYLENGTHHOUR_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BEnvLightTimeCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BEnvLightTimeCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BEnvLightTimeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEnvLightTimeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEnvLightTimeCfg, ::miHoYo::HYG::ExcelData::BEnvLightTimeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BEnvLightTimeCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BEnvLightTimeCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEnvLightTimeCfg, ::miHoYo::HYG::ExcelData::BEnvLightTimeCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BEnvLightTimeCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BEnvLightTimeCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BEnvLightTimeCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEnvLightTimeCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BEnvLightTimeCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BEnvLightTimeCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_earliestsunrisehour()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BENVLIGHTTIMECFG_GET_EARLIESTSUNRISEHOUR_OFFSET))(this);
		}
	};
}
