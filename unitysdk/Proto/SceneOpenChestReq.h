#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_SCENEOPENCHESTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7220400)
#define PROTO_SCENEOPENCHESTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x721FF40)
#define PROTO_SCENEOPENCHESTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x721FBD0)
#define PROTO_SCENEOPENCHESTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7220410)
#define PROTO_SCENEOPENCHESTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7220900)
#define PROTO_SCENEOPENCHESTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x721FCF0)
#define PROTO_SCENEOPENCHESTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x721FCE0)
#define PROTO_SCENEOPENCHESTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x721FAB0)
#define PROTO_SCENEOPENCHESTREQ_GET_GUID_OFFSET UNITYSDK_OFFSET(0x721FF30)
#define PROTO_SCENEOPENCHESTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72203C0)
#define PROTO_SCENEOPENCHESTREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x72207C0)
#define PROTO_SCENEOPENCHESTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72207D0)
#define PROTO_SCENEOPENCHESTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x721F950)
#define PROTO_SCENEOPENCHESTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72201D0)
#define PROTO_SCENEOPENCHESTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7220180)
#define PROTO_SCENEOPENCHESTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7220050)
#define PROTO_SCENEOPENCHESTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7220630)
#define PROTO_SCENEOPENCHESTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x721FA70)
#define PROTO_SCENEOPENCHESTREQ_SET_GUID_OFFSET UNITYSDK_OFFSET(0x72207A0)
#define PROTO_SCENEOPENCHESTREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x72207B0)
#define PROTO_SCENEOPENCHESTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7220500)
#define PROTO_SCENEOPENCHESTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7220530)
#define PROTO_SCENEOPENCHESTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7220560)
#define PROTO_SCENEOPENCHESTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x721FF10)
#define PROTO_SCENEOPENCHESTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x721FE70)

namespace Proto
{
	inline static constexpr unsigned int SceneOpenChestReq_TypeDefinitionIndex = 36586;

	class SceneOpenChestReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneOpenChestReq_TypeDefinitionIndex)->GetStaticField(0x1A428, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::System::UInt64 guid_; // 0x28

		::System::Void _ctor(::Proto::SceneOpenChestReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneOpenChestReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneOpenChestReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneOpenChestReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::SceneOpenChestReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneOpenChestReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneOpenChestReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneOpenChestReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ_GET_GUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneOpenChestReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneOpenChestReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::SceneOpenChestReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneOpenChestReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneOpenChestReq* Clone()
		{
			return ((::Proto::SceneOpenChestReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SceneOpenChestReq* CreateInstance()
		{
			return ((::Proto::SceneOpenChestReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEOPENCHESTREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
