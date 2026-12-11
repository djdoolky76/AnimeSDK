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

#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7089D50)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x708A200)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_CLEAR_OFFSET UNITYSDK_OFFSET(0x7089AF0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_CLONE_OFFSET UNITYSDK_OFFSET(0x7084A60)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7085B20)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7089A40)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7089F20)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7089C30)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x7089EE0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7089BF0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7089EC0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x7089F00)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x708A3D0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7085BD0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7089DB0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7089B80)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x708A500)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7089F90)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7089D10)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x7089EF0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7089ED0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x7089F10)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7089F30)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_WRITETO_OFFSET UNITYSDK_OFFSET(0x7089F60)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE__CCTOR_OFFSET UNITYSDK_OFFSET(0x708A5A0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7089D60)
#define PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE__CTOR_OFFSET UNITYSDK_OFFSET(0x7089BD0)

namespace Proto
{
	inline static constexpr unsigned int EnterMapReq_Types_GotoHouseScene_TypeDefinitionIndex = 35651;

	class EnterMapReq_Types_GotoHouseScene : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EnterMapReq_Types_GotoHouseScene_TypeDefinitionIndex)->GetStaticField(0x1BFF8, 2);
		}
		::System::UInt64 worldId_; // 0x20
		::System::UInt32 sceneId_; // 0x28
		::System::UInt32 npcId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EnterMapReq_Types_GotoHouseScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq_Types_GotoHouseScene*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::EnterMapReq_Types_GotoHouseScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq_Types_GotoHouseScene*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::EnterMapReq_Types_GotoHouseScene* CreateInstance()
		{
			return ((::Proto::EnterMapReq_Types_GotoHouseScene*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::EnterMapReq_Types_GotoHouseScene*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EnterMapReq_Types_GotoHouseScene*&))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::EnterMapReq_Types_GotoHouseScene* Clone()
		{
			return ((::Proto::EnterMapReq_Types_GotoHouseScene*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EnterMapReq_Types_GotoHouseScene*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq_Types_GotoHouseScene*&))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_GET_SCENEID_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_GET_NPCID_OFFSET))(this);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_GET_WORLDID_OFFSET))(this);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::EnterMapReq_Types_GotoHouseScene* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EnterMapReq_Types_GotoHouseScene*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::EnterMapReq_Types_GotoHouseScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq_Types_GotoHouseScene*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOHOUSESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
