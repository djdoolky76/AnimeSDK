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

#define PROTO_SCENEESCAPESTUCKREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E5C370)
#define PROTO_SCENEESCAPESTUCKREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E5C380)
#define PROTO_SCENEESCAPESTUCKREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E5C2E0)
#define PROTO_SCENEESCAPESTUCKREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6E5C760)
#define PROTO_SCENEESCAPESTUCKREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E5C510)
#define PROTO_SCENEESCAPESTUCKREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E5C250)
#define PROTO_SCENEESCAPESTUCKREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E5C960)
#define PROTO_SCENEESCAPESTUCKREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E5C0C0)
#define PROTO_SCENEESCAPESTUCKREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E5C080)
#define PROTO_SCENEESCAPESTUCKREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E5C950)
#define PROTO_SCENEESCAPESTUCKREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E5C3E0)
#define PROTO_SCENEESCAPESTUCKREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E5C860)
#define PROTO_SCENEESCAPESTUCKREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E5C5C0)
#define PROTO_SCENEESCAPESTUCKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E5C390)
#define PROTO_SCENEESCAPESTUCKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E5C220)
#define PROTO_SCENEESCAPESTUCKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E5C1E0)
#define PROTO_SCENEESCAPESTUCKREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E5C730)
#define PROTO_SCENEESCAPESTUCKREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E5C700)
#define PROTO_SCENEESCAPESTUCKREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E5C610)
#define PROTO_SCENEESCAPESTUCKREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E5C6E0)
#define PROTO_SCENEESCAPESTUCKREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6E5C230)

namespace Proto
{
	inline static constexpr unsigned int SceneEscapeStuckReq_TypeDefinitionIndex = 34856;

	class SceneEscapeStuckReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneEscapeStuckReq_TypeDefinitionIndex)->GetStaticField(0x199A8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SceneEscapeStuckReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEscapeStuckReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneEscapeStuckReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEscapeStuckReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SceneEscapeStuckReq* CreateInstance()
		{
			return ((::Proto::SceneEscapeStuckReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::SceneEscapeStuckReq* Clone()
		{
			return ((::Proto::SceneEscapeStuckReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SceneEscapeStuckReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEscapeStuckReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SceneEscapeStuckReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEscapeStuckReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneEscapeStuckReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneEscapeStuckReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::SceneEscapeStuckReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneEscapeStuckReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEESCAPESTUCKREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
