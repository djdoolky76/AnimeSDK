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

#define PROTO_BLACKBOARDDELTA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CCBA30)
#define PROTO_BLACKBOARDDELTA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CCC3E0)
#define PROTO_BLACKBOARDDELTA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CCB7C0)
#define PROTO_BLACKBOARDDELTA_CLONE_OFFSET UNITYSDK_OFFSET(0x7CCBA40)
#define PROTO_BLACKBOARDDELTA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CCC690)
#define PROTO_BLACKBOARDDELTA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CCC2F0)
#define PROTO_BLACKBOARDDELTA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CCC7F0)
#define PROTO_BLACKBOARDDELTA_GET_DELTA_OFFSET UNITYSDK_OFFSET(0x7CCC040)
#define PROTO_BLACKBOARDDELTA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CCBC20)
#define PROTO_BLACKBOARDDELTA_GET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x7CCC060)
#define PROTO_BLACKBOARDDELTA_GET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x7CCC800)
#define PROTO_BLACKBOARDDELTA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CCB8F0)
#define PROTO_BLACKBOARDDELTA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CCBFF0)
#define PROTO_BLACKBOARDDELTA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CCBEC0)
#define PROTO_BLACKBOARDDELTA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CCBAD0)
#define PROTO_BLACKBOARDDELTA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CCC640)
#define PROTO_BLACKBOARDDELTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CCBD40)
#define PROTO_BLACKBOARDDELTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CCC080)
#define PROTO_BLACKBOARDDELTA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CCBBE0)
#define PROTO_BLACKBOARDDELTA_SET_DELTA_OFFSET UNITYSDK_OFFSET(0x7CCBE40)
#define PROTO_BLACKBOARDDELTA_SET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x7CCC050)
#define PROTO_BLACKBOARDDELTA_SET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x7CCC070)
#define PROTO_BLACKBOARDDELTA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CCBE90)
#define PROTO_BLACKBOARDDELTA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CCBA00)
#define PROTO_BLACKBOARDDELTA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CCB930)
#define PROTO_BLACKBOARDDELTA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CCBB40)
#define PROTO_BLACKBOARDDELTA__CTOR_OFFSET UNITYSDK_OFFSET(0x7CCC780)

namespace Proto
{
	inline static constexpr unsigned int BlackboardDelta_TypeDefinitionIndex = 38652;

	class BlackboardDelta : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BlackboardDelta_TypeDefinitionIndex)->GetStaticField(0x17C98, 2);
		}
		::Google::Protobuf::ByteString* delta_; // 0x20
		::System::UInt64 ownerGuid_; // 0x28
		::System::UInt64 instanceGuid_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BlackboardDelta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlackboardDelta*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BlackboardDelta* Clone()
		{
			return ((::Proto::BlackboardDelta*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::BlackboardDelta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlackboardDelta*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Delta(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_SET_DELTA_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::ByteString* get_Delta()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_GET_DELTA_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_InstanceGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_SET_INSTANCEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_InstanceGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_GET_INSTANCEGUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_OwnerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_SET_OWNERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::BlackboardDelta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlackboardDelta*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BlackboardDelta*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BlackboardDelta*&))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::BlackboardDelta* CreateInstance()
		{
			return ((::Proto::BlackboardDelta*(*)())((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::BlackboardDelta*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlackboardDelta*&))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::BlackboardDelta* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BlackboardDelta*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_OwnerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTA_GET_OWNERGUID_OFFSET))(this);
		}
	};
}
