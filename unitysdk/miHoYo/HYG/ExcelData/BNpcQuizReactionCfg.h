#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_ACTIONTAG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6964730)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_ACTIONTAG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6964320)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6964210)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6964B20)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x69650A0)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GET_ACTIONTAG_OFFSET UNITYSDK_OFFSET(0x69642E0)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GET_BUBBLE_OFFSET UNITYSDK_OFFSET(0x6963BD0)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6965000)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6963EA0)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GET_TEXTID_BUBBLE_OFFSET UNITYSDK_OFFSET(0x6963C90)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x69643F0)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6964200)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6963BC0)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6963F40)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x69643E0)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6964090)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6963FC0)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6964BF0)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6963A30)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6963D10)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6963B00)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6964860)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG___LOWER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6964D60)
#define MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG___UPPER_BOUND_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6964490)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcQuizReactionCfg_TypeDefinitionIndex = 32377;

	struct alignas(4) BNpcQuizReactionCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcQuizReactionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcQuizReactionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcQuizReactionCfg, ::miHoYo::HYG::ExcelData::BNpcQuizReactionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::String* get_bubble()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GET_BUBBLE_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcQuizReactionCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcQuizReactionCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_npcid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GET_NPCID_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcQuizReactionCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcQuizReactionCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcQuizReactionCfg, ::miHoYo::HYG::ExcelData::BNpcQuizReactionCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcQuizReactionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcQuizReactionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcQuizReactionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcQuizReactionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::String* get_actiontag()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GET_ACTIONTAG_OFFSET))(this);
		}

		::System::Boolean actiontag_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_ACTIONTAG_IS_EMPTY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_bubble()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GET_TEXTID_BUBBLE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GET___POS_OFFSET))(this);
		}

		::System::UInt32 get_type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GET_TYPE_OFFSET))(this);
		}

		static ::System::Int32 __upper_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG___UPPER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		::System::Boolean actiontag_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_ACTIONTAG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcQuizReactionCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcQuizReactionCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcQuizReactionCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcQuizReactionCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcQuizReactionCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcQuizReactionCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		static ::System::Int32 __lower_bound_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 BEBEE30ED7FDF57E, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::System::Int32(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG___LOWER_BOUND_BY_KEY_OFFSET))(BD5AC100B1713EE2, BEBEE30ED7FDF57E, FA2DC7BEF762974A);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GET_ID_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCQUIZREACTIONCFG_GETMAINKEY_OFFSET))(this);
		}
	};
}
