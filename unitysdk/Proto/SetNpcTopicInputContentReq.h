#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SETNPCTOPICINPUTCONTENTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FF4470)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FF4510)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FF3C90)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6FF4660)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FF4390)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FF42C0)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FF3E40)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FF40F0)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_GET_INPUTCONTENT_OFFSET UNITYSDK_OFFSET(0x6FF42B0)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6FF3C80)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FF3D30)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_GET_TOPICID_OFFSET UNITYSDK_OFFSET(0x6FF4210)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FF4480)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FF3AD0)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FF4700)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FF4260)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FF4820)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FF3E50)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FF40B0)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_SET_INPUTCONTENT_OFFSET UNITYSDK_OFFSET(0x6FF44C0)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6FF4380)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_SET_TOPICID_OFFSET UNITYSDK_OFFSET(0x6FF4250)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FF4220)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FF4440)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FF3D70)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FF3C60)
#define PROTO_SETNPCTOPICINPUTCONTENTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6FF3C00)

namespace Proto
{
	inline static constexpr unsigned int SetNpcTopicInputContentReq_TypeDefinitionIndex = 35304;

	class SetNpcTopicInputContentReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetNpcTopicInputContentReq_TypeDefinitionIndex)->GetStaticField(0x140C8, 2);
		}
		::System::String* inputContent_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28
		::System::UInt32 topicId_; // 0x2C

		::System::Void _ctor(::Proto::SetNpcTopicInputContentReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetNpcTopicInputContentReq*))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SetNpcTopicInputContentReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetNpcTopicInputContentReq*))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_TopicId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_GET_TOPICID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_TopicId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_SET_TOPICID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SetNpcTopicInputContentReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetNpcTopicInputContentReq*&))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* get_InputContent()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_GET_INPUTCONTENT_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SetNpcTopicInputContentReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetNpcTopicInputContentReq*))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SetNpcTopicInputContentReq* CreateInstance()
		{
			return ((::Proto::SetNpcTopicInputContentReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::SetNpcTopicInputContentReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetNpcTopicInputContentReq*))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_InputContent(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_SET_INPUTCONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SetNpcTopicInputContentReq* Clone()
		{
			return ((::Proto::SetNpcTopicInputContentReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SetNpcTopicInputContentReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetNpcTopicInputContentReq*&))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
