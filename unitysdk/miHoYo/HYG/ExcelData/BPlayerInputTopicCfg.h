#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x71C02C0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x71C03A0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x71C0D20)
#define MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x71C0AE0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_GET_INPUTTITLE_OFFSET UNITYSDK_OFFSET(0x71C0550)
#define MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_GET_TEXTID_INPUTTITLE_OFFSET UNITYSDK_OFFSET(0x71C0610)
#define MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_GET_TEXTID_TOPICNAME_OFFSET UNITYSDK_OFFSET(0x71C00D0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_GET_TOPICNAME_OFFSET UNITYSDK_OFFSET(0x71C0010)
#define MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x71C0D10)
#define MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x71C0390)
#define MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x71BFF90)
#define MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x71C0470)
#define MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71C0C40)
#define MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x71BFE20)
#define MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71C0480)
#define MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x71C0150)
#define MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x71C0950)
#define MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG___INIT_OFFSET UNITYSDK_OFFSET(0x71C0B80)
#define MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x71C0690)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlayerInputTopicCfg_TypeDefinitionIndex = 36375;

	struct alignas(4) BPlayerInputTopicCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlayerInputTopicCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerInputTopicCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerInputTopicCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerInputTopicCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_topicname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_GET_TOPICNAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlayerInputTopicCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerInputTopicCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerInputTopicCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerInputTopicCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_GET___EMPTY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_topicname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_GET_TEXTID_TOPICNAME_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_GET___POS_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlayerInputTopicCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerInputTopicCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerInputTopicCfg, ::miHoYo::HYG::ExcelData::BPlayerInputTopicCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::String* get_inputtitle()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_GET_INPUTTITLE_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPlayerInputTopicCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerInputTopicCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BPlayerInputTopicCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerInputTopicCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlayerInputTopicCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerInputTopicCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerInputTopicCfg, ::miHoYo::HYG::ExcelData::BPlayerInputTopicCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_GET_ID_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_GET___BB_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_GETMAINKEY_OFFSET))(this);
		}

		::EEF2130EE90ED77F get_textid_inputtitle()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_GET_TEXTID_INPUTTITLE_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERINPUTTOPICCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
	};
}
