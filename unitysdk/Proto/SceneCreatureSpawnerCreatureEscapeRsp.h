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

#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6961680)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6961310)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6961840)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6961F00)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69618F0)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6961B80)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6961A60)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6961D50)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_GET_GUID_OFFSET UNITYSDK_OFFSET(0x69618E0)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69619F0)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6961C30)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6961690)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69614A0)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6961A70)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69619A0)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6961E80)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69614C0)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6961D10)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_SET_GUID_OFFSET UNITYSDK_OFFSET(0x6961E70)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69617C0)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6961470)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6961A30)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6961C40)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6961820)
#define PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x69617D0)

namespace Proto
{
	inline static constexpr unsigned int SceneCreatureSpawnerCreatureEscapeRsp_TypeDefinitionIndex = 32368;

	class SceneCreatureSpawnerCreatureEscapeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneCreatureSpawnerCreatureEscapeRsp_TypeDefinitionIndex)->GetStaticField(0x18498, 2);
		}
		::System::UInt64 guid_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::SceneCreatureSpawnerCreatureEscapeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCreatureSpawnerCreatureEscapeRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneCreatureSpawnerCreatureEscapeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCreatureSpawnerCreatureEscapeRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_GET_GUID_OFFSET))(this);
		}

		static ::Proto::SceneCreatureSpawnerCreatureEscapeRsp* CreateInstance()
		{
			return ((::Proto::SceneCreatureSpawnerCreatureEscapeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SceneCreatureSpawnerCreatureEscapeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneCreatureSpawnerCreatureEscapeRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SceneCreatureSpawnerCreatureEscapeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCreatureSpawnerCreatureEscapeRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneCreatureSpawnerCreatureEscapeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneCreatureSpawnerCreatureEscapeRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SceneCreatureSpawnerCreatureEscapeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCreatureSpawnerCreatureEscapeRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneCreatureSpawnerCreatureEscapeRsp* Clone()
		{
			return ((::Proto::SceneCreatureSpawnerCreatureEscapeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURESPAWNERCREATUREESCAPERSP_CLONE_OFFSET))(this);
		}
	};
}
