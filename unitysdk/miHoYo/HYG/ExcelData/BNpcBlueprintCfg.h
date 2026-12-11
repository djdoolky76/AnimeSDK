#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8282FC0)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x8283B50)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x8283EE0)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GETSUBKEY_OFFSET UNITYSDK_OFFSET(0x82828E0)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET_BLUEPRINTLEVEL_OFFSET UNITYSDK_OFFSET(0x8282A30)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET_BLUEPRINTOWNER_OFFSET UNITYSDK_OFFSET(0x8283E40)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET_BLUEPRINTPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x8284260)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET_FINISHBUILDDESC_OFFSET UNITYSDK_OFFSET(0x8283690)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x8282F10)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET_POPUPGUIDEID_OFFSET UNITYSDK_OFFSET(0x8283110)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET_RETRACTPOPUPDESC_OFFSET UNITYSDK_OFFSET(0x82841A0)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET_TEXTID_FINISHBUILDDESC_OFFSET UNITYSDK_OFFSET(0x8283750)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET_TEXTID_RETRACTPOPUPDESC_OFFSET UNITYSDK_OFFSET(0x8283CF0)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x8282FB0)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x8283450)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x8283090)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x8282AD0)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8283C20)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x8283520)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x8284030)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x8283D70)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x8282D80)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG___INIT_OFFSET UNITYSDK_OFFSET(0x8283460)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x82837D0)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x82831B0)
#define MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x8282AE0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcBlueprintCfg_TypeDefinitionIndex = 28564;

	struct alignas(4) BNpcBlueprintCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 GetSubKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GETSUBKEY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET___POS_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_popupguideid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET_POPUPGUIDEID_OFFSET))(this);
		}

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcBlueprintCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcBlueprintCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcBlueprintCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcBlueprintCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_finishbuilddesc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET_FINISHBUILDDESC_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcBlueprintCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::System::UInt32 B9182A77A7C6CCF3, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcBlueprintCfg(*)(::System::Int32, ::System::UInt32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, B9182A77A7C6CCF3, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_blueprintlevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET_BLUEPRINTLEVEL_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcBlueprintCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcBlueprintCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::EEF2130EE90ED77F get_textid_finishbuilddesc()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET_TEXTID_FINISHBUILDDESC_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcBlueprintCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcBlueprintCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcBlueprintCfg, ::miHoYo::HYG::ExcelData::BNpcBlueprintCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_retractpopupdesc()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET_TEXTID_RETRACTPOPUPDESC_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcBlueprintCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcBlueprintCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcBlueprintCfg, ::miHoYo::HYG::ExcelData::BNpcBlueprintCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_blueprintowner()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET_BLUEPRINTOWNER_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcBlueprintCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcBlueprintCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcBlueprintCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcBlueprintCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_retractpopupdesc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET_RETRACTPOPUPDESC_OFFSET))(this);
		}

		::System::UInt64 get_blueprintperformance()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCBLUEPRINTCFG_GET_BLUEPRINTPERFORMANCE_OFFSET))(this);
		}
	};
}
