#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B863E0)
#define MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6B867F0)
#define MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6B86F40)
#define MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_GET_LOCKINGSYSTEM_OFFSET UNITYSDK_OFFSET(0x6B868C0)
#define MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_GET_TEXTID_TIPSTEXT_OFFSET UNITYSDK_OFFSET(0x6B865F0)
#define MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_GET_TIPSTEXT_OFFSET UNITYSDK_OFFSET(0x6B86530)
#define MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6B863D0)
#define MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6B86670)
#define MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6B864B0)
#define MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6B86BA0)
#define MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6B86AD0)
#define MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6B86960)
#define MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6B86BB0)
#define MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6B86680)
#define MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6B86180)
#define MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6B86310)
#define MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6B86C80)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcStatusTipsCfg_TypeDefinitionIndex = 33411;

	struct alignas(4) BNpcStatusTipsCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		::miHoYo::HYG::ExcelData::BNpcStatusTipsCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcStatusTipsCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_tipstext()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_GET_TIPSTEXT_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcStatusTipsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcStatusTipsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcStatusTipsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcStatusTipsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_lockingsystem()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_GET_LOCKINGSYSTEM_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcStatusTipsCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcStatusTipsCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcStatusTipsCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcStatusTipsCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcStatusTipsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcStatusTipsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcStatusTipsCfg, ::miHoYo::HYG::ExcelData::BNpcStatusTipsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcStatusTipsCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcStatusTipsCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcStatusTipsCfg, ::miHoYo::HYG::ExcelData::BNpcStatusTipsCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BNpcStatusTipsCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 A1B4B863BC8CB875, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcStatusTipsCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, A1B4B863BC8CB875, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_GETMAINKEY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_tipstext()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCSTATUSTIPSCFG_GET_TEXTID_TIPSTEXT_OFFSET))(this);
		}
	};
}
