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

#define PROTO_STATESCRIPTSNAPSHOT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6363A70)
#define PROTO_STATESCRIPTSNAPSHOT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6363510)
#define PROTO_STATESCRIPTSNAPSHOT_CLEAR_OFFSET UNITYSDK_OFFSET(0x63630B0)
#define PROTO_STATESCRIPTSNAPSHOT_CLONE_OFFSET UNITYSDK_OFFSET(0x6363770)
#define PROTO_STATESCRIPTSNAPSHOT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6362DA0)
#define PROTO_STATESCRIPTSNAPSHOT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6363420)
#define PROTO_STATESCRIPTSNAPSHOT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6363A90)
#define PROTO_STATESCRIPTSNAPSHOT_GET_ATTACHTOGUID_OFFSET UNITYSDK_OFFSET(0x63631E0)
#define PROTO_STATESCRIPTSNAPSHOT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6363950)
#define PROTO_STATESCRIPTSNAPSHOT_GET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x63630A0)
#define PROTO_STATESCRIPTSNAPSHOT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6362D60)
#define PROTO_STATESCRIPTSNAPSHOT_GET_SNAPSHOT_OFFSET UNITYSDK_OFFSET(0x6363B20)
#define PROTO_STATESCRIPTSNAPSHOT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6363AD0)
#define PROTO_STATESCRIPTSNAPSHOT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63631F0)
#define PROTO_STATESCRIPTSNAPSHOT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6363800)
#define PROTO_STATESCRIPTSNAPSHOT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6362E90)
#define PROTO_STATESCRIPTSNAPSHOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6362F50)
#define PROTO_STATESCRIPTSNAPSHOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6362AF0)
#define PROTO_STATESCRIPTSNAPSHOT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6363910)
#define PROTO_STATESCRIPTSNAPSHOT_SET_ATTACHTOGUID_OFFSET UNITYSDK_OFFSET(0x6363B30)
#define PROTO_STATESCRIPTSNAPSHOT_SET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x6363A80)
#define PROTO_STATESCRIPTSNAPSHOT_SET_SNAPSHOT_OFFSET UNITYSDK_OFFSET(0x6363050)
#define PROTO_STATESCRIPTSNAPSHOT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63633F0)
#define PROTO_STATESCRIPTSNAPSHOT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6363AA0)
#define PROTO_STATESCRIPTSNAPSHOT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6363320)
#define PROTO_STATESCRIPTSNAPSHOT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6363870)
#define PROTO_STATESCRIPTSNAPSHOT__CTOR_OFFSET UNITYSDK_OFFSET(0x6362EE0)

namespace Proto
{
	inline static constexpr unsigned int StatescriptSnapshot_TypeDefinitionIndex = 29145;

	class StatescriptSnapshot : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StatescriptSnapshot_TypeDefinitionIndex)->GetStaticField(0x12F88, 2);
		}
		::Google::Protobuf::ByteString* snapshot_; // 0x20
		::System::UInt64 instanceGuid_; // 0x28
		::System::UInt64 attachToGuid_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StatescriptSnapshot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StatescriptSnapshot*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_GET_PARSER_OFFSET))();
		}

		static ::Proto::StatescriptSnapshot* CreateInstance()
		{
			return ((::Proto::StatescriptSnapshot*(*)())((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_InstanceGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_GET_INSTANCEGUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_AttachToGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_GET_ATTACHTOGUID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StatescriptSnapshot*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StatescriptSnapshot*&))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::StatescriptSnapshot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StatescriptSnapshot*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::StatescriptSnapshot* Clone()
		{
			return ((::Proto::StatescriptSnapshot*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_InstanceGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_SET_INSTANCEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::StatescriptSnapshot* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StatescriptSnapshot*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::StatescriptSnapshot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StatescriptSnapshot*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::ByteString* get_Snapshot()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_GET_SNAPSHOT_OFFSET))(this);
		}

		::System::Void set_Snapshot(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_SET_SNAPSHOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AttachToGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_SET_ATTACHTOGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::StatescriptSnapshot*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StatescriptSnapshot*&))((::PBYTE)hIl2Cpp + PROTO_STATESCRIPTSNAPSHOT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
