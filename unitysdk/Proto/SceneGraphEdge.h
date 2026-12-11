#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneGraphNode; }
namespace System { class String; }

#define PROTO_SCENEGRAPHEDGE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x662CA00)
#define PROTO_SCENEGRAPHEDGE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x662D2E0)
#define PROTO_SCENEGRAPHEDGE_CLEAR_OFFSET UNITYSDK_OFFSET(0x662C3D0)
#define PROTO_SCENEGRAPHEDGE_CLONE_OFFSET UNITYSDK_OFFSET(0x662C6D0)
#define PROTO_SCENEGRAPHEDGE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x662D1F0)
#define PROTO_SCENEGRAPHEDGE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x662CCC0)
#define PROTO_SCENEGRAPHEDGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x662D2D0)
#define PROTO_SCENEGRAPHEDGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x662C780)
#define PROTO_SCENEGRAPHEDGE_GET_FROM_OFFSET UNITYSDK_OFFSET(0x662CA10)
#define PROTO_SCENEGRAPHEDGE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x662C570)
#define PROTO_SCENEGRAPHEDGE_GET_TO_OFFSET UNITYSDK_OFFSET(0x662C770)
#define PROTO_SCENEGRAPHEDGE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x662D040)
#define PROTO_SCENEGRAPHEDGE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x662C8A0)
#define PROTO_SCENEGRAPHEDGE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x662C720)
#define PROTO_SCENEGRAPHEDGE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x662D260)
#define PROTO_SCENEGRAPHEDGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x662CA50)
#define PROTO_SCENEGRAPHEDGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x662CF20)
#define PROTO_SCENEGRAPHEDGE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x662CA20)
#define PROTO_SCENEGRAPHEDGE_SET_FROM_OFFSET UNITYSDK_OFFSET(0x662C6C0)
#define PROTO_SCENEGRAPHEDGE_SET_TO_OFFSET UNITYSDK_OFFSET(0x662C5A0)
#define PROTO_SCENEGRAPHEDGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x662D2A0)
#define PROTO_SCENEGRAPHEDGE_WRITETO_OFFSET UNITYSDK_OFFSET(0x662C9D0)
#define PROTO_SCENEGRAPHEDGE__CCTOR_OFFSET UNITYSDK_OFFSET(0x662CC20)
#define PROTO_SCENEGRAPHEDGE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x662C6A0)
#define PROTO_SCENEGRAPHEDGE__CTOR_OFFSET UNITYSDK_OFFSET(0x662C5B0)

namespace Proto
{
	inline static constexpr unsigned int SceneGraphEdge_TypeDefinitionIndex = 30759;

	class SceneGraphEdge : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneGraphEdge_TypeDefinitionIndex)->GetStaticField(0x12948, 2);
		}
		::Proto::SceneGraphNode* to_; // 0x20
		::Proto::SceneGraphNode* from_; // 0x28

		::System::Void _ctor(::Proto::SceneGraphEdge* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGraphEdge*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE_GET_PARSER_OFFSET))();
		}

		::System::Void set_To(::Proto::SceneGraphNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGraphNode*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE_SET_TO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_From(::Proto::SceneGraphNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGraphNode*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE_SET_FROM_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneGraphEdge* Clone()
		{
			return ((::Proto::SceneGraphEdge*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE_CLONE_OFFSET))(this);
		}

		::Proto::SceneGraphNode* get_To()
		{
			return ((::Proto::SceneGraphNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE_GET_TO_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneGraphNode* get_From()
		{
			return ((::Proto::SceneGraphNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE_GET_FROM_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SceneGraphEdge*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGraphEdge*&))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::SceneGraphEdge* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGraphEdge*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneGraphEdge* CreateInstance()
		{
			return ((::Proto::SceneGraphEdge*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneGraphEdge* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneGraphEdge*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneGraphEdge*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneGraphEdge*&))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::SceneGraphEdge* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneGraphEdge*))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEGRAPHEDGE_CALCULATESIZE_OFFSET))(this);
		}
	};
}
