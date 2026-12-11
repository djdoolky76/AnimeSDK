#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }

#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C9A850)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x6C9A0F0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x6C99970)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x6C99AC0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_GET_RELATIONSHIPCATEGORY_OFFSET UNITYSDK_OFFSET(0x6C9A050)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_GET_RELATIONSHIPDESCNAME_OFFSET UNITYSDK_OFFSET(0x6C99EB0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_GET_TEXTID_RELATIONSHIPDESCNAME_OFFSET UNITYSDK_OFFSET(0x6C99CB0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x6C99F70)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x6C99F80)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x6C99B60)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x6C99EA0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C9A1C0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x6C99BE0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x6C9A780)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x6C99D30)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x6C9A5F0)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG___INIT_OFFSET UNITYSDK_OFFSET(0x6C99F90)
#define MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x6C9A330)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BPlayerSCRelationshipDescCfg_TypeDefinitionIndex = 34092;

	struct alignas(4) BPlayerSCRelationshipDescCfg
	{
		::Google::FlatBuffers::Table __p; // 0x10

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_GET___INVALID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg, ::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::EEF2130EE90ED77F get_textid_relationshipdescname()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_GET_TEXTID_RELATIONSHIPDESCNAME_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_GET___POS_OFFSET))(this);
		}

		::System::String* get_relationshipdescname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_GET_RELATIONSHIPDESCNAME_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_GET___BB_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_GET___EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::UInt32 get_relationshipcategory()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_GET_RELATIONSHIPCATEGORY_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		/*
		static ::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		/*
		::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_GET_ID_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg, ::miHoYo::HYG::ExcelData::BPlayerSCRelationshipDescCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BPLAYERSCRELATIONSHIPDESCCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
