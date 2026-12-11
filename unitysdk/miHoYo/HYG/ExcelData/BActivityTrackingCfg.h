#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x801D070)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x801D290)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x801CDC0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x801D360)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x801CF10)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_GET_JSONID_OFFSET UNITYSDK_OFFSET(0x801DE20)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_GET_MEMOID_OFFSET UNITYSDK_OFFSET(0x801CD80)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_GET_TRACKINGTIPS_OFFSET UNITYSDK_OFFSET(0x801DD00)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x801DD40)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x801DCF0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x801D140)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x801D280)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_MEMOID_EQUALS_OFFSET UNITYSDK_OFFSET(0x801D700)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_MEMOID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x801CCC0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x801DD50)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x801D590)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x801DEC0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x801DC20)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_TRACKINGTIPS_EQUALS_OFFSET UNITYSDK_OFFSET(0x801DAF0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_TRACKINGTIPS_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x801D1C0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x801D400)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG___INIT_OFFSET UNITYSDK_OFFSET(0x801CFB0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x801D830)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BActivityTrackingCfg_TypeDefinitionIndex = 40401;

	struct alignas(4) BActivityTrackingCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean memoid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_MEMOID_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_memoid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_GET_MEMOID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_GET_ID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean trackingtips_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_TRACKINGTIPS_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_GET___POS_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_activityid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_GET_ACTIVITYID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BActivityTrackingCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityTrackingCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BActivityTrackingCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityTrackingCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityTrackingCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityTrackingCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean memoid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_MEMOID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BActivityTrackingCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityTrackingCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean trackingtips_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_TRACKINGTIPS_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BActivityTrackingCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityTrackingCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityTrackingCfg, ::miHoYo::HYG::ExcelData::BActivityTrackingCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_trackingtips()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_GET_TRACKINGTIPS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BActivityTrackingCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityTrackingCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityTrackingCfg, ::miHoYo::HYG::ExcelData::BActivityTrackingCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_jsonid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_GET_JSONID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BActivityTrackingCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityTrackingCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityTrackingCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityTrackingCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYTRACKINGCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
