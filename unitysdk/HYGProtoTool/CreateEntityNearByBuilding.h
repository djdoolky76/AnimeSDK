#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/HouseType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class OffsetPos2; }
namespace System { class String; }

#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E7E410)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E7F7C0)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E7FC20)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_CLONE_OFFSET UNITYSDK_OFFSET(0x7E7F1C0)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E7EB70)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E7F670)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E7ECA0)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_GET_CFGID_OFFSET UNITYSDK_OFFSET(0x7E7E6F0)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E7E590)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_GET_EDITORGUID_OFFSET UNITYSDK_OFFSET(0x7E7FAD0)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_GET_HOUSETYPE_OFFSET UNITYSDK_OFFSET(0x7E7E8E0)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0x7E7FAC0)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E7E6B0)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7E7FE10)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E7FAE0)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E7F4A0)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E7F380)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E7E9E0)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E7E710)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E7ECC0)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E7F0E0)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_SET_CFGID_OFFSET UNITYSDK_OFFSET(0x7E7FE20)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_SET_EDITORGUID_OFFSET UNITYSDK_OFFSET(0x7E7FAB0)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_SET_HOUSETYPE_OFFSET UNITYSDK_OFFSET(0x7E7FAA0)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_SET_OFFSET_OFFSET UNITYSDK_OFFSET(0x7E7E9D0)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7E7ECB0)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E7EAC0)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E7E290)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E7E4C0)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E7E9B0)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING__CTOR_OFFSET UNITYSDK_OFFSET(0x7E7E8F0)
#define HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E7E700)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateEntityNearByBuilding_TypeDefinitionIndex = 27495;

	class CreateEntityNearByBuilding : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreateEntityNearByBuilding_TypeDefinitionIndex)->GetStaticField(0x15DB8, 2);
		}
		::Proto::OffsetPos2* offset_; // 0x20
		::Proto::HouseType houseType_; // 0x28
		::System::UInt32 sceneId_; // 0x2C
		::System::UInt32 cfgId_; // 0x30
		::System::UInt32 editorGuid_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::CreateEntityNearByBuilding* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateEntityNearByBuilding*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_CfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_GET_CFGID_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::HouseType get_HouseType()
		{
			return ((::Proto::HouseType(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_GET_HOUSETYPE_OFFSET))(this);
		}

		::System::Void set_Offset(::Proto::OffsetPos2* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OffsetPos2*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_SET_OFFSET_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::CreateEntityNearByBuilding*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::CreateEntityNearByBuilding*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::CreateEntityNearByBuilding* CreateInstance()
		{
			return ((::HYGProtoTool::CreateEntityNearByBuilding*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::CreateEntityNearByBuilding* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::CreateEntityNearByBuilding*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HYGProtoTool::CreateEntityNearByBuilding* Clone()
		{
			return ((::HYGProtoTool::CreateEntityNearByBuilding*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::CreateEntityNearByBuilding*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateEntityNearByBuilding*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_HouseType(::Proto::HouseType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseType))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_SET_HOUSETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EditorGuid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_SET_EDITORGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::OffsetPos2* get_Offset()
		{
			return ((::Proto::OffsetPos2*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_GET_OFFSET_OFFSET))(this);
		}

		::System::UInt32 get_EditorGuid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_GET_EDITORGUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::CreateEntityNearByBuilding* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateEntityNearByBuilding*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_GET_SCENEID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::CreateEntityNearByBuilding* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateEntityNearByBuilding*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYNEARBYBUILDING_SET_CFGID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
