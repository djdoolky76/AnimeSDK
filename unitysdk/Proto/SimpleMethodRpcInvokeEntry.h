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

#define PROTO_SIMPLEMETHODRPCINVOKEENTRY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A39F10)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A39890)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A39AE0)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY_CLONE_OFFSET UNITYSDK_OFFSET(0x6A3A120)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A39770)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A39A20)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A39B80)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY_GET_ARGS_OFFSET UNITYSDK_OFFSET(0x6A39980)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A39DC0)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY_GET_METHODID_OFFSET UNITYSDK_OFFSET(0x6A39FF0)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A39C50)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A39C90)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A39990)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A3A000)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A39820)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A39B90)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A3A1C0)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A39F20)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY_SET_ARGS_OFFSET UNITYSDK_OFFSET(0x6A399D0)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY_SET_METHODID_OFFSET UNITYSDK_OFFSET(0x6A39970)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A39FC0)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A39EE0)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A396A0)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A39F60)
#define PROTO_SIMPLEMETHODRPCINVOKEENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x6A39870)

namespace Proto
{
	inline static constexpr unsigned int SimpleMethodRpcInvokeEntry_TypeDefinitionIndex = 32940;

	class SimpleMethodRpcInvokeEntry : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SimpleMethodRpcInvokeEntry_TypeDefinitionIndex)->GetStaticField(0x12270, 2);
		}
		::System::String* args_; // 0x20
		::System::Int32 methodId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SimpleMethodRpcInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SimpleMethodRpcInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SimpleMethodRpcInvokeEntry* CreateInstance()
		{
			return ((::Proto::SimpleMethodRpcInvokeEntry*(*)())((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_MethodId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY_SET_METHODID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SimpleMethodRpcInvokeEntry*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SimpleMethodRpcInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* get_Args()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY_GET_ARGS_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SimpleMethodRpcInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SimpleMethodRpcInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SimpleMethodRpcInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SimpleMethodRpcInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SimpleMethodRpcInvokeEntry* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SimpleMethodRpcInvokeEntry*))((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Args(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY_SET_ARGS_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_MethodId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY_GET_METHODID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SimpleMethodRpcInvokeEntry*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SimpleMethodRpcInvokeEntry*&))((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SimpleMethodRpcInvokeEntry* Clone()
		{
			return ((::Proto::SimpleMethodRpcInvokeEntry*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SIMPLEMETHODRPCINVOKEENTRY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
