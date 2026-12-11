#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7444430)
#define MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x74441D0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x74435F0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7443740)
#define MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x74442A0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_GET_NEEDTOTALSCORE_OFFSET UNITYSDK_OFFSET(0x7443A30)
#define MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_GET_REWARDRANDOMPOOLID_OFFSET UNITYSDK_OFFSET(0x74434C0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x7443560)
#define MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x74435E0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x74441C0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7443F00)
#define MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7444500)
#define MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7443F80)
#define MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7443D90)
#define MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7444360)
#define MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7444050)
#define MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x74437E0)
#define MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7443970)
#define MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7443AD0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCodexTotalScoreCfg_TypeDefinitionIndex = 37456;

	struct alignas(4) BCodexTotalScoreCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 get_rewardrandompoolid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_GET_REWARDRANDOMPOOLID_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCodexTotalScoreCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexTotalScoreCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_needtotalscore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_GET_NEEDTOTALSCORE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCodexTotalScoreCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexTotalScoreCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCodexTotalScoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexTotalScoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexTotalScoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexTotalScoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCodexTotalScoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexTotalScoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexTotalScoreCfg, ::miHoYo::HYG::ExcelData::BCodexTotalScoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCodexTotalScoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexTotalScoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexTotalScoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexTotalScoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_GET_NAME_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCodexTotalScoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexTotalScoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexTotalScoreCfg, ::miHoYo::HYG::ExcelData::BCodexTotalScoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_GET___INVALID_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXTOTALSCORECFG_GET___POS_OFFSET))(this);
		}
	};
}
