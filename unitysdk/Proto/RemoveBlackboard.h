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

#define PROTO_REMOVEBLACKBOARD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F8B600)
#define PROTO_REMOVEBLACKBOARD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F8C160)
#define PROTO_REMOVEBLACKBOARD_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F8BC10)
#define PROTO_REMOVEBLACKBOARD_CLONE_OFFSET UNITYSDK_OFFSET(0x7F8BA80)
#define PROTO_REMOVEBLACKBOARD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F8B800)
#define PROTO_REMOVEBLACKBOARD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F8B750)
#define PROTO_REMOVEBLACKBOARD_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F8B5C0)
#define PROTO_REMOVEBLACKBOARD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F8B920)
#define PROTO_REMOVEBLACKBOARD_GET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x7F8BE50)
#define PROTO_REMOVEBLACKBOARD_GET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x7F8BC00)
#define PROTO_REMOVEBLACKBOARD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F8BFA0)
#define PROTO_REMOVEBLACKBOARD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F8C130)
#define PROTO_REMOVEBLACKBOARD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F8BE70)
#define PROTO_REMOVEBLACKBOARD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F8B640)
#define PROTO_REMOVEBLACKBOARD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F8B8B0)
#define PROTO_REMOVEBLACKBOARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F8C0B0)
#define PROTO_REMOVEBLACKBOARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F8BCA0)
#define PROTO_REMOVEBLACKBOARD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F8BA40)
#define PROTO_REMOVEBLACKBOARD_SET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x7F8C150)
#define PROTO_REMOVEBLACKBOARD_SET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x7F8BE60)
#define PROTO_REMOVEBLACKBOARD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F8B610)
#define PROTO_REMOVEBLACKBOARD_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F8B5D0)
#define PROTO_REMOVEBLACKBOARD__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F8BFE0)
#define PROTO_REMOVEBLACKBOARD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F8BBB0)
#define PROTO_REMOVEBLACKBOARD__CTOR_OFFSET UNITYSDK_OFFSET(0x7F8B900)

namespace Proto
{
	inline static constexpr unsigned int RemoveBlackboard_TypeDefinitionIndex = 40028;

	class RemoveBlackboard : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RemoveBlackboard_TypeDefinitionIndex)->GetStaticField(0x17FD0, 2);
		}
		::System::UInt64 instanceGuid_; // 0x20
		::System::UInt64 ownerGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RemoveBlackboard* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveBlackboard*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::RemoveBlackboard* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RemoveBlackboard*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RemoveBlackboard*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveBlackboard*&))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::RemoveBlackboard* CreateInstance()
		{
			return ((::Proto::RemoveBlackboard*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::RemoveBlackboard* Clone()
		{
			return ((::Proto::RemoveBlackboard*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_OwnerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD_GET_OWNERGUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::RemoveBlackboard* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveBlackboard*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_InstanceGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD_GET_INSTANCEGUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_OwnerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD_SET_OWNERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::RemoveBlackboard* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveBlackboard*))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_InstanceGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD_SET_INSTANCEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RemoveBlackboard*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RemoveBlackboard*&))((::PBYTE)hIl2Cpp + PROTO_REMOVEBLACKBOARD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
