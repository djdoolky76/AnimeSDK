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

#define PROTO_BTTREESNAPSHOTDELTA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CFF770)
#define PROTO_BTTREESNAPSHOTDELTA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D00130)
#define PROTO_BTTREESNAPSHOTDELTA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D00310)
#define PROTO_BTTREESNAPSHOTDELTA_CLONE_OFFSET UNITYSDK_OFFSET(0x6CFFE60)
#define PROTO_BTTREESNAPSHOTDELTA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D004C0)
#define PROTO_BTTREESNAPSHOTDELTA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CFF8D0)
#define PROTO_BTTREESNAPSHOTDELTA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D005B0)
#define PROTO_BTTREESNAPSHOTDELTA_GET_DELTA_OFFSET UNITYSDK_OFFSET(0x6D005C0)
#define PROTO_BTTREESNAPSHOTDELTA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CFFB30)
#define PROTO_BTTREESNAPSHOTDELTA_GET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x6D004B0)
#define PROTO_BTTREESNAPSHOTDELTA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D002D0)
#define PROTO_BTTREESNAPSHOTDELTA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D00470)
#define PROTO_BTTREESNAPSHOTDELTA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CFF9C0)
#define PROTO_BTTREESNAPSHOTDELTA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CFF780)
#define PROTO_BTTREESNAPSHOTDELTA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D000E0)
#define PROTO_BTTREESNAPSHOTDELTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CFFC50)
#define PROTO_BTTREESNAPSHOTDELTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CFFF30)
#define PROTO_BTTREESNAPSHOTDELTA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CFFAF0)
#define PROTO_BTTREESNAPSHOTDELTA_SET_DELTA_OFFSET UNITYSDK_OFFSET(0x6CFFD40)
#define PROTO_BTTREESNAPSHOTDELTA_SET_INSTANCEGUID_OFFSET UNITYSDK_OFFSET(0x6D002C0)
#define PROTO_BTTREESNAPSHOTDELTA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D005D0)
#define PROTO_BTTREESNAPSHOTDELTA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D00440)
#define PROTO_BTTREESNAPSHOTDELTA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CFFD90)
#define PROTO_BTTREESNAPSHOTDELTA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CFF700)
#define PROTO_BTTREESNAPSHOTDELTA__CTOR_OFFSET UNITYSDK_OFFSET(0x6CFF660)

namespace Proto
{
	inline static constexpr unsigned int BTTreeSnapshotDelta_TypeDefinitionIndex = 34323;

	class BTTreeSnapshotDelta : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BTTreeSnapshotDelta_TypeDefinitionIndex)->GetStaticField(0x17C88, 2);
		}
		::Google::Protobuf::ByteString* delta_; // 0x20
		::System::UInt64 instanceGuid_; // 0x28

		::System::Void _ctor(::Proto::BTTreeSnapshotDelta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BTTreeSnapshotDelta*))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::BTTreeSnapshotDelta*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BTTreeSnapshotDelta*&))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::BTTreeSnapshotDelta* Clone()
		{
			return ((::Proto::BTTreeSnapshotDelta*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::BTTreeSnapshotDelta*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BTTreeSnapshotDelta*&))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_InstanceGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA_SET_INSTANCEGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::BTTreeSnapshotDelta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BTTreeSnapshotDelta*))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Delta(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA_SET_DELTA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::BTTreeSnapshotDelta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BTTreeSnapshotDelta*))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_InstanceGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA_GET_INSTANCEGUID_OFFSET))(this);
		}

		static ::Proto::BTTreeSnapshotDelta* CreateInstance()
		{
			return ((::Proto::BTTreeSnapshotDelta*(*)())((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::BTTreeSnapshotDelta* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BTTreeSnapshotDelta*))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::ByteString* get_Delta()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA_GET_DELTA_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BTTREESNAPSHOTDELTA_TOSTRING_OFFSET))(this);
		}
	};
}
