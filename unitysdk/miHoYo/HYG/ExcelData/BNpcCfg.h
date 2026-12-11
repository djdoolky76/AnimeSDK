#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/EEF2130EE90ED77F.h"
#include "unitysdk/System/Nullable_1.h"

namespace Google::FlatBuffers { class IByteBuffer; }
namespace System { class Object; }
namespace System { class String; }
namespace miHoYo::HYG::ExcelData { class BNpcCfgEx; }

#define MIHOYO_HYG_EXCELDATA_BNPCCFG_CHATDIALOGSCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x71B9530)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_CHATDIALOGSCONFIG_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x71B9810)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_EQUALS_OFFSET UNITYSDK_OFFSET(0x71BBE10)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GENDER_EQUALS_OFFSET UNITYSDK_OFFSET(0x71B9340)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GENDER_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x71BB300)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x71BBB20)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GETIDENTITYTYPE_OFFSET UNITYSDK_OFFSET(0x71B8B00)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GETMAINKEY_OFFSET UNITYSDK_OFFSET(0x71BAA30)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_APPLYNPCTRACKER_OFFSET UNITYSDK_OFFSET(0x71B8D60)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_BIRTHDAY_OFFSET UNITYSDK_OFFSET(0x71B86B0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_BIRTHMONTH_OFFSET UNITYSDK_OFFSET(0x71BBA80)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_CANCHANGECLOTH_OFFSET UNITYSDK_OFFSET(0x71B9160)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_CHATDIALOGSCONFIG_OFFSET UNITYSDK_OFFSET(0x71B8EA0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_ENNEAGRAM_OFFSET UNITYSDK_OFFSET(0x71BA990)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_FAVORABILITY_OFFSET UNITYSDK_OFFSET(0x71BB940)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_FAVORTYPE_OFFSET UNITYSDK_OFFSET(0x71BB0F0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_GALAXYTYPE_OFFSET UNITYSDK_OFFSET(0x71BA430)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_GENDER_OFFSET UNITYSDK_OFFSET(0x71B8980)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_GIFTRESPONSEJSONCONFIGID_OFFSET UNITYSDK_OFFSET(0x71BBC30)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_HEIGHT_OFFSET UNITYSDK_OFFSET(0x71BA2C0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_HIDEFORPERFORMANCE_OFFSET UNITYSDK_OFFSET(0x71B8E00)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_HOMEID_OFFSET UNITYSDK_OFFSET(0x71B9730)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_ICONNAMESMALL_OFFSET UNITYSDK_OFFSET(0x71B97D0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_ICONNAME_OFFSET UNITYSDK_OFFSET(0x71BAE10)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_IDENTITYTYPE_OFFSET UNITYSDK_OFFSET(0x71B8610)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_IDLEEXPRESSIONTYPE_OFFSET UNITYSDK_OFFSET(0x71BA220)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_ID_OFFSET UNITYSDK_OFFSET(0x71B92A0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_ILLUSTRATIONNAME_OFFSET UNITYSDK_OFFSET(0x71B8810)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_ISNOTSYNC_OFFSET UNITYSDK_OFFSET(0x71BAD70)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_JSONCFGFOREDIT_OFFSET UNITYSDK_OFFSET(0x71B9C60)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_JSONCONFIGID_OFFSET UNITYSDK_OFFSET(0x71BBBF0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x71B89C0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_NPCSHAPETYPE_OFFSET UNITYSDK_OFFSET(0x71BAE50)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_PHOTOTYPE_OFFSET UNITYSDK_OFFSET(0x71BA180)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_RABBITTYPE_OFFSET UNITYSDK_OFFSET(0x71B90C0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_RANK_OFFSET UNITYSDK_OFFSET(0x71BB9E0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_TASKDIALOGJSONCONFIGID_OFFSET UNITYSDK_OFFSET(0x71B8EE0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_TEXTID_NAME_OFFSET UNITYSDK_OFFSET(0x71B8A80)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET__EX_OFFSET UNITYSDK_OFFSET(0x71B9260)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET___BB_OFFSET UNITYSDK_OFFSET(0x71B9E50)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET___EMPTY_OFFSET UNITYSDK_OFFSET(0x71B8600)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET___INVALID_OFFSET UNITYSDK_OFFSET(0x71B9BE0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GET___POS_OFFSET UNITYSDK_OFFSET(0x71BA0B0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GIFTRESPONSEJSONCONFIGID_EQUALS_OFFSET UNITYSDK_OFFSET(0x71B8850)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_GIFTRESPONSEJSONCONFIGID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x71BA8D0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_ICONNAMESMALL_EQUALS_OFFSET UNITYSDK_OFFSET(0x71BB3C0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_ICONNAMESMALL_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x71BB5C0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_ICONNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x71BA7A0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_ICONNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x71B9470)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_ILLUSTRATIONNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x71BA670)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_ILLUSTRATIONNAME_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x71B8CA0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_ISBAKEDRABBIT_OFFSET UNITYSDK_OFFSET(0x71B8F20)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_ISNOOWNERNPC_OFFSET UNITYSDK_OFFSET(0x71B8460)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_ISRABBIT_OFFSET UNITYSDK_OFFSET(0x71B98D0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_ISRESIDENTNPC_OFFSET UNITYSDK_OFFSET(0x71B9CB0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_ISSIMPLENPC_OFFSET UNITYSDK_OFFSET(0x71BA4D0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_ISSPECIALNPC_OFFSET UNITYSDK_OFFSET(0x71BBC70)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_JSONCONFIGID_EQUALS_OFFSET UNITYSDK_OFFSET(0x71BAFC0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_JSONCONFIGID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x71BA0C0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_NPCSHAPETYPE_EQUALS_OFFSET UNITYSDK_OFFSET(0x71BAB80)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_NPCSHAPETYPE_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x71BACB0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71B9A70)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x71B9660)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_OP_INEQUALITY_1_OFFSET UNITYSDK_OFFSET(0x71BB4F0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x71BB190)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_SET_JSONCFGFOREDIT_OFFSET UNITYSDK_OFFSET(0x71B9200)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_TASKDIALOGJSONCONFIGID_EQUALS_OFFSET UNITYSDK_OFFSET(0x71BAE90)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG_TASKDIALOGJSONCONFIGID_IS_EMPTY_OFFSET UNITYSDK_OFFSET(0x71B8750)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG___ASSIGN_OFFSET UNITYSDK_OFFSET(0x71B9E60)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG___INIT_OFFSET UNITYSDK_OFFSET(0x71B9FF0)
#define MIHOYO_HYG_EXCELDATA_BNPCCFG___LOOKUP_BY_KEY_OFFSET UNITYSDK_OFFSET(0x71BB680)

