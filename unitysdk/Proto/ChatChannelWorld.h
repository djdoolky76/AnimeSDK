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

#define PROTO_CHATCHANNELWORLD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82ACF30)
#define PROTO_CHATCHANNELWORLD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82ACF50)
#define PROTO_CHATCHANNELWORLD_CLEAR_OFFSET UNITYSDK_OFFSET(0x82AD120)
#define PROTO_CHATCHANNELWORLD_CLONE_OFFSET UNITYSDK_OFFSET(0x82AD460)
#define PROTO_CHATCHANNELWORLD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82AD850)
#define PROTO_CHATCHANNELWORLD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82AD3A0)
#define PROTO_CHATCHANNELWORLD_EQUALS_OFFSET UNITYSDK_OFFSET(0x82AD200)
#define PROTO_CHATCHANNELWORLD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82ACFD0)
#define PROTO_CHATCHANNELWORLD_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x82ACF40)
#define PROTO_CHATCHANNELWORLD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82AD810)
#define PROTO_CHATCHANNELWORLD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82AD6E0)
#define PROTO_CHATCHANNELWORLD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82AD450)
#define PROTO_CHATCHANNELWORLD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82AD580)
#define PROTO_CHATCHANNELWORLD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82AD1B0)
#define PROTO_CHATCHANNELWORLD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82AD680)
#define PROTO_CHATCHANNELWORLD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82AD290)
#define PROTO_CHATCHANNELWORLD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82AD250)
#define PROTO_CHATCHANNELWORLD_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x82AD440)
#define PROTO_CHATCHANNELWORLD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82ACE30)
#define PROTO_CHATCHANNELWORLD_WRITETO_OFFSET UNITYSDK_OFFSET(0x82AD0F0)
#define PROTO_CHATCHANNELWORLD__CCTOR_OFFSET UNITYSDK_OFFSET(0x82ACE60)
#define PROTO_CHATCHANNELWORLD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82AD210)
#define PROTO_CHATCHANNELWORLD__CTOR_OFFSET UNITYSDK_OFFSET(0x82ACE10)

namespace Proto
{
	inline static constexpr unsigned int ChatChannelWorld_TypeDefinitionIndex = 28638;

	class ChatChannelWorld : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChatChannelWorld_TypeDefinitionIndex)->GetStaticField(0x16F70, 2);
		}
		::System::UInt32 ownerUid_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ChatChannelWorld* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannelWorld*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD_GET_OWNERUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::ChatChannelWorld*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChatChannelWorld*&))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::ChatChannelWorld* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChatChannelWorld*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ChatChannelWorld* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannelWorld*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::ChatChannelWorld* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannelWorld*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ChatChannelWorld* Clone()
		{
			return ((::Proto::ChatChannelWorld*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ChatChannelWorld*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannelWorld*&))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD_GET_PARSER_OFFSET))();
		}

		static ::Proto::ChatChannelWorld* CreateInstance()
		{
			return ((::Proto::ChatChannelWorld*(*)())((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELWORLD_CREATEINSTANCE_OFFSET))();
		}
	};
}
