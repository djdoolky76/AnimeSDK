#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BehaviourRecord; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_BEHAVIOURPERCEPTIONREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8161B00)
#define PROTO_BEHAVIOURPERCEPTIONREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8161300)
#define PROTO_BEHAVIOURPERCEPTIONREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x8161940)
#define PROTO_BEHAVIOURPERCEPTIONREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x81616C0)
#define PROTO_BEHAVIOURPERCEPTIONREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8162020)
#define PROTO_BEHAVIOURPERCEPTIONREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81615C0)
#define PROTO_BEHAVIOURPERCEPTIONREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x8162200)
#define PROTO_BEHAVIOURPERCEPTIONREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8162250)
#define PROTO_BEHAVIOURPERCEPTIONREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8161FE0)
#define PROTO_BEHAVIOURPERCEPTIONREQ_GET_RECORD_OFFSET UNITYSDK_OFFSET(0x8162370)
#define PROTO_BEHAVIOURPERCEPTIONREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x8162380)
#define PROTO_BEHAVIOURPERCEPTIONREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81620D0)
#define PROTO_BEHAVIOURPERCEPTIONREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8161DF0)
#define PROTO_BEHAVIOURPERCEPTIONREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8161460)
#define PROTO_BEHAVIOURPERCEPTIONREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8161F70)
#define PROTO_BEHAVIOURPERCEPTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8161B10)
#define PROTO_BEHAVIOURPERCEPTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8161CA0)
#define PROTO_BEHAVIOURPERCEPTIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8162210)
#define PROTO_BEHAVIOURPERCEPTIONREQ_SET_RECORD_OFFSET UNITYSDK_OFFSET(0x81616B0)
#define PROTO_BEHAVIOURPERCEPTIONREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x8161450)
#define PROTO_BEHAVIOURPERCEPTIONREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8161C70)
#define PROTO_BEHAVIOURPERCEPTIONREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x8161DC0)
#define PROTO_BEHAVIOURPERCEPTIONREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x8161380)
#define PROTO_BEHAVIOURPERCEPTIONREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8161830)
#define PROTO_BEHAVIOURPERCEPTIONREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x8161FC0)

namespace Proto
{
	inline static constexpr unsigned int BehaviourPerceptionReq_TypeDefinitionIndex = 27912;

	class BehaviourPerceptionReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BehaviourPerceptionReq_TypeDefinitionIndex)->GetStaticField(0x1AC78, 2);
		}
		::Proto::BehaviourRecord* record_; // 0x20
		::Proto::SceneIndex* sceneIndex_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BehaviourPerceptionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourPerceptionReq*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::BehaviourPerceptionReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourPerceptionReq*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Record(::Proto::BehaviourRecord* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourRecord*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ_SET_RECORD_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::BehaviourPerceptionReq* Clone()
		{
			return ((::Proto::BehaviourPerceptionReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::BehaviourPerceptionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourPerceptionReq*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::BehaviourPerceptionReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BehaviourPerceptionReq*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::BehaviourPerceptionReq* CreateInstance()
		{
			return ((::Proto::BehaviourPerceptionReq*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::BehaviourPerceptionReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BehaviourPerceptionReq*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::BehaviourRecord* get_Record()
		{
			return ((::Proto::BehaviourRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ_GET_RECORD_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BehaviourPerceptionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourPerceptionReq*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPERCEPTIONREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
