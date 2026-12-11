#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EntityStellarSeaStar_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CountProgress; }
namespace Proto { class EntityStellarSeaStar_Types_Event; }
namespace Proto { class EntityStellarSeaStar_Types_Random; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ENTITYSTELLARSEASTAR_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80334B0)
#define PROTO_ENTITYSTELLARSEASTAR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80337F0)
#define PROTO_ENTITYSTELLARSEASTAR_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x80322A0)
#define PROTO_ENTITYSTELLARSEASTAR_CLEAR_OFFSET UNITYSDK_OFFSET(0x8031CC0)
#define PROTO_ENTITYSTELLARSEASTAR_CLONE_OFFSET UNITYSDK_OFFSET(0x8033760)
#define PROTO_ENTITYSTELLARSEASTAR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8033B70)
#define PROTO_ENTITYSTELLARSEASTAR_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8031B90)
#define PROTO_ENTITYSTELLARSEASTAR_EQUALS_OFFSET UNITYSDK_OFFSET(0x8033750)
#define PROTO_ENTITYSTELLARSEASTAR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80335E0)
#define PROTO_ENTITYSTELLARSEASTAR_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x80335A0)
#define PROTO_ENTITYSTELLARSEASTAR_GET_EVENT_OFFSET UNITYSDK_OFFSET(0x8032100)
#define PROTO_ENTITYSTELLARSEASTAR_GET_ID_OFFSET UNITYSDK_OFFSET(0x8033B60)
#define PROTO_ENTITYSTELLARSEASTAR_GET_ISVISITED_OFFSET UNITYSDK_OFFSET(0x80334A0)
#define PROTO_ENTITYSTELLARSEASTAR_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x8033C00)
#define PROTO_ENTITYSTELLARSEASTAR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8033B30)
#define PROTO_ENTITYSTELLARSEASTAR_GET_RANDOM_OFFSET UNITYSDK_OFFSET(0x8031F60)
#define PROTO_ENTITYSTELLARSEASTAR_GET_TASKID_OFFSET UNITYSDK_OFFSET(0x80337E0)
#define PROTO_ENTITYSTELLARSEASTAR_GET_TOKENPROGRESS_OFFSET UNITYSDK_OFFSET(0x8033410)
#define PROTO_ENTITYSTELLARSEASTAR_GET_TRACKINGTYPE_OFFSET UNITYSDK_OFFSET(0x8031B50)
#define PROTO_ENTITYSTELLARSEASTAR_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8032A50)
#define PROTO_ENTITYSTELLARSEASTAR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8032920)
#define PROTO_ENTITYSTELLARSEASTAR_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8033430)
#define PROTO_ENTITYSTELLARSEASTAR_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8033700)
#define PROTO_ENTITYSTELLARSEASTAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80322B0)
#define PROTO_ENTITYSTELLARSEASTAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8032EC0)
#define PROTO_ENTITYSTELLARSEASTAR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80335B0)
#define PROTO_ENTITYSTELLARSEASTAR_SET_EVENT_OFFSET UNITYSDK_OFFSET(0x8032280)
#define PROTO_ENTITYSTELLARSEASTAR_SET_ID_OFFSET UNITYSDK_OFFSET(0x8033420)
#define PROTO_ENTITYSTELLARSEASTAR_SET_ISVISITED_OFFSET UNITYSDK_OFFSET(0x80337D0)
#define PROTO_ENTITYSTELLARSEASTAR_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x8032910)
#define PROTO_ENTITYSTELLARSEASTAR_SET_RANDOM_OFFSET UNITYSDK_OFFSET(0x80320E0)
#define PROTO_ENTITYSTELLARSEASTAR_SET_TASKID_OFFSET UNITYSDK_OFFSET(0x8033590)
#define PROTO_ENTITYSTELLARSEASTAR_SET_TOKENPROGRESS_OFFSET UNITYSDK_OFFSET(0x8031B80)
#define PROTO_ENTITYSTELLARSEASTAR_SET_TRACKINGTYPE_OFFSET UNITYSDK_OFFSET(0x8032EB0)
#define PROTO_ENTITYSTELLARSEASTAR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8033B00)
#define PROTO_ENTITYSTELLARSEASTAR_WRITETO_OFFSET UNITYSDK_OFFSET(0x8033C10)
#define PROTO_ENTITYSTELLARSEASTAR__CCTOR_OFFSET UNITYSDK_OFFSET(0x80334C0)
#define PROTO_ENTITYSTELLARSEASTAR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8032800)
#define PROTO_ENTITYSTELLARSEASTAR__CTOR_OFFSET UNITYSDK_OFFSET(0x8031B60)

namespace Proto
{
	inline static constexpr unsigned int EntityStellarSeaStar_TypeDefinitionIndex = 40458;

	class EntityStellarSeaStar : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityStellarSeaStar_TypeDefinitionIndex)->GetStaticField(0x145C8, 2);
		}
		::Proto::CountProgress* tokenProgress_; // 0x20
		::System::Object* detail_; // 0x28
		::System::UInt32 trackingType_; // 0x30
		::System::UInt32 npcId_; // 0x34
		::System::UInt32 taskId_; // 0x38
		::System::UInt32 id_; // 0x3C
		::System::Boolean isVisited_; // 0x40
		::System::Byte _padding0[0x3];
		::Proto::EntityStellarSeaStar_DetailOneofCase detailCase_; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EntityStellarSeaStar* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaStar*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR__CCTOR_OFFSET))();
		}

		::System::UInt32 get_TrackingType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_GET_TRACKINGTYPE_OFFSET))(this);
		}

		::System::Void set_TokenProgress(::Proto::CountProgress* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CountProgress*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_SET_TOKENPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::EntityStellarSeaStar* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaStar*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::EntityStellarSeaStar* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaStar*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TrackingType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_SET_TRACKINGTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Random(::Proto::EntityStellarSeaStar_Types_Random* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaStar_Types_Random*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_SET_RANDOM_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CountProgress* get_TokenProgress()
		{
			return ((::Proto::CountProgress*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_GET_TOKENPROGRESS_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::EntityStellarSeaStar*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaStar*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean get_IsVisited()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_GET_ISVISITED_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TaskId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_SET_TASKID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::EntityStellarSeaStar_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::EntityStellarSeaStar_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_GET_DETAILCASE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityStellarSeaStar*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityStellarSeaStar*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::EntityStellarSeaStar* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityStellarSeaStar*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::EntityStellarSeaStar* Clone()
		{
			return ((::Proto::EntityStellarSeaStar*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_CLONE_OFFSET))(this);
		}

		::System::Void set_Event(::Proto::EntityStellarSeaStar_Types_Event* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStellarSeaStar_Types_Event*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_SET_EVENT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::EntityStellarSeaStar_Types_Event* get_Event()
		{
			return ((::Proto::EntityStellarSeaStar_Types_Event*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_GET_EVENT_OFFSET))(this);
		}

		::Proto::EntityStellarSeaStar_Types_Random* get_Random()
		{
			return ((::Proto::EntityStellarSeaStar_Types_Random*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_GET_RANDOM_OFFSET))(this);
		}

		::System::Void set_IsVisited(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_SET_ISVISITED_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_GET_TASKID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_GET_ID_OFFSET))(this);
		}

		static ::Proto::EntityStellarSeaStar* CreateInstance()
		{
			return ((::Proto::EntityStellarSeaStar*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_GET_NPCID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTELLARSEASTAR_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
