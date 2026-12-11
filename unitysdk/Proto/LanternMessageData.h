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

#define PROTO_LANTERNMESSAGEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CE5000)
#define PROTO_LANTERNMESSAGEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CE5010)
#define PROTO_LANTERNMESSAGEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CE4C50)
#define PROTO_LANTERNMESSAGEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6CE54D0)
#define PROTO_LANTERNMESSAGEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CE4D70)
#define PROTO_LANTERNMESSAGEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CE4B60)
#define PROTO_LANTERNMESSAGEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CE5820)
#define PROTO_LANTERNMESSAGEDATA_GET_BOOSTVALUE_OFFSET UNITYSDK_OFFSET(0x6CE4D60)
#define PROTO_LANTERNMESSAGEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CE4880)
#define PROTO_LANTERNMESSAGEDATA_GET_FALLBACKID_OFFSET UNITYSDK_OFFSET(0x6CE58F0)
#define PROTO_LANTERNMESSAGEDATA_GET_ISFALLBACK_OFFSET UNITYSDK_OFFSET(0x6CE4D50)
#define PROTO_LANTERNMESSAGEDATA_GET_LANTERNINDEX_OFFSET UNITYSDK_OFFSET(0x6CE53E0)
#define PROTO_LANTERNMESSAGEDATA_GET_MESSAGECONTENT_OFFSET UNITYSDK_OFFSET(0x6CE5340)
#define PROTO_LANTERNMESSAGEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CE58B0)
#define PROTO_LANTERNMESSAGEDATA_GET_SENDERNAME_OFFSET UNITYSDK_OFFSET(0x6CE49D0)
#define PROTO_LANTERNMESSAGEDATA_GET_SENDERUID_OFFSET UNITYSDK_OFFSET(0x6CE5800)
#define PROTO_LANTERNMESSAGEDATA_GET_WISHVERSION_OFFSET UNITYSDK_OFFSET(0x6CE5810)
#define PROTO_LANTERNMESSAGEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CE5830)
#define PROTO_LANTERNMESSAGEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CE4EB0)
#define PROTO_LANTERNMESSAGEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CE4A10)
#define PROTO_LANTERNMESSAGEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CE4E30)
#define PROTO_LANTERNMESSAGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CE5630)
#define PROTO_LANTERNMESSAGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CE5900)
#define PROTO_LANTERNMESSAGEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CE4990)
#define PROTO_LANTERNMESSAGEDATA_SET_BOOSTVALUE_OFFSET UNITYSDK_OFFSET(0x6CE57F0)
#define PROTO_LANTERNMESSAGEDATA_SET_FALLBACKID_OFFSET UNITYSDK_OFFSET(0x6CE5380)
#define PROTO_LANTERNMESSAGEDATA_SET_ISFALLBACK_OFFSET UNITYSDK_OFFSET(0x6CE5620)
#define PROTO_LANTERNMESSAGEDATA_SET_LANTERNINDEX_OFFSET UNITYSDK_OFFSET(0x6CE54C0)
#define PROTO_LANTERNMESSAGEDATA_SET_MESSAGECONTENT_OFFSET UNITYSDK_OFFSET(0x6CE5390)
#define PROTO_LANTERNMESSAGEDATA_SET_SENDERNAME_OFFSET UNITYSDK_OFFSET(0x6CE4D00)
#define PROTO_LANTERNMESSAGEDATA_SET_SENDERUID_OFFSET UNITYSDK_OFFSET(0x6CE4FF0)
#define PROTO_LANTERNMESSAGEDATA_SET_WISHVERSION_OFFSET UNITYSDK_OFFSET(0x6CE4FE0)
#define PROTO_LANTERNMESSAGEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CE49E0)
#define PROTO_LANTERNMESSAGEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CE5350)
#define PROTO_LANTERNMESSAGEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CE53F0)
#define PROTO_LANTERNMESSAGEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CE55A0)
#define PROTO_LANTERNMESSAGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6CE4E80)

namespace Proto
{
	inline static constexpr unsigned int LanternMessageData_TypeDefinitionIndex = 34254;

	class LanternMessageData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LanternMessageData_TypeDefinitionIndex)->GetStaticField(0x1A638, 2);
		}
		::System::String* senderName_; // 0x20
		::System::String* messageContent_; // 0x28
		::System::Boolean isFallback_; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 fallbackId_; // 0x34
		::System::UInt64 wishVersion_; // 0x38
		::System::UInt32 senderUid_; // 0x40
		::System::UInt32 lanternIndex_; // 0x44
		::System::UInt32 boostValue_; // 0x48

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LanternMessageData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanternMessageData*))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* get_SenderName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_GET_SENDERNAME_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LanternMessageData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanternMessageData*&))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_SenderName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_SET_SENDERNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsFallback()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_GET_ISFALLBACK_OFFSET))(this);
		}

		::System::UInt32 get_BoostValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_GET_BOOSTVALUE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LanternMessageData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanternMessageData*))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::LanternMessageData* CreateInstance()
		{
			return ((::Proto::LanternMessageData*(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::LanternMessageData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LanternMessageData*&))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_WishVersion(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_SET_WISHVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SenderUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_SET_SENDERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* get_MessageContent()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_GET_MESSAGECONTENT_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FallbackId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_SET_FALLBACKID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MessageContent(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_SET_MESSAGECONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_LanternIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_GET_LANTERNINDEX_OFFSET))(this);
		}

		::System::Void set_LanternIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_SET_LANTERNINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LanternMessageData* Clone()
		{
			return ((::Proto::LanternMessageData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_IsFallback(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_SET_ISFALLBACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_BoostValue(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_SET_BOOSTVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SenderUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_GET_SENDERUID_OFFSET))(this);
		}

		::System::UInt64 get_WishVersion()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_GET_WISHVERSION_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LanternMessageData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LanternMessageData*))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::LanternMessageData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanternMessageData*))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_FallbackId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_GET_FALLBACKID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LANTERNMESSAGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
