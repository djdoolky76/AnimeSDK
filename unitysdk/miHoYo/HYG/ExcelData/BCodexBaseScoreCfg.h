#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x69BD110)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x69BDBD0)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x69BDA80)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x69BD3D0)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_GET_RANK_OFFSET UNITYSDK_OFFSET(0x69BE1B0)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_GET_SCORE_OFFSET UNITYSDK_OFFSET(0x69BD990)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_GET_TAG_OFFSET UNITYSDK_OFFSET(0x69BDA30)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x69BDD70)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x69BDA70)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x69BD1E0)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x69BD530)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69BDD80)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x69BDCA0)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x69BDFB0)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x69BD260)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_TAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x69BE080)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_TAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x69BD470)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x69BD800)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG___INIT_OFFSET UNITYSDK_OFFSET(0x69BDEF0)
#define MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x69BD540)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCodexBaseScoreCfg_TypeDefinitionIndex = 32622;

	struct alignas(4) BCodexBaseScoreCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean tag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_TAG_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_score()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_GET_SCORE_OFFSET))(this);
		}

		::System::String* get_tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_GET_TAG_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg, ::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg, ::miHoYo::HYG::ExcelData::BCodexBaseScoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean tag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_TAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_rank()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXBASESCORECFG_GET_RANK_OFFSET))(this);
		}
	};
}
