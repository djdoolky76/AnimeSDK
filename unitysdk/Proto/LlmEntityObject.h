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

#define PROTO_LLMENTITYOBJECT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8025400)
#define PROTO_LLMENTITYOBJECT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80257E0)
#define PROTO_LLMENTITYOBJECT_CLEAR_OFFSET UNITYSDK_OFFSET(0x80259F0)
#define PROTO_LLMENTITYOBJECT_CLONE_OFFSET UNITYSDK_OFFSET(0x8025AF0)
#define PROTO_LLMENTITYOBJECT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80252B0)
#define PROTO_LLMENTITYOBJECT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8025530)
#define PROTO_LLMENTITYOBJECT_EQUALS_OFFSET UNITYSDK_OFFSET(0x8025410)
#define PROTO_LLMENTITYOBJECT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80258D0)
#define PROTO_LLMENTITYOBJECT_GET_GUID_OFFSET UNITYSDK_OFFSET(0x8025AE0)
#define PROTO_LLMENTITYOBJECT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8025C60)
#define PROTO_LLMENTITYOBJECT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80258B0)
#define PROTO_LLMENTITYOBJECT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80255E0)
#define PROTO_LLMENTITYOBJECT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8025420)
#define PROTO_LLMENTITYOBJECT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8025360)
#define PROTO_LLMENTITYOBJECT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8025A80)
#define PROTO_LLMENTITYOBJECT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8025CB0)
#define PROTO_LLMENTITYOBJECT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8025DF0)
#define PROTO_LLMENTITYOBJECT_SET_GUID_OFFSET UNITYSDK_OFFSET(0x8025CA0)
#define PROTO_LLMENTITYOBJECT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8025DC0)
#define PROTO_LLMENTITYOBJECT_WRITETO_OFFSET UNITYSDK_OFFSET(0x80253D0)
#define PROTO_LLMENTITYOBJECT__CCTOR_OFFSET UNITYSDK_OFFSET(0x8025710)
#define PROTO_LLMENTITYOBJECT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80253B0)
#define PROTO_LLMENTITYOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x8025C10)

namespace Proto
{
	inline static constexpr unsigned int LlmEntityObject_TypeDefinitionIndex = 40420;

	class LlmEntityObject : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LlmEntityObject_TypeDefinitionIndex)->GetStaticField(0x1ADE8, 2);
		}
		::System::UInt64 guid_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::LlmEntityObject* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmEntityObject*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT__CTOR_1_OFFSET))(this);
		}

		static ::Proto::LlmEntityObject* CreateInstance()
		{
			return ((::Proto::LlmEntityObject*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::LlmEntityObject* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LlmEntityObject*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::LlmEntityObject*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmEntityObject*&))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::LlmEntityObject* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmEntityObject*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::LlmEntityObject* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmEntityObject*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT_GET_GUID_OFFSET))(this);
		}

		::Proto::LlmEntityObject* Clone()
		{
			return ((::Proto::LlmEntityObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::LlmEntityObject*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LlmEntityObject*&))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYOBJECT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