namespace miHoYo::HYG::ExcelData
{
	inline static constexpr unsigned int BNpcCfg_TypeDefinitionIndex = 36363;

	struct alignas(4) BNpcCfg
	{
		// static const ::System::Int32 IdentityTypeSpecial = 0x1; // 0x0
		// static const ::System::Int32 IdentityTypeResident = 0x2; // 0x0
		// static const ::System::Int32 IdentityTypeSimple = 0x3; // 0x0
		// static const ::System::Int32 IdentityTypeNoOwner = 0x4; // 0x0
		// static const ::System::Int32 RabbitTypeNone = 0x0; // 0x0
		// static const ::System::Int32 RabbitTypeLegacy = 0x1; // 0x0
		// static const ::System::Int32 RabbitTypeBaked = 0x2; // 0x0
		::Google::FlatBuffers::Table __p; // 0x10

		static ::System::Boolean IsNoOwnerNPC(::System::UInt32 F6551991E808B202)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_ISNOOWNERNPC_OFFSET))(F6551991E808B202);
		}

		::System::Int32 get_birthday()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_BIRTHDAY_OFFSET))(this);
		}

		::System::Boolean taskdialogjsonconfigid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_TASKDIALOGJSONCONFIGID_IS_EMPTY_OFFSET))(this);
		}

		::System::String* get_illustrationname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_ILLUSTRATIONNAME_OFFSET))(this);
		}

		::System::Boolean giftresponsejsonconfigid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GIFTRESPONSEJSONCONFIGID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* get_gender()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_GENDER_OFFSET))(this);
		}

		::System::String* get_name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_NAME_OFFSET))(this);
		}

		static ::System::Int32 GetIdentityType(::System::UInt32 F6551991E808B202)
		{
			return ((::System::Int32(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GETIDENTITYTYPE_OFFSET))(F6551991E808B202);
		}

		::EEF2130EE90ED77F get_textid_name()
		{
			return ((::EEF2130EE90ED77F(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_TEXTID_NAME_OFFSET))(this);
		}

		::System::Boolean illustrationname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_ILLUSTRATIONNAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean get_applynpctracker()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_APPLYNPCTRACKER_OFFSET))(this);
		}

		::System::Int32 get_hideforperformance()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_HIDEFORPERFORMANCE_OFFSET))(this);
		}

		::System::String* get_chatdialogsconfig()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_CHATDIALOGSCONFIG_OFFSET))(this);
		}

		::System::String* get_taskdialogjsonconfigid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_TASKDIALOGJSONCONFIGID_OFFSET))(this);
		}

		static ::System::Boolean IsBakedRabbit(::System::UInt32 F6551991E808B202)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_ISBAKEDRABBIT_OFFSET))(F6551991E808B202);
		}

		::System::Int32 get_canchangecloth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_CANCHANGECLOTH_OFFSET))(this);
		}

		::System::Void set_jsonCfgForEdit(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_SET_JSONCFGFOREDIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_ID_OFFSET))(this);
		}

		::System::Boolean gender_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GENDER_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean iconname_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_ICONNAME_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean chatdialogsconfig_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_CHATDIALOGSCONFIG_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Equality(::miHoYo::HYG::ExcelData::BNpcCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCfg, ::miHoYo::HYG::ExcelData::BNpcCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_OP_EQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::UInt32 get_homeid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_HOMEID_OFFSET))(this);
		}

		::System::String* get_iconnamesmall()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_ICONNAMESMALL_OFFSET))(this);
		}

		::System::Boolean chatdialogsconfig_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_CHATDIALOGSCONFIG_IS_EMPTY_OFFSET))(this);
		}

		static ::System::Boolean IsRabbit(::System::UInt32 F6551991E808B202)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_ISRABBIT_OFFSET))(F6551991E808B202);
		}

		/*
		static ::System::Boolean op_Equality_1(::miHoYo::HYG::ExcelData::BNpcCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_OP_EQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Object* get_jsonCfgForEdit()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_JSONCFGFOREDIT_OFFSET))(this);
		}

		static ::System::Boolean IsResidentNPC(::System::UInt32 F6551991E808B202)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_ISRESIDENTNPC_OFFSET))(F6551991E808B202);
		}

		::System::Int32 get_identitytype()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_IDENTITYTYPE_OFFSET))(this);
		}

		::Google::FlatBuffers::IByteBuffer* get___bb()
		{
			return ((::Google::FlatBuffers::IByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET___BB_OFFSET))(this);
		}

		/*
		::miHoYo::HYG::ExcelData::BNpcCfg __assign(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcCfg(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG___ASSIGN_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}
		*/

		::System::Int32 get___pos()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET___POS_OFFSET))(this);
		}

		::System::Boolean jsonconfigid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_JSONCONFIGID_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get_phototype()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_PHOTOTYPE_OFFSET))(this);
		}

		::System::Int32 get_idleexpressiontype()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_IDLEEXPRESSIONTYPE_OFFSET))(this);
		}

		::System::Single get_height()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_HEIGHT_OFFSET))(this);
		}

		::System::Int32 get_galaxytype()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_GALAXYTYPE_OFFSET))(this);
		}

		static ::System::Boolean IsSimpleNPC(::System::UInt32 F6551991E808B202)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_ISSIMPLENPC_OFFSET))(F6551991E808B202);
		}

		::miHoYo::HYG::ExcelData::BNpcCfgEx* get__ex()
		{
			return ((::miHoYo::HYG::ExcelData::BNpcCfgEx*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET__EX_OFFSET))(this);
		}

		::System::Boolean illustrationname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_ILLUSTRATIONNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean iconname_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_ICONNAME_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean giftresponsejsonconfigid_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GIFTRESPONSEJSONCONFIGID_IS_EMPTY_OFFSET))(this);
		}

		::System::Void __init(::System::Int32 A00F3027A500B7CD, ::Google::FlatBuffers::IByteBuffer* F9C734D0396EE55A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG___INIT_OFFSET))(this, A00F3027A500B7CD, F9C734D0396EE55A);
		}

		::System::Int32 get_rabbittype()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_RABBITTYPE_OFFSET))(this);
		}

		::System::Int32 get_enneagram()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_ENNEAGRAM_OFFSET))(this);
		}

		::System::UInt32 GetMainKey()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GETMAINKEY_OFFSET))(this);
		}

		::System::Boolean npcshapetype_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_NPCSHAPETYPE_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean npcshapetype_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_NPCSHAPETYPE_IS_EMPTY_OFFSET))(this);
		}

		::System::Int32 get_isnotsync()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_ISNOTSYNC_OFFSET))(this);
		}

		::System::String* get_iconname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_ICONNAME_OFFSET))(this);
		}

		::System::String* get_npcshapetype()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_NPCSHAPETYPE_OFFSET))(this);
		}

		::System::Boolean taskdialogjsonconfigid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_TASKDIALOGJSONCONFIGID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Boolean jsonconfigid_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_JSONCONFIGID_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		::System::Int32 get_favortype()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_FAVORTYPE_OFFSET))(this);
		}

		::System::Boolean get___empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET___EMPTY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Inequality(::miHoYo::HYG::ExcelData::BNpcCfg EFF1A49B2A0B062F, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCfg> B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCfg, ::System::Nullable_1<::miHoYo::HYG::ExcelData::BNpcCfg>))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_OP_INEQUALITY_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean gender_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GENDER_IS_EMPTY_OFFSET))(this);
		}

		::System::Boolean iconnamesmall_equals(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_ICONNAMESMALL_EQUALS_OFFSET))(this, F26414C46C419C55);
		}

		/*
		static ::System::Boolean op_Inequality_1(::miHoYo::HYG::ExcelData::BNpcCfg EFF1A49B2A0B062F, ::miHoYo::HYG::ExcelData::BNpcCfg B2FA2A8D8BA6CCE4)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::ExcelData::BNpcCfg, ::miHoYo::HYG::ExcelData::BNpcCfg))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_OP_INEQUALITY_1_OFFSET))(EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
		*/

		::System::Boolean iconnamesmall_is_empty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_ICONNAMESMALL_IS_EMPTY_OFFSET))(this);
		}

		/*
		static ::miHoYo::HYG::ExcelData::BNpcCfg __lookup_by_key(::System::Int32 BD5AC100B1713EE2, ::System::UInt32 F91819856C862CCF, ::Google::FlatBuffers::IByteBuffer* FA2DC7BEF762974A)
		{
			return ((::miHoYo::HYG::ExcelData::BNpcCfg(*)(::System::Int32, ::System::UInt32, ::Google::FlatBuffers::IByteBuffer*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG___LOOKUP_BY_KEY_OFFSET))(BD5AC100B1713EE2, F91819856C862CCF, FA2DC7BEF762974A);
		}
		*/

		::System::Int32 get_favorability()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_FAVORABILITY_OFFSET))(this);
		}

		::System::Boolean get___invalid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET___INVALID_OFFSET))(this);
		}

		::System::Int32 get_rank()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_RANK_OFFSET))(this);
		}

		::System::Int32 get_birthmonth()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_BIRTHMONTH_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_jsonconfigid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_JSONCONFIGID_OFFSET))(this);
		}

		::System::String* get_giftresponsejsonconfigid()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_GET_GIFTRESPONSEJSONCONFIGID_OFFSET))(this);
		}

		static ::System::Boolean IsSpecialNPC(::System::UInt32 F6551991E808B202)
		{
			return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_ISSPECIALNPC_OFFSET))(F6551991E808B202);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_EXCELDATA_BNPCCFG_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}
	};
}
