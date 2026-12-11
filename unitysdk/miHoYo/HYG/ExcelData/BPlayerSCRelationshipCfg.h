#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7288C20)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x7288B40)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x72891C0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x7288890)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_GET_RELATIONSHIPCATEGORY_OFFSET UNITYSDK_OFFSET(0x7288EE0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_GET_RELATIONSHIPNAME_OFFSET UNITYSDK_OFFSET(0x7288930)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_GET_TEXTID_RELATIONSHIPNAME_OFFSET UNITYSDK_OFFSET(0x72889F0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x72885C0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x7288C10)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x7288CF0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x7288360)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7289050)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x7288F80)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x7288D70)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x7288A70)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x7288370)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG___INIT_OFFSET UNITYSDK_OFFSET(0x7288500)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x72885D0)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlayerSCRelationshipCfg_TypeDefinitionIndex = 36813;

	struct alignas(4) BPlayerSCRelationshipCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_GET___POS_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BPlayerSCRelationshipCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerSCRelationshipCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_GET___BB_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BPlayerSCRelationshipCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerSCRelationshipCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::String* get_relationshipname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_GET_RELATIONSHIPNAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerSCRelationshipCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipCfg, ::miHoYo::HYG::ExcelData::BPlayerSCRelationshipCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_relationshipname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_GET_TEXTID_RELATIONSHIPNAME_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerSCRelationshipCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerSCRelationshipCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_relationshipcategory()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_GET_RELATIONSHIPCATEGORY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerSCRelationshipCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipCfg, ::miHoYo::HYG::ExcelData::BPlayerSCRelationshipCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerSCRelationshipCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerSCRelationshipCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPCFG_GETMAINKEY_OFFSET))(this);
		}
	};
}
