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

#define PROTO_ENTERSCENEFINISHRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x700F2C0)
#define PROTO_ENTERSCENEFINISHRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x700EB30)
#define PROTO_ENTERSCENEFINISHRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x700EAA0)
#define PROTO_ENTERSCENEFINISHRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x700EF40)
#define PROTO_ENTERSCENEFINISHRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x700ED10)
#define PROTO_ENTERSCENEFINISHRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x700F1F0)
#define PROTO_ENTERSCENEFINISHRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x700F1B0)
#define PROTO_ENTERSCENEFINISHRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x700EBF0)
#define PROTO_ENTERSCENEFINISHRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x700EE30)
#define PROTO_ENTERSCENEFINISHRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x700F5C0)
#define PROTO_ENTERSCENEFINISHRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x700F2D0)
#define PROTO_ENTERSCENEFINISHRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x700F1A0)
#define PROTO_ENTERSCENEFINISHRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x700F060)
#define PROTO_ENTERSCENEFINISHRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x700EDC0)
#define PROTO_ENTERSCENEFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x700F400)
#define PROTO_ENTERSCENEFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x700F470)
#define PROTO_ENTERSCENEFINISHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x700EBB0)
#define PROTO_ENTERSCENEFINISHRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x700F460)
#define PROTO_ENTERSCENEFINISHRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x700F1C0)
#define PROTO_ENTERSCENEFINISHRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x700F290)
#define PROTO_ENTERSCENEFINISHRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x700EE70)
#define PROTO_ENTERSCENEFINISHRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x700EE10)
#define PROTO_ENTERSCENEFINISHRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x700F160)

namespace Proto
{
	inline static constexpr unsigned int EnterSceneFinishRsp_TypeDefinitionIndex = 35373;

	class EnterSceneFinishRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EnterSceneFinishRsp_TypeDefinitionIndex)->GetStaticField(0x196C8, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::EnterSceneFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterSceneFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::EnterSceneFinishRsp* CreateInstance()
		{
			return ((::Proto::EnterSceneFinishRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::EnterSceneFinishRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EnterSceneFinishRsp*&))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP_GET_PARSER_OFFSET))();
		}

		::Proto::EnterSceneFinishRsp* Clone()
		{
			return ((::Proto::EnterSceneFinishRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::EnterSceneFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterSceneFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::EnterSceneFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EnterSceneFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EnterSceneFinishRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterSceneFinishRsp*&))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::EnterSceneFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterSceneFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
