#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7503EE0)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x75049B0)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7504790)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_GET_ACTIVITYID_OFFSET UNITYSDK_OFFSET(0x7504B40)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7503DA0)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_GET_TEXTID_THEME_OFFSET UNITYSDK_OFFSET(0x7503FB0)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_GET_THEME_OFFSET UNITYSDK_OFFSET(0x7504560)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7504030)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7503ED0)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7503E40)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7503EC0)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7504BE0)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x75048E0)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7504620)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7504040)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x75043D0)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7504A80)
#define MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7504110)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BGoodmanInterviewCfg_TypeDefinitionIndex = 37882;

	struct alignas(4) BGoodmanInterviewCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::EEF2130EE90ED77F get_textid_theme()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_GET_TEXTID_THEME_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg, ::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_theme()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_GET_THEME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg, ::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_activityid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_GET_ACTIVITYID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BGoodmanInterviewCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BGOODMANINTERVIEWCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/
	};
}
