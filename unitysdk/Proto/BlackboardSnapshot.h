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

#define PROTO_BLACKBOARDSNAPSHOT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x625D8A0)
#define PROTO_BLACKBOARDSNAPSHOT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x625D240)
#define PROTO_BLACKBOARDSNAPSHOT_CLEAR_OFFSET UNITYSDK_OFFSET(0x625DD10)
#define PROTO_BLACKBOARDSNAPSHOT_CLONE_OFFSET UNITYSDK_OFFSET(0x625D8B0)
#define PROTO_BLACKBOARDSNAPSHOT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x625DA70)
#define PROTO_BLACKBOARDSNAPSHOT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x625DC20)
#define PROTO_BLACKBOARDSNAPSHOT_EQUALS_OFFSET UNITYSDK_OFFSET(0x625DFA0)
#define PROTO_BLACKBOARDSNAPSHOT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x625D120)
#define PROTO_BLACKBOARDSNAPSHOT_GET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x625DA60)
#define PROTO_BLACKBOARDSNAPSHOT_GET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x625D4A0)
#define PROTO_BLACKBOARDSNAPSHOT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x625DBE0)
#define PROTO_BLACKBOARDSNAPSHOT_GET_SNAPSHOT_OFFSET UNITYSDK_OFFSET(0x625DBD0)
#define PROTO_BLACKBOARDSNAPSHOT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x625D730)
#define PROTO_BLACKBOARDSNAPSHOT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x625CF60)
#define PROTO_BLACKBOARDSNAPSHOT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x625D940)
#define PROTO_BLACKBOARDSNAPSHOT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x625D090)
#define PROTO_BLACKBOARDSNAPSHOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x625DE70)
#define PROTO_BLACKBOARDSNAPSHOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x625D4C0)
#define PROTO_BLACKBOARDSNAPSHOT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x625D0E0)
#define PROTO_BLACKBOARDSNAPSHOT_SET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x625D4B0)
#define PROTO_BLACKBOARDSNAPSHOT_SET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x625DA50)
#define PROTO_BLACKBOARDSNAPSHOT_SET_SNAPSHOT_OFFSET UNITYSDK_OFFSET(0x625D780)
#define PROTO_BLACKBOARDSNAPSHOT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x625DE40)
#define PROTO_BLACKBOARDSNAPSHOT_WRITETO_OFFSET UNITYSDK_OFFSET(0x625DF70)
#define PROTO_BLACKBOARDSNAPSHOT__CCTOR_OFFSET UNITYSDK_OFFSET(0x625D7D0)
#define PROTO_BLACKBOARDSNAPSHOT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x625D9B0)
#define PROTO_BLACKBOARDSNAPSHOT__CTOR_OFFSET UNITYSDK_OFFSET(0x625DB60)

namespace Proto
{
	inline static constexpr unsigned int BlackboardSnapshot_TypeDefinitionIndex = 26198;

	class BlackboardSnapshot : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BlackboardSnapshot_TypeDefinitionIndex)->GetStaticField(0x12370, 2);
		}
		::Google::Protobuf::ByteString* snapshot_; // 0x20
		::System::UInt64 instanceGuid_; // 0x28
		::System::UInt64 ownerGuid_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BlackboardSnapshot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlackboardSnapshot*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::BlackboardSnapshot*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BlackboardSnapshot*&))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_OwnerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_GET_OWNERGUID_OFFSET))(this);
		}

		::System::Void set_InstanceGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_SET_INSTANCEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::BlackboardSnapshot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlackboardSnapshot*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BlackboardSnapshot* Clone()
		{
			return ((::Proto::BlackboardSnapshot*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_CLONE_OFFSET))(this);
		}

		::System::Void set_OwnerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_SET_OWNERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_InstanceGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_GET_INSTANCEGUID_OFFSET))(this);
		}

		static ::Proto::BlackboardSnapshot* CreateInstance()
		{
			return ((::Proto::BlackboardSnapshot*(*)())((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::ByteString* get_Snapshot()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_GET_SNAPSHOT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::BlackboardSnapshot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlackboardSnapshot*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BlackboardSnapshot*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlackboardSnapshot*&))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Snapshot(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_SET_SNAPSHOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::BlackboardSnapshot* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BlackboardSnapshot*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDSNAPSHOT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
