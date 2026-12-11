#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_ACTIVITYTYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x628CC20)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_ACTIVITYTYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x628CE20)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x628CEE0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GAMEVERSIONBEGIN_EQUALS_OFFSET UNITYSDK_OFFSET(0x628C470)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GAMEVERSIONBEGIN_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x628C640)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GAMEVERSIONEND_EQUALS_OFFSET UNITYSDK_OFFSET(0x628CFB0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GAMEVERSIONEND_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x628CA80)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x628B6A0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x628BC80)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_ACTIVITYTYPE_OFFSET UNITYSDK_OFFSET(0x628CB40)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_ADVANCEDAYS_OFFSET UNITYSDK_OFFSET(0x628B830)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_CLOSETRACKERID_OFFSET UNITYSDK_OFFSET(0x628C9E0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_DIFFID_OFFSET UNITYSDK_OFFSET(0x628C070)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_DIFFPRIORITY_OFFSET UNITYSDK_OFFSET(0x628BBE0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_DISABLED_OFFSET UNITYSDK_OFFSET(0x628C3D0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_FINISHTRACKERID_OFFSET UNITYSDK_OFFSET(0x628BDE0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_GAMEVERSIONBEGIN_OFFSET UNITYSDK_OFFSET(0x628BB00)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_GAMEVERSIONEND_OFFSET UNITYSDK_OFFSET(0x628B520)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x628BB40)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_ISHIDDEN_OFFSET UNITYSDK_OFFSET(0x628B560)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_ISSHOWINADVANCE_OFFSET UNITYSDK_OFFSET(0x628C940)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_ISTIMERANGED_OFFSET UNITYSDK_OFFSET(0x628CB80)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_ISWORLDACTIVITY_OFFSET UNITYSDK_OFFSET(0x628B8D0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_OPENTRACKERID_OFFSET UNITYSDK_OFFSET(0x628B600)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_TEMPLATEID_OFFSET UNITYSDK_OFFSET(0x628B770)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_UNLOCKTRACKERID_OFFSET UNITYSDK_OFFSET(0x628C5A0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x628B820)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x628BDD0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x628BFF0)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x628B810)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x628CD50)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x628BE80)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x628C870)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x628C700)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x628B970)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG___INIT_OFFSET UNITYSDK_OFFSET(0x628B460)
#define MIHOYO_HYG_EXCELDATA_BACTIVITYCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x628C110)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BActivityCfg_TypeDefinitionIndex = 26303;

	struct alignas(4) BActivityCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::String* get_gameversionend()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_GAMEVERSIONEND_OFFSET))(this);
		}

		::System::Boolean get_ishidden()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_ISHIDDEN_OFFSET))(this);
		}

		::System::UInt32 get_opentrackerid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_OPENTRACKERID_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_templateid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_TEMPLATEID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET___POS_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 get_advancedays()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_ADVANCEDAYS_OFFSET))(this);
		}

		::System::Boolean get_isworldactivity()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_ISWORLDACTIVITY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BActivityCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::String* get_gameversionbegin()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_GAMEVERSIONBEGIN_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_diffpriority()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_DIFFPRIORITY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_finishtrackerid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_FINISHTRACKERID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BActivityCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_diffid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_DIFFID_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BActivityCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BActivityCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Boolean get_disabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_DISABLED_OFFSET))(this);
		}

		::System::Boolean gameversionbegin_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GAMEVERSIONBEGIN_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_unlocktrackerid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_UNLOCKTRACKERID_OFFSET))(this);
		}

		::System::Boolean gameversionbegin_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GAMEVERSIONBEGIN_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BActivityCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BActivityCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BActivityCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityCfg, ::miHoYo::HYG::ExcelData::BActivityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get_isshowinadvance()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_ISSHOWINADVANCE_OFFSET))(this);
		}

		::System::UInt32 get_closetrackerid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_CLOSETRACKERID_OFFSET))(this);
		}

		::System::Boolean gameversionend_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GAMEVERSIONEND_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_activitytype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_ACTIVITYTYPE_OFFSET))(this);
		}

		::System::Boolean get_istimeranged()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GET_ISTIMERANGED_OFFSET))(this);
		}

		::System::Boolean activitytype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_ACTIVITYTYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BActivityCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BActivityCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BActivityCfg, ::miHoYo::HYG::ExcelData::BActivityCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean activitytype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_ACTIVITYTYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean gameversionend_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BACTIVITYCFG_GAMEVERSIONEND_EQUALS_OFFSET))(this, F26414C46C419C55);
		}
	};
}
