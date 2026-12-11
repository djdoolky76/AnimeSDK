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

#define PROTO_LLMENTITYNPC_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7196E70)
#define PROTO_LLMENTITYNPC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7197010)
#define PROTO_LLMENTITYNPC_CLEAR_OFFSET UNITYSDK_OFFSET(0x7197190)
#define PROTO_LLMENTITYNPC_CLONE_OFFSET UNITYSDK_OFFSET(0x7197260)
#define PROTO_LLMENTITYNPC_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7196CF0)
#define PROTO_LLMENTITYNPC_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7196990)
#define PROTO_LLMENTITYNPC_EQUALS_OFFSET UNITYSDK_OFFSET(0x7196BA0)
#define PROTO_LLMENTITYNPC_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7196CE0)
#define PROTO_LLMENTITYNPC_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7196EE0)
#define PROTO_LLMENTITYNPC_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7196DF0)
#define PROTO_LLMENTITYNPC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7196E30)
#define PROTO_LLMENTITYNPC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7196BB0)
#define PROTO_LLMENTITYNPC_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7196890)
#define PROTO_LLMENTITYNPC_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7196DA0)
#define PROTO_LLMENTITYNPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7196E80)
#define PROTO_LLMENTITYNPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7196A30)
#define PROTO_LLMENTITYNPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7197220)
#define PROTO_LLMENTITYNPC_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7197000)
#define PROTO_LLMENTITYNPC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7197160)
#define PROTO_LLMENTITYNPC_WRITETO_OFFSET UNITYSDK_OFFSET(0x7196E40)
#define PROTO_LLMENTITYNPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x7197090)
#define PROTO_LLMENTITYNPC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7196B80)
#define PROTO_LLMENTITYNPC__CTOR_OFFSET UNITYSDK_OFFSET(0x7196B40)

namespace Proto
{
	inline static constexpr unsigned int LlmEntityNpc_TypeDefinitionIndex = 36277;

	class LlmEntityNpc : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LlmEntityNpc_TypeDefinitionIndex)->GetStaticField(0x1ADE0, 2);
		}
		::System::UInt32 configId_; // 0x20

		::System::Void _ctor(::Proto::LlmEntityNpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmEntityNpc*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::LlmEntityNpc*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmEntityNpc*&))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::LlmEntityNpc* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LlmEntityNpc*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC_GET_CONFIGID_OFFSET))(this);
		}

		static ::Proto::LlmEntityNpc* CreateInstance()
		{
			return ((::Proto::LlmEntityNpc*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::LlmEntityNpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmEntityNpc*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LlmEntityNpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LlmEntityNpc*))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::LlmEntityNpc* Clone()
		{
			return ((::Proto::LlmEntityNpc*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::LlmEntityNpc*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LlmEntityNpc*&))((::PBYTE)hIl2Cpp + PROTO_LLMENTITYNPC_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
