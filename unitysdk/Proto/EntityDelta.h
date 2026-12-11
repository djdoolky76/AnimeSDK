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

#define PROTO_ENTITYDELTA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F65D30)
#define PROTO_ENTITYDELTA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F660A0)
#define PROTO_ENTITYDELTA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F664E0)
#define PROTO_ENTITYDELTA_CLONE_OFFSET UNITYSDK_OFFSET(0x6F66230)
#define PROTO_ENTITYDELTA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F663A0)
#define PROTO_ENTITYDELTA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F65FB0)
#define PROTO_ENTITYDELTA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F66610)
#define PROTO_ENTITYDELTA_GET_DELTA_OFFSET UNITYSDK_OFFSET(0x6F66B10)
#define PROTO_ENTITYDELTA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F65D40)
#define PROTO_ENTITYDELTA_GET_GUID_OFFSET UNITYSDK_OFFSET(0x6F66B20)
#define PROTO_ENTITYDELTA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F66C20)
#define PROTO_ENTITYDELTA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F66830)
#define PROTO_ENTITYDELTA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F666A0)
#define PROTO_ENTITYDELTA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F65E60)
#define PROTO_ENTITYDELTA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F66490)
#define PROTO_ENTITYDELTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F66B30)
#define PROTO_ENTITYDELTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F66960)
#define PROTO_ENTITYDELTA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F66660)
#define PROTO_ENTITYDELTA_SET_DELTA_OFFSET UNITYSDK_OFFSET(0x6F666E0)
#define PROTO_ENTITYDELTA_SET_GUID_OFFSET UNITYSDK_OFFSET(0x6F66650)
#define PROTO_ENTITYDELTA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F66800)
#define PROTO_ENTITYDELTA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F66620)
#define PROTO_ENTITYDELTA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F66730)
#define PROTO_ENTITYDELTA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F66300)
#define PROTO_ENTITYDELTA__CTOR_OFFSET UNITYSDK_OFFSET(0x6F65CC0)

namespace Proto
{
	inline static constexpr unsigned int EntityDelta_TypeDefinitionIndex = 35022;

	class EntityDelta : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityDelta_TypeDefinitionIndex)->GetStaticField(0x17D80, 2);
		}
		::Google::Protobuf::ByteString* delta_; // 0x20
		::System::UInt64 guid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EntityDelta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityDelta*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::EntityDelta*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityDelta*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::EntityDelta* Clone()
		{
			return ((::Proto::EntityDelta*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA_CLONE_OFFSET))(this);
		}

		static ::Proto::EntityDelta* CreateInstance()
		{
			return ((::Proto::EntityDelta*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::EntityDelta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityDelta*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::EntityDelta* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityDelta*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityDelta*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityDelta*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::EntityDelta* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityDelta*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::ByteString* get_Delta()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA_GET_DELTA_OFFSET))(this);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA_GET_GUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Delta(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_ENTITYDELTA_SET_DELTA_OFFSET))(this, E195662459BB85EA);
		}
	};
}
