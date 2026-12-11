#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/DropItemFromBagReq_DetailOneofCase.h"
#include "unitysdk/Proto/DropItemFromBagReq_ExtraActionOneofCase.h"
#include "unitysdk/Proto/DropItemFromBagReq_ParamOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class DropExtendableBoardParam; }
namespace Proto { class EntitySize; }
namespace Proto { class ExtraActionPickupTempItem; }
namespace Proto { class LocationData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_DROPITEMFROMBAGREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6823830)
#define PROTO_DROPITEMFROMBAGREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6822F40)
#define PROTO_DROPITEMFROMBAGREQ_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x6823DE0)
#define PROTO_DROPITEMFROMBAGREQ_CLEAREXTRAACTION_OFFSET UNITYSDK_OFFSET(0x68234E0)
#define PROTO_DROPITEMFROMBAGREQ_CLEARPARAM_OFFSET UNITYSDK_OFFSET(0x6823800)
#define PROTO_DROPITEMFROMBAGREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6823840)
#define PROTO_DROPITEMFROMBAGREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6824B90)
#define PROTO_DROPITEMFROMBAGREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6822E10)
#define PROTO_DROPITEMFROMBAGREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6823BE0)
#define PROTO_DROPITEMFROMBAGREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6823DF0)
#define PROTO_DROPITEMFROMBAGREQ_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x6822F30)
#define PROTO_DROPITEMFROMBAGREQ_GET_CUSTOMENTITYSIZE_OFFSET UNITYSDK_OFFSET(0x6822CC0)
#define PROTO_DROPITEMFROMBAGREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68233C0)
#define PROTO_DROPITEMFROMBAGREQ_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x6824450)
#define PROTO_DROPITEMFROMBAGREQ_GET_DROPTYPE_OFFSET UNITYSDK_OFFSET(0x68244A0)
#define PROTO_DROPITEMFROMBAGREQ_GET_EXTENDABLEBOARD_OFFSET UNITYSDK_OFFSET(0x6822620)
#define PROTO_DROPITEMFROMBAGREQ_GET_EXTRAACTIONCASE_OFFSET UNITYSDK_OFFSET(0x6824D80)
#define PROTO_DROPITEMFROMBAGREQ_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x68225E0)
#define PROTO_DROPITEMFROMBAGREQ_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x6823820)
#define PROTO_DROPITEMFROMBAGREQ_GET_PARAMCASE_OFFSET UNITYSDK_OFFSET(0x68237C0)
#define PROTO_DROPITEMFROMBAGREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6824460)
#define PROTO_DROPITEMFROMBAGREQ_GET_PICKTEMPITEM_OFFSET UNITYSDK_OFFSET(0x6822D80)
#define PROTO_DROPITEMFROMBAGREQ_GET_SCENEENTITYTYPE_OFFSET UNITYSDK_OFFSET(0x6823E00)
#define PROTO_DROPITEMFROMBAGREQ_GET_SIZEBYCLIENT_OFFSET UNITYSDK_OFFSET(0x6822D00)
#define PROTO_DROPITEMFROMBAGREQ_GET_STATE_OFFSET UNITYSDK_OFFSET(0x68225C0)
#define PROTO_DROPITEMFROMBAGREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6824C50)
#define PROTO_DROPITEMFROMBAGREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6822680)
#define PROTO_DROPITEMFROMBAGREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6823B70)
#define PROTO_DROPITEMFROMBAGREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6822EC0)
#define PROTO_DROPITEMFROMBAGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6823E10)
#define PROTO_DROPITEMFROMBAGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68244B0)
#define PROTO_DROPITEMFROMBAGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6824B50)
#define PROTO_DROPITEMFROMBAGREQ_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x6823DD0)
#define PROTO_DROPITEMFROMBAGREQ_SET_CUSTOMENTITYSIZE_OFFSET UNITYSDK_OFFSET(0x68225F0)
#define PROTO_DROPITEMFROMBAGREQ_SET_DROPTYPE_OFFSET UNITYSDK_OFFSET(0x6822610)
#define PROTO_DROPITEMFROMBAGREQ_SET_EXTENDABLEBOARD_OFFSET UNITYSDK_OFFSET(0x6822D60)
#define PROTO_DROPITEMFROMBAGREQ_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x68225D0)
#define PROTO_DROPITEMFROMBAGREQ_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x6822E00)
#define PROTO_DROPITEMFROMBAGREQ_SET_PICKTEMPITEM_OFFSET UNITYSDK_OFFSET(0x6822DE0)
#define PROTO_DROPITEMFROMBAGREQ_SET_SCENEENTITYTYPE_OFFSET UNITYSDK_OFFSET(0x68237B0)
#define PROTO_DROPITEMFROMBAGREQ_SET_SIZEBYCLIENT_OFFSET UNITYSDK_OFFSET(0x6822D40)
#define PROTO_DROPITEMFROMBAGREQ_SET_STATE_OFFSET UNITYSDK_OFFSET(0x6823810)
#define PROTO_DROPITEMFROMBAGREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68237D0)
#define PROTO_DROPITEMFROMBAGREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6824C20)
#define PROTO_DROPITEMFROMBAGREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x68236E0)
#define PROTO_DROPITEMFROMBAGREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6822F10)
#define PROTO_DROPITEMFROMBAGREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x68234F0)

