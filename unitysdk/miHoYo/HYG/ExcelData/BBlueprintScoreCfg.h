#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D5DAC0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7D5DC40)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7D5D2B0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7D5CEC0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_ITEMSCORE_OFFSET UNITYSDK_OFFSET(0x7D5DD10)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_ITEMTAG_OFFSET UNITYSDK_OFFSET(0x7D5E490)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_RANK0SCORE_OFFSET UNITYSDK_OFFSET(0x7D5E080)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_RANK1SCORE_OFFSET UNITYSDK_OFFSET(0x7D5CF60)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_RANK2SCORE_OFFSET UNITYSDK_OFFSET(0x7D5D840)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_RANK3SCORE_OFFSET UNITYSDK_OFFSET(0x7D5D8E0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_RANK4SCORE_OFFSET UNITYSDK_OFFSET(0x7D5DA20)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_SCORETYPE_OFFSET UNITYSDK_OFFSET(0x7D5E3E0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_TAG1SCORE_OFFSET UNITYSDK_OFFSET(0x7D5DFE0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_TAG2SCORE_OFFSET UNITYSDK_OFFSET(0x7D5D980)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_TAG3SCORE_OFFSET UNITYSDK_OFFSET(0x7D5D0D0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_TAG4SCORE_OFFSET UNITYSDK_OFFSET(0x7D5DB90)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7D5D2A0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7D5DC30)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7D5D400)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7D5E480)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_ITEMTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D5D170)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_ITEMTAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7D5DF20)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D5DDB0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7D5CDF0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7D5D6D0)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7D5D000)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7D5D480)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7D5D610)
#define MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7D5E120)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BBlueprintScoreCfg_TypeDefinitionIndex = 39009;

	struct alignas(4) BBlueprintScoreCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BBlueprintScoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBlueprintScoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintScoreCfg, ::miHoYo::HYG::ExcelData::BBlueprintScoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_ID_OFFSET))(this);
		}

		::System::Single get_rank1score()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_RANK1SCORE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BBlueprintScoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BBlueprintScoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintScoreCfg, ::miHoYo::HYG::ExcelData::BBlueprintScoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_tag3score()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_TAG3SCORE_OFFSET))(this);
		}

		::System::Boolean itemtag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_ITEMTAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET___INVALID_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BBlueprintScoreCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BBlueprintScoreCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BBlueprintScoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintScoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintScoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintScoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Single get_rank2score()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_RANK2SCORE_OFFSET))(this);
		}

		::System::Single get_rank3score()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_RANK3SCORE_OFFSET))(this);
		}

		::System::UInt32 get_tag2score()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_TAG2SCORE_OFFSET))(this);
		}

		::System::Single get_rank4score()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_RANK4SCORE_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_tag4score()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_TAG4SCORE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_itemscore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_ITEMSCORE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BBlueprintScoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintScoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BBlueprintScoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BBlueprintScoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean itemtag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_ITEMTAG_IS_EMPTY_OFFSET))(this);
		}

		::System::UInt32 get_tag1score()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_TAG1SCORE_OFFSET))(this);
		}

		::System::Single get_rank0score()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_RANK0SCORE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BBlueprintScoreCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BBlueprintScoreCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::UInt32 get_scoretype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_SCORETYPE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_itemtag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BBLUEPRINTSCORECFG_GET_ITEMTAG_OFFSET))(this);
		}
	};
}
