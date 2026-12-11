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

#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81D5C90)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81D63D0)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x81D65B0)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x81D5E40)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81D64B0)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81D6080)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x81D6070)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81D6240)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_GET_GUID_OFFSET UNITYSDK_OFFSET(0x81D66A0)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81D5CA0)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81D66B0)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81D5D50)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81D5F60)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81D6560)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81D6640)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81D6130)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81D6390)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_SET_GUID_OFFSET UNITYSDK_OFFSET(0x81D64A0)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81D6360)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x81D5C60)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x81D5D70)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81D5D30)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x81D5CE0)

namespace Proto
{
	inline static constexpr unsigned int SceneCreatureSpawnerCreatureEscapeReq_TypeDefinitionIndex = 28152;

	class SceneCreatureSpawnerCreatureEscapeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneCreatureSpawnerCreatureEscapeReq_TypeDefinitionIndex)->GetStaticField(0x1A3E8, 2);
		}
		::System::UInt64 guid_; // 0x20

		::System::Void _ctor(::Proto::SceneCreatureSpawnerCreatureEscapeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCreatureSpawnerCreatureEscapeReq*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::SceneCreatureSpawnerCreatureEscapeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCreatureSpawnerCreatureEscapeReq*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneCreatureSpawnerCreatureEscapeReq* Clone()
		{
			return ((::Proto::SceneCreatureSpawnerCreatureEscapeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneCreatureSpawnerCreatureEscapeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneCreatureSpawnerCreatureEscapeReq*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SceneCreatureSpawnerCreatureEscapeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCreatureSpawnerCreatureEscapeReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SceneCreatureSpawnerCreatureEscapeReq* CreateInstance()
		{
			return ((::Proto::SceneCreatureSpawnerCreatureEscapeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SceneCreatureSpawnerCreatureEscapeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCreatureSpawnerCreatureEscapeReq*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneCreatureSpawnerCreatureEscapeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneCreatureSpawnerCreatureEscapeReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_GET_GUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