namespace Proto
{
	inline static constexpr unsigned int DropItemFromBagReq_TypeDefinitionIndex = 26724;

	class DropItemFromBagReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DropItemFromBagReq_TypeDefinitionIndex)->GetStaticField(0x172D8, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::LocationData* location_; // 0x28
		::System::Object* extraAction_; // 0x30
		::System::Object* param_; // 0x38
		::System::UInt64 itemGuid_; // 0x40
		::System::Int32 state_; // 0x48
		::System::UInt32 count_; // 0x4C
		::System::UInt32 sceneEntityType_; // 0x50
		::Proto::DropItemFromBagReq_DetailOneofCase detailCase_; // 0x54
		::System::UInt32 dropType_; // 0x58
		::Proto::DropItemFromBagReq_ParamOneofCase paramCase_; // 0x5C
		::Proto::DropItemFromBagReq_ExtraActionOneofCase extraActionCase_; // 0x60

		::System::Void _ctor(::Proto::DropItemFromBagReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DropItemFromBagReq*))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ__CTOR_1_OFFSET))(this);
		}

		::System::Int32 get_State()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_GET_STATE_OFFSET))(this);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Void set_CustomEntitySize(::Proto::EntitySize* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySize*))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_SET_CUSTOMENTITYSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DropType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_SET_DROPTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::DropExtendableBoardParam* get_ExtendableBoard()
		{
			return ((::Proto::DropExtendableBoardParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_GET_EXTENDABLEBOARD_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::DropItemFromBagReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DropItemFromBagReq*))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Location(::Proto::LocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LocationData*))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::DropItemFromBagReq* CreateInstance()
		{
			return ((::Proto::DropItemFromBagReq*(*)())((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_PickTempItem(::Proto::ExtraActionPickupTempItem* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExtraActionPickupTempItem*))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_SET_PICKTEMPITEM_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_GET_COUNT_OFFSET))(this);
		}

		::Proto::ExtraActionPickupTempItem* get_PickTempItem()
		{
			return ((::Proto::ExtraActionPickupTempItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_GET_PICKTEMPITEM_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::EntitySize* get_SizeByClient()
		{
			return ((::Proto::EntitySize*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_GET_SIZEBYCLIENT_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ExtendableBoard(::Proto::DropExtendableBoardParam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DropExtendableBoardParam*))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_SET_EXTENDABLEBOARD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearExtraAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_CLEAREXTRAACTION_OFFSET))(this);
		}

		::System::Void set_SceneEntityType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_SET_SCENEENTITYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::DropItemFromBagReq_ParamOneofCase get_ParamCase()
		{
			return ((::Proto::DropItemFromBagReq_ParamOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_GET_PARAMCASE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void ClearParam()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_CLEARPARAM_OFFSET))(this);
		}

		::Proto::EntitySize* get_CustomEntitySize()
		{
			return ((::Proto::EntitySize*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_GET_CUSTOMENTITYSIZE_OFFSET))(this);
		}

		::System::Void set_State(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LocationData* get_Location()
		{
			return ((::Proto::LocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_GET_LOCATION_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::DropItemFromBagReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DropItemFromBagReq*&))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_CLEARDETAIL_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::DropItemFromBagReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DropItemFromBagReq*))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SceneEntityType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_GET_SCENEENTITYTYPE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::DropItemFromBagReq_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::DropItemFromBagReq_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_GET_DETAILCASE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DropItemFromBagReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DropItemFromBagReq*&))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_SizeByClient(::Proto::EntitySize* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySize*))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_SET_SIZEBYCLIENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DropType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_GET_DROPTYPE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::DropItemFromBagReq* Clone()
		{
			return ((::Proto::DropItemFromBagReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::DropItemFromBagReq_ExtraActionOneofCase get_ExtraActionCase()
		{
			return ((::Proto::DropItemFromBagReq_ExtraActionOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_GET_EXTRAACTIONCASE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::DropItemFromBagReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DropItemFromBagReq*))((::PBYTE)hIl2Cpp + PROTO_DROPITEMFROMBAGREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
