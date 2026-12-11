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

#define PROTO_SETNPCTOPICINPUTCONTENTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6279E10)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x627A030)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6279C30)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x627A220)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6279CF0)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6279B60)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6279CE0)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x627AA60)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_GET_INPUTCONTENT_OFFSET UNITYSDK_OFFSET(0x627A3F0)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6279F80)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x627A890)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x627A530)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_GET_TOPICID_OFFSET UNITYSDK_OFFSET(0x627A020)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x627A9D0)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x627A400)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x627A2C0)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6279DA0)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6279E20)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x627A540)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x627AA20)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_SET_INPUTCONTENT_OFFSET UNITYSDK_OFFSET(0x6279F20)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6279CD0)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6279F70)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_SET_TOPICID_OFFSET UNITYSDK_OFFSET(0x627AB80)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x627A8D0)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6279F90)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x627A900)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6279FC0)
#define PROTO_SETNPCTOPICINPUTCONTENTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6279DF0)

namespace Proto
{
	inline static constexpr unsigned int SetNpcTopicInputContentRsp_TypeDefinitionIndex = 26271;

	class SetNpcTopicInputContentRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetNpcTopicInputContentRsp_TypeDefinitionIndex)->GetStaticField(0x12260, 2);
		}
		::System::String* inputContent_; // 0x20
		::System::UInt32 topicId_; // 0x28
		::System::UInt32 npcCfgId_; // 0x2C
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SetNpcTopicInputContentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetNpcTopicInputContentRsp*))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SetNpcTopicInputContentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetNpcTopicInputContentRsp*))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SetNpcTopicInputContentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetNpcTopicInputContentRsp*))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SetNpcTopicInputContentRsp* CreateInstance()
		{
			return ((::Proto::SetNpcTopicInputContentRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_InputContent(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_SET_INPUTCONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_TopicId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_GET_TOPICID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::SetNpcTopicInputContentRsp* Clone()
		{
			return ((::Proto::SetNpcTopicInputContentRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_CLONE_OFFSET))(this);
		}

		::System::String* get_InputContent()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_GET_INPUTCONTENT_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SetNpcTopicInputContentRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetNpcTopicInputContentRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::SetNpcTopicInputContentRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetNpcTopicInputContentRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SetNpcTopicInputContentRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetNpcTopicInputContentRsp*))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_TopicId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETNPCTOPICINPUTCONTENTRSP_SET_TOPICID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
