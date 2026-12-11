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

#define PROTO_SCENEESCAPESTUCKRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68B79C0)
#define PROTO_SCENEESCAPESTUCKRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68B8320)
#define PROTO_SCENEESCAPESTUCKRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x68B7D90)
#define PROTO_SCENEESCAPESTUCKRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x68B7F60)
#define PROTO_SCENEESCAPESTUCKRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68B7B30)
#define PROTO_SCENEESCAPESTUCKRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68B7CF0)
#define PROTO_SCENEESCAPESTUCKRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x68B7F50)
#define PROTO_SCENEESCAPESTUCKRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68B7A10)
#define PROTO_SCENEESCAPESTUCKRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68B7C50)
#define PROTO_SCENEESCAPESTUCKRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x68B81C0)
#define PROTO_SCENEESCAPESTUCKRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68B8300)
#define PROTO_SCENEESCAPESTUCKRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68B81D0)
#define PROTO_SCENEESCAPESTUCKRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68B8080)
#define PROTO_SCENEESCAPESTUCKRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68B7BE0)
#define PROTO_SCENEESCAPESTUCKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68B7C90)
#define PROTO_SCENEESCAPESTUCKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68B83A0)
#define PROTO_SCENEESCAPESTUCKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68B79D0)
#define PROTO_SCENEESCAPESTUCKRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x68B8310)
#define PROTO_SCENEESCAPESTUCKRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68B7E50)
#define PROTO_SCENEESCAPESTUCKRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x68B7E20)
#define PROTO_SCENEESCAPESTUCKRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x68B7E80)
#define PROTO_SCENEESCAPESTUCKRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68B8180)
#define PROTO_SCENEESCAPESTUCKRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x68B7C30)

namespace Proto
{
	inline static constexpr unsigned int SceneEscapeStuckRsp_TypeDefinitionIndex = 31965;

	class SceneEscapeStuckRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneEscapeStuckRsp_TypeDefinitionIndex)->GetStaticField(0x18030, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SceneEscapeStuckRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEscapeStuckRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::SceneEscapeStuckRsp* CreateInstance()
		{
			return ((::Proto::SceneEscapeStuckRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::SceneEscapeStuckRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEscapeStuckRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneEscapeStuckRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneEscapeStuckRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::SceneEscapeStuckRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneEscapeStuckRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneEscapeStuckRsp* Clone()
		{
			return ((::Proto::SceneEscapeStuckRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SceneEscapeStuckRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEscapeStuckRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneEscapeStuckRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEscapeStuckRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
