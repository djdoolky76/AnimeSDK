#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/TransportAnchorType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace Proto { class WorldLocationData; }
namespace System { class String; }

#define PROTO_WORLDTRANSPORTANCHORDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DF5D80)
#define PROTO_WORLDTRANSPORTANCHORDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DF4F30)
#define PROTO_WORLDTRANSPORTANCHORDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DF5140)
#define PROTO_WORLDTRANSPORTANCHORDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6DF58E0)
#define PROTO_WORLDTRANSPORTANCHORDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DF5830)
#define PROTO_WORLDTRANSPORTANCHORDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DF52F0)
#define PROTO_WORLDTRANSPORTANCHORDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DF5DB0)
#define PROTO_WORLDTRANSPORTANCHORDATA_GET_ANCHORID_OFFSET UNITYSDK_OFFSET(0x6DF5D90)
#define PROTO_WORLDTRANSPORTANCHORDATA_GET_ANCHORTYPE_OFFSET UNITYSDK_OFFSET(0x6DF5C90)
#define PROTO_WORLDTRANSPORTANCHORDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DF5390)
#define PROTO_WORLDTRANSPORTANCHORDATA_GET_ENTITYCFGID_OFFSET UNITYSDK_OFFSET(0x6DF5FE0)
#define PROTO_WORLDTRANSPORTANCHORDATA_GET_LOCATION_OFFSET UNITYSDK_OFFSET(0x6DF54B0)
#define PROTO_WORLDTRANSPORTANCHORDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DF5CB0)
#define PROTO_WORLDTRANSPORTANCHORDATA_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6DF54E0)
#define PROTO_WORLDTRANSPORTANCHORDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DF5FF0)
#define PROTO_WORLDTRANSPORTANCHORDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DF5DC0)
#define PROTO_WORLDTRANSPORTANCHORDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DF5930)
#define PROTO_WORLDTRANSPORTANCHORDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DF58A0)
#define PROTO_WORLDTRANSPORTANCHORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DF5A70)
#define PROTO_WORLDTRANSPORTANCHORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DF54F0)
#define PROTO_WORLDTRANSPORTANCHORDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DF5360)
#define PROTO_WORLDTRANSPORTANCHORDATA_SET_ANCHORID_OFFSET UNITYSDK_OFFSET(0x6DF5DA0)
#define PROTO_WORLDTRANSPORTANCHORDATA_SET_ANCHORTYPE_OFFSET UNITYSDK_OFFSET(0x6DF4EE0)
#define PROTO_WORLDTRANSPORTANCHORDATA_SET_ENTITYCFGID_OFFSET UNITYSDK_OFFSET(0x6DF5130)
#define PROTO_WORLDTRANSPORTANCHORDATA_SET_LOCATION_OFFSET UNITYSDK_OFFSET(0x6DF5CA0)
#define PROTO_WORLDTRANSPORTANCHORDATA_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6DF4EF0)
#define PROTO_WORLDTRANSPORTANCHORDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DF4F00)
#define PROTO_WORLDTRANSPORTANCHORDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DF5FB0)
#define PROTO_WORLDTRANSPORTANCHORDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DF5CE0)
#define PROTO_WORLDTRANSPORTANCHORDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DF5980)
#define PROTO_WORLDTRANSPORTANCHORDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6DF54C0)

namespace Proto
{
	inline static constexpr unsigned int WorldTransportAnchorData_TypeDefinitionIndex = 34622;

	class WorldTransportAnchorData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldTransportAnchorData_TypeDefinitionIndex)->GetStaticField(0x1B370, 2);
		}
		::Proto::WorldLocationData* location_; // 0x20
		::Proto::SceneIndex* sceneIndex_; // 0x28
		::System::UInt32 anchorId_; // 0x30
		::Proto::TransportAnchorType anchorType_; // 0x34
		::System::UInt32 entityCfgId_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::WorldTransportAnchorData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTransportAnchorData*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_AnchorType(::Proto::TransportAnchorType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TransportAnchorType))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_SET_ANCHORTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_EntityCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_SET_ENTITYCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::WorldTransportAnchorData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTransportAnchorData*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::WorldLocationData* get_Location()
		{
			return ((::Proto::WorldLocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_GET_LOCATION_OFFSET))(this);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::WorldTransportAnchorData* CreateInstance()
		{
			return ((::Proto::WorldTransportAnchorData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::WorldTransportAnchorData* Clone()
		{
			return ((::Proto::WorldTransportAnchorData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::TransportAnchorType get_AnchorType()
		{
			return ((::Proto::TransportAnchorType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_GET_ANCHORTYPE_OFFSET))(this);
		}

		::System::Void set_Location(::Proto::WorldLocationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLocationData*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_SET_LOCATION_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WorldTransportAnchorData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldTransportAnchorData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_AnchorId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_GET_ANCHORID_OFFSET))(this);
		}

		::System::Void set_AnchorId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_SET_ANCHORID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::WorldTransportAnchorData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldTransportAnchorData*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::WorldTransportAnchorData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTransportAnchorData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::WorldTransportAnchorData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTransportAnchorData*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_EntityCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_GET_ENTITYCFGID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
