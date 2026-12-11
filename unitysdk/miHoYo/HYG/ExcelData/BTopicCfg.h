#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BTOPICCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C137D0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C13D90)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6C143F0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET_CHOICEA_OFFSET UNITYSDK_OFFSET(0x6C139D0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET_CHOICEB_OFFSET UNITYSDK_OFFSET(0x6C14780)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET_CHOICEC_OFFSET UNITYSDK_OFFSET(0x6C14AC0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET_PERFORMANCEID_OFFSET UNITYSDK_OFFSET(0x6C13E60)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET_TEXTID_CHOICEA_OFFSET UNITYSDK_OFFSET(0x6C13BC0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET_TEXTID_CHOICEB_OFFSET UNITYSDK_OFFSET(0x6C14970)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET_TEXTID_CHOICEC_OFFSET UNITYSDK_OFFSET(0x6C13950)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET_TOPICID_OFFSET UNITYSDK_OFFSET(0x6C138A0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET_TOPIC_OFFSET UNITYSDK_OFFSET(0x6C13700)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C137C0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C149F0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C13740)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C13940)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C14610)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C14540)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C14F70)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C13FC0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG_TOPIC_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C142C0)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG_TOPIC_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x6C14A00)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C14130)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6C13F00)
#define MIHOYO_HYG_EXCELDATA_BTOPICCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6C14CB0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BTopicCfg_TypeDefinitionIndex = 33744;

	struct alignas(4) BTopicCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::String* get_topic()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET_TOPIC_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET___INVALID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::UInt32 get_topicid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET_TOPICID_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET___POS_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_choicec()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET_TEXTID_CHOICEC_OFFSET))(this);
		}

		::System::String* get_choicea()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET_CHOICEA_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt64 get_performanceid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET_PERFORMANCEID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BTopicCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTopicCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTopicCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTopicCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BTopicCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BTopicCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Boolean topic_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG_TOPIC_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::EEF2130EE90ED77F get_textid_choicea()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET_TEXTID_CHOICEA_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG_GETMAINKEY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BTopicCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTopicCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTopicCfg, ::miHoYo::HYG::ExcelData::BTopicCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BTopicCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTopicCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTopicCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BTopicCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_choiceb()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET_CHOICEB_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_choiceb()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET_TEXTID_CHOICEB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean topic_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG_TOPIC_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_choicec()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG_GET_CHOICEC_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BTopicCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F8817C1E520D5ABE, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BTopicCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F8817C1E520D5ABE, FA2DC7BEF762974A);
		}
		*/

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BTopicCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BTopicCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BTopicCfg, ::miHoYo::HYG::ExcelData::BTopicCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BTOPICCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/
	};
}
