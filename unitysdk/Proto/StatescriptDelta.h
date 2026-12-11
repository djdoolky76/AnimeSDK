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

#define PROTO_STATESCRIPTDELTA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68C9340)
#define PROTO_STATESCRIPTDELTA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68C9DA0)
#define PROTO_STATESCRIPTDELTA_CLEAR_OFFSET UNITYSDK_OFFSET(0x68C9440)
#define PROTO_STATESCRIPTDELTA_CLONE_OFFSET UNITYSDK_OFFSET(0x68C9750)
#define PROTO_STATESCRIPTDELTA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68CA100)
#define PROTO_STATESCRIPTDELTA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68C9350)
#define PROTO_STATESCRIPTDELTA_EQUALS_OFFSET UNITYSDK_OFFSET(0x68C92B0)
#define PROTO_STATESCRIPTDELTA_GET_ATTACHTOGUID_OFFSET UNITYSDK_OFFSET(0x68C9D90)
#define PROTO_STATESCRIPTDELTA_GET_DELTA_OFFSET UNITYSDK_OFFSET(0x68C9B80)
#define PROTO_STATESCRIPTDELTA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68C9B90)
#define PROTO_STATESCRIPTDELTA_GET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x68C9CB0)
#define PROTO_STATESCRIPTDELTA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68C9D10)
#define PROTO_STATESCRIPTDELTA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68C97E0)
#define PROTO_STATESCRIPTDELTA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68C9700)
#define PROTO_STATESCRIPTDELTA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68C9690)
#define PROTO_STATESCRIPTDELTA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68C9CC0)
#define PROTO_STATESCRIPTDELTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68CA000)
#define PROTO_STATESCRIPTDELTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68C9910)
#define PROTO_STATESCRIPTDELTA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68CA1F0)
#define PROTO_STATESCRIPTDELTA_SET_ATTACHTOGUID_OFFSET UNITYSDK_OFFSET(0x68C9570)
#define PROTO_STATESCRIPTDELTA_SET_DELTA_OFFSET UNITYSDK_OFFSET(0x68C92F0)
#define PROTO_STATESCRIPTDELTA_SET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x68C9D50)
#define PROTO_STATESCRIPTDELTA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68C92C0)
#define PROTO_STATESCRIPTDELTA_WRITETO_OFFSET UNITYSDK_OFFSET(0x68C9D60)
#define PROTO_STATESCRIPTDELTA__CCTOR_OFFSET UNITYSDK_OFFSET(0x68C91E0)
#define PROTO_STATESCRIPTDELTA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68C9620)
#define PROTO_STATESCRIPTDELTA__CTOR_OFFSET UNITYSDK_OFFSET(0x68C9580)

namespace Proto
{
	inline static constexpr unsigned int StatescriptDelta_TypeDefinitionIndex = 32001;

	class StatescriptDelta : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StatescriptDelta_TypeDefinitionIndex)->GetStaticField(0x12F68, 2);
		}
		::Google::Protobuf::ByteString* delta_; // 0x20
		::System::UInt64 attachToGuid_; // 0x28
		::System::UInt64 instanceGuid_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StatescriptDelta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StatescriptDelta*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StatescriptDelta* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StatescriptDelta*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Delta(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_SET_DELTA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::StatescriptDelta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StatescriptDelta*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_AttachToGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_SET_ATTACHTOGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::StatescriptDelta*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StatescriptDelta*&))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::StatescriptDelta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StatescriptDelta*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StatescriptDelta* Clone()
		{
			return ((::Proto::StatescriptDelta*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::ByteString* get_Delta()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_GET_DELTA_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_InstanceGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_GET_INSTANCEGUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StatescriptDelta*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StatescriptDelta*&))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_GET_PARSER_OFFSET))();
		}

		::System::Void set_InstanceGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_SET_INSTANCEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_AttachToGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_GET_ATTACHTOGUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::StatescriptDelta* CreateInstance()
		{
			return ((::Proto::StatescriptDelta*(*)())((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTDELTA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
