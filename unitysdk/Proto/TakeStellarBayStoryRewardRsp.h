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

#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x726BC90)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x726C8C0)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x726BD60)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x726C710)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x726C610)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x726BCA0)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x726C000)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x726C4B0)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x726C6C0)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x726C6D0)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x726C810)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_GET_STORYORDER_OFFSET UNITYSDK_OFFSET(0x726BE80)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x726C7A0)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x726C020)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x726BE90)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x726BFB0)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x726C820)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x726C150)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x726C5D0)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x726C800)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x726C010)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_SET_STORYORDER_OFFSET UNITYSDK_OFFSET(0x726BE00)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x726C7D0)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x726BC60)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x726C3E0)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x726BE60)
#define PROTO_TAKESTELLARBAYSTORYREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x726BE10)

namespace Proto
{
	inline static constexpr unsigned int TakeStellarBayStoryRewardRsp_TypeDefinitionIndex = 36768;

	class TakeStellarBayStoryRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakeStellarBayStoryRewardRsp_TypeDefinitionIndex)->GetStaticField(0x141C8, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24
		::System::UInt32 storyOrder_; // 0x28

		::System::Void _ctor(::Proto::TakeStellarBayStoryRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStellarBayStoryRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::TakeStellarBayStoryRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStellarBayStoryRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_StoryOrder(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_SET_STORYORDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_StoryOrder()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_GET_STORYORDER_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TakeStellarBayStoryRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStellarBayStoryRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::TakeStellarBayStoryRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakeStellarBayStoryRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::TakeStellarBayStoryRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakeStellarBayStoryRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::TakeStellarBayStoryRewardRsp* CreateInstance()
		{
			return ((::Proto::TakeStellarBayStoryRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_GET_NPCCFGID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_GET_PARSER_OFFSET))();
		}

		::Proto::TakeStellarBayStoryRewardRsp* Clone()
		{
			return ((::Proto::TakeStellarBayStoryRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::TakeStellarBayStoryRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeStellarBayStoryRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKESTELLARBAYSTORYREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}
