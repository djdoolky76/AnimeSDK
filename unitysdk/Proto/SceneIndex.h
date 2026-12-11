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

#define PROTO_SCENEINDEX_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x818BA00)
#define PROTO_SCENEINDEX_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x818BD00)
#define PROTO_SCENEINDEX_CLEAR_OFFSET UNITYSDK_OFFSET(0x818B8E0)
#define PROTO_SCENEINDEX_CLONE_OFFSET UNITYSDK_OFFSET(0x8183040)
#define PROTO_SCENEINDEX_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8182ED0)
#define PROTO_SCENEINDEX_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x818B890)
#define PROTO_SCENEINDEX_EQUALS_OFFSET UNITYSDK_OFFSET(0x818BF20)
#define PROTO_SCENEINDEX_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x818BA50)
#define PROTO_SCENEINDEX_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x818BA40)
#define PROTO_SCENEINDEX_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x818BBA0)
#define PROTO_SCENEINDEX_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x818BA10)
#define PROTO_SCENEINDEX_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x818BF30)
#define PROTO_SCENEINDEX_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x818BBD0)
#define PROTO_SCENEINDEX_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8182F40)
#define PROTO_SCENEINDEX_ONCLONE_OFFSET UNITYSDK_OFFSET(0x818B720)
#define PROTO_SCENEINDEX_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x818B980)
#define PROTO_SCENEINDEX_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x818B680)
#define PROTO_SCENEINDEX_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x818BF40)
#define PROTO_SCENEINDEX_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x818BB70)
#define PROTO_SCENEINDEX_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x818C1C0)
#define PROTO_SCENEINDEX_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x818B9C0)
#define PROTO_SCENEINDEX_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x818B970)
#define PROTO_SCENEINDEX_TOSTRING_OFFSET UNITYSDK_OFFSET(0x818B860)
#define PROTO_SCENEINDEX_WRITETO_OFFSET UNITYSDK_OFFSET(0x818B9D0)
#define PROTO_SCENEINDEX__CCTOR_OFFSET UNITYSDK_OFFSET(0x818B7C0)
#define PROTO_SCENEINDEX__CTOR_1_OFFSET UNITYSDK_OFFSET(0x818B770)
#define PROTO_SCENEINDEX__CTOR_OFFSET UNITYSDK_OFFSET(0x818BA20)

namespace Proto
{
	inline static constexpr unsigned int SceneIndex_TypeDefinitionIndex = 28006;

	class SceneIndex : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneIndex_TypeDefinitionIndex)->GetStaticField(0x20DD8, 2);
		}
		::System::UInt64 worldId_; // 0x20
		::System::UInt64 instanceId_; // 0x28
		::System::UInt32 sceneId_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneIndex* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneIndex* Clone()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneIndex* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneIndex* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneIndex*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneIndex*&))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_GET_SCENEID_OFFSET))(this);
		}

		static ::Proto::SceneIndex* CreateInstance()
		{
			return ((::Proto::SceneIndex*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_InstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_GET_INSTANCEID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneIndex*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*&))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneIndex* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_GET_WORLDID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_InstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEINDEX_SET_INSTANCEID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
