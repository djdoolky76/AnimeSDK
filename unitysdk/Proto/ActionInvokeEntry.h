#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_ACTIONINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x689F930)
#define PROTO_ACTIONINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x689F5F0)
#define PROTO_ACTIONINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x689ED70)
#define PROTO_ACTIONINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x689F9C0)
#define PROTO_ACTIONINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x689E620)
#define PROTO_ACTIONINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x689EFC0)
#define PROTO_ACTIONINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x689F970)
#define PROTO_ACTIONINVOKEENTRY_GET_ACTIONDATA_OFFSET UNITYSDK_OFFSET(0x689E990)
#define PROTO_ACTIONINVOKEENTRY_GET_ARGMENTTYPE_OFFSET UNITYSDK_OFFSET(0x689F9B0)
#define PROTO_ACTIONINVOKEENTRY_GET_CLIENTSEQUENCEID_OFFSET UNITYSDK_OFFSET(0x689E9B0)
#define PROTO_ACTIONINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x689E7A0)
#define PROTO_ACTIONINVOKEENTRY_GET_FORWORDTYPE_OFFSET UNITYSDK_OFFSET(0x689EEB0)
#define PROTO_ACTIONINVOKEENTRY_GET_GUID_OFFSET UNITYSDK_OFFSET(0x689EA10)
#define PROTO_ACTIONINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x689EEC0)
#define PROTO_ACTIONINVOKEENTRY_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x689F0C0)
#define PROTO_ACTIONINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x689ED00)
#define PROTO_ACTIONINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x689EBC0)
#define PROTO_ACTIONINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x689F0D0)
#define PROTO_ACTIONINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x689E6E0)
#define PROTO_ACTIONINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x689EA30)
#define PROTO_ACTIONINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x689F120)
#define PROTO_ACTIONINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x689F5B0)
#define PROTO_ACTIONINVOKEENTRY_SET_ACTIONDATA_OFFSET UNITYSDK_OFFSET(0x689E9C0)
#define PROTO_ACTIONINVOKEENTRY_SET_ARGMENTTYPE_OFFSET UNITYSDK_OFFSET(0x689F920)
#define PROTO_ACTIONINVOKEENTRY_SET_CLIENTSEQUENCEID_OFFSET UNITYSDK_OFFSET(0x689ECF0)
#define PROTO_ACTIONINVOKEENTRY_SET_FORWORDTYPE_OFFSET UNITYSDK_OFFSET(0x689E790)
#define PROTO_ACTIONINVOKEENTRY_SET_GUID_OFFSET UNITYSDK_OFFSET(0x689EA20)
#define PROTO_ACTIONINVOKEENTRY_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x689E9A0)
#define PROTO_ACTIONINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x689F940)
#define PROTO_ACTIONINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x689F980)
#define PROTO_ACTIONINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x689E8C0)
#define PROTO_ACTIONINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x689EF00)
#define PROTO_ACTIONINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x689E720)

namespace Proto
{
	inline static constexpr unsigned int ActionInvokeEntry_TypeDefinitionIndex = 31914;

	class ActionInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActionInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x12C18, 2);
		}
		::Google::Protobuf::ByteString* actionData_; // 0x20
		::System::UInt32 forwordType_; // 0x28
		::System::UInt32 argmentType_; // 0x2C
		::System::Double timeStamp_; // 0x30
		::System::UInt32 clientSequenceID_; // 0x38
		::System::Byte _padding0[0x4];
		::System::UInt64 gUID_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ActionInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActionInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ActionInvokeEntry* CreateInstance()
		{
			return ((::Proto::ActionInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ForwordType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_SET_FORWORDTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::ByteString* get_ActionData()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_GET_ACTIONDATA_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ActionInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActionInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_TimeStamp(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_SET_TIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ClientSequenceID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_GET_CLIENTSEQUENCEID_OFFSET))(this);
		}

		::System::Void set_ActionData(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_SET_ACTIONDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_GET_GUID_OFFSET))(this);
		}

		::System::Void set_GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ClientSequenceID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_SET_CLIENTSEQUENCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::ActionInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActionInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_ForwordType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_GET_FORWORDTYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ActionInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActionInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Double get_TimeStamp()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_GET_TIMESTAMP_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ActionInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActionInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ArgmentType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_SET_ARGMENTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ActionInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActionInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ArgmentType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_GET_ARGMENTTYPE_OFFSET))(this);
		}

		::Proto::ActionInvokeEntry* Clone()
		{
			return ((::Proto::ActionInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIONINVOKEENTRY_CLONE_OFFSET))(this);
		}
	};
}
