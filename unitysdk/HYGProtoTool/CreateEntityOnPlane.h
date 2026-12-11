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

#define HYGPROTOTOOL_CREATEENTITYONPLANE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x710E4E0)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x710E590)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_CLEAR_OFFSET UNITYSDK_OFFSET(0x710E130)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_CLONE_OFFSET UNITYSDK_OFFSET(0x710DC20)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x710CDC0)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x710DF10)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_EQUALS_OFFSET UNITYSDK_OFFSET(0x710CDA0)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x710D9F0)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_GET_DIR_OFFSET UNITYSDK_OFFSET(0x710E380)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_GET_EDITORGUID_OFFSET UNITYSDK_OFFSET(0x710E4B0)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_GET_ENTITYCONFIGID_OFFSET UNITYSDK_OFFSET(0x710CD70)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x710E3A0)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_GET_PLANEENTITYCONFIGID_OFFSET UNITYSDK_OFFSET(0x710E290)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0x710CD80)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_GET_POSX_OFFSET UNITYSDK_OFFSET(0x710E4A0)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_GET_POSY_OFFSET UNITYSDK_OFFSET(0x710E2A0)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x710EDB0)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x710EBE0)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x710DB10)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x710DD80)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x710CEF0)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x710CFF0)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x710D1B0)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x710D910)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_SET_DIR_OFFSET UNITYSDK_OFFSET(0x710CDB0)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_SET_EDITORGUID_OFFSET UNITYSDK_OFFSET(0x710CD90)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_SET_ENTITYCONFIGID_OFFSET UNITYSDK_OFFSET(0x710E270)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_SET_PLANEENTITYCONFIGID_OFFSET UNITYSDK_OFFSET(0x710E3E0)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_SET_PLANEID_OFFSET UNITYSDK_OFFSET(0x710E4C0)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_SET_POSX_OFFSET UNITYSDK_OFFSET(0x710EBD0)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_SET_POSY_OFFSET UNITYSDK_OFFSET(0x710E280)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x710E4D0)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x710E3F0)
#define HYGPROTOTOOL_CREATEENTITYONPLANE_WRITETO_OFFSET UNITYSDK_OFFSET(0x710EA50)
#define HYGPROTOTOOL_CREATEENTITYONPLANE__CCTOR_OFFSET UNITYSDK_OFFSET(0x710E2B0)
#define HYGPROTOTOOL_CREATEENTITYONPLANE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x710CFD0)
#define HYGPROTOTOOL_CREATEENTITYONPLANE__CTOR_OFFSET UNITYSDK_OFFSET(0x710DEA0)
#define HYGPROTOTOOL_CREATEENTITYONPLANE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x710E390)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateEntityOnPlane_TypeDefinitionIndex = 35931;

	class CreateEntityOnPlane : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreateEntityOnPlane_TypeDefinitionIndex)->GetStaticField(0x15DC0, 2);
		}
		::System::UInt32 planeId_; // 0x20
		::System::UInt32 sceneId_; // 0x24
		::System::Int32 posY_; // 0x28
		::System::Int32 dir_; // 0x2C
		::System::Int32 posX_; // 0x30
		::System::UInt32 editorGuid_; // 0x34
		::System::UInt32 entityConfigId_; // 0x38
		::System::Byte _padding0[0x4];
		::System::UInt64 planeEntityConfigId_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::CreateEntityOnPlane* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateEntityOnPlane*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_EntityConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_GET_ENTITYCONFIGID_OFFSET))(this);
		}

		::System::UInt32 get_PlaneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_GET_PLANEID_OFFSET))(this);
		}

		::System::Void set_EditorGuid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_SET_EDITORGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::HYGProtoTool::CreateEntityOnPlane* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::CreateEntityOnPlane*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Dir(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_SET_DIR_OFFSET))(this, E195662459BB85EA);
		}

		static ::HYGProtoTool::CreateEntityOnPlane* CreateInstance()
		{
			return ((::HYGProtoTool::CreateEntityOnPlane*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::CreateEntityOnPlane*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::CreateEntityOnPlane*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::CreateEntityOnPlane* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateEntityOnPlane*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::CreateEntityOnPlane* Clone()
		{
			return ((::HYGProtoTool::CreateEntityOnPlane*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::CreateEntityOnPlane* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateEntityOnPlane*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_EntityConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_SET_ENTITYCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PosY(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_SET_POSY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_PlaneEntityConfigId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_GET_PLANEENTITYCONFIGID_OFFSET))(this);
		}

		::System::Int32 get_PosY()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_GET_POSY_OFFSET))(this);
		}

		::System::Int32 get_Dir()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_GET_DIR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_GET_PARSER_OFFSET))();
		}

		::System::Void set_PlaneEntityConfigId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_SET_PLANEENTITYCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_PosX()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_GET_POSX_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_EditorGuid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_GET_EDITORGUID_OFFSET))(this);
		}

		::System::Void set_PlaneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_SET_PLANEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PosX(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_SET_POSX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::HYGProtoTool::CreateEntityOnPlane*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateEntityOnPlane*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYONPLANE_GET_SCENEID_OFFSET))(this);
		}
	};
}
