#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FD4640)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7FD3890)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x7FD44D0)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7FD4020)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_GET_RANK_OFFSET UNITYSDK_OFFSET(0x7FD4430)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_GET_SCORE_OFFSET UNITYSDK_OFFSET(0x7FD40C0)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_GET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x7FD4290)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_GET_TAG_OFFSET UNITYSDK_OFFSET(0x7FD43F0)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x7FD4620)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7FD4630)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7FD36A0)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7FD3960)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FD3BC0)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7FD3720)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7FD3C90)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7FD3530)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_TAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FD4160)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_TAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x7FD4330)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7FD3970)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG___INIT_OFFSET UNITYSDK_OFFSET(0x7FD3B00)
#define MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x7FD3D60)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BCodexCreatureStarScoreCfg_TypeDefinitionIndex = 40212;

	struct alignas(4) BCodexCreatureStarScoreCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg, ::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg, ::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BCodexCreatureStarScoreCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_GET___INVALID_OFFSET))(this);
		}

		::System::UInt32 get_score()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_GET_SCORE_OFFSET))(this);
		}

		::System::Boolean tag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_TAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 get_starlevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_GET_STARLEVEL_OFFSET))(this);
		}

		::System::Boolean tag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_TAG_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_tag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_GET_TAG_OFFSET))(this);
		}

		::System::UInt32 get_rank()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_GET_RANK_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_GETMAINKEY_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BCODEXCREATURESTARSCORECFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
