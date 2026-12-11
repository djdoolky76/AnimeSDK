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

#define HYGPROTOTOOL_CREATEENTITY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E8B9B0)
#define HYGPROTOTOOL_CREATEENTITY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E8BFB0)
#define HYGPROTOTOOL_CREATEENTITY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E8BE50)
#define HYGPROTOTOOL_CREATEENTITY_CLONE_OFFSET UNITYSDK_OFFSET(0x7E8ADD0)
#define HYGPROTOTOOL_CREATEENTITY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E8C4F0)
#define HYGPROTOTOOL_CREATEENTITY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E8BC00)
#define HYGPROTOTOOL_CREATEENTITY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E8B810)
#define HYGPROTOTOOL_CREATEENTITY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E8B460)
#define HYGPROTOTOOL_CREATEENTITY_GET_EDITORGUID_OFFSET UNITYSDK_OFFSET(0x7E8A2C0)
#define HYGPROTOTOOL_CREATEENTITY_GET_GADGETSTATE_OFFSET UNITYSDK_OFFSET(0x7E8BBE0)
#define HYGPROTOTOOL_CREATEENTITY_GET_IGNOREINSTANCEID_OFFSET UNITYSDK_OFFSET(0x7E8BA70)
#define HYGPROTOTOOL_CREATEENTITY_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x7E8B130)
#define HYGPROTOTOOL_CREATEENTITY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E8BAC0)
#define HYGPROTOTOOL_CREATEENTITY_GET_POSX_OFFSET UNITYSDK_OFFSET(0x7E8ADC0)
#define HYGPROTOTOOL_CREATEENTITY_GET_POSY_OFFSET UNITYSDK_OFFSET(0x7E8BFA0)
#define HYGPROTOTOOL_CREATEENTITY_GET_POSZ_OFFSET UNITYSDK_OFFSET(0x7E8C650)
#define HYGPROTOTOOL_CREATEENTITY_GET_ROTX_OFFSET UNITYSDK_OFFSET(0x7E8B120)
#define HYGPROTOTOOL_CREATEENTITY_GET_ROTY_OFFSET UNITYSDK_OFFSET(0x7E8BAB0)
#define HYGPROTOTOOL_CREATEENTITY_GET_ROTZ_OFFSET UNITYSDK_OFFSET(0x7E8C630)
#define HYGPROTOTOOL_CREATEENTITY_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7E8B820)
#define HYGPROTOTOOL_CREATEENTITY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E8C370)
#define HYGPROTOTOOL_CREATEENTITY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E8B640)
#define HYGPROTOTOOL_CREATEENTITY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E8AF60)
#define HYGPROTOTOOL_CREATEENTITY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E8BB00)
#define HYGPROTOTOOL_CREATEENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E8B140)
#define HYGPROTOTOOL_CREATEENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E8A2E0)
#define HYGPROTOTOOL_CREATEENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E8B380)
#define HYGPROTOTOOL_CREATEENTITY_SET_EDITORGUID_OFFSET UNITYSDK_OFFSET(0x7E8B580)
#define HYGPROTOTOOL_CREATEENTITY_SET_GADGETSTATE_OFFSET UNITYSDK_OFFSET(0x7E8C640)
#define HYGPROTOTOOL_CREATEENTITY_SET_IGNOREINSTANCEID_OFFSET UNITYSDK_OFFSET(0x7E8C660)
#define HYGPROTOTOOL_CREATEENTITY_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x7E8BBF0)
#define HYGPROTOTOOL_CREATEENTITY_SET_POSX_OFFSET UNITYSDK_OFFSET(0x7E8C4E0)
#define HYGPROTOTOOL_CREATEENTITY_SET_POSY_OFFSET UNITYSDK_OFFSET(0x7E8C4D0)
#define HYGPROTOTOOL_CREATEENTITY_SET_POSZ_OFFSET UNITYSDK_OFFSET(0x7E8A2D0)
#define HYGPROTOTOOL_CREATEENTITY_SET_ROTX_OFFSET UNITYSDK_OFFSET(0x7E8C620)
#define HYGPROTOTOOL_CREATEENTITY_SET_ROTY_OFFSET UNITYSDK_OFFSET(0x7E8C670)
#define HYGPROTOTOOL_CREATEENTITY_SET_ROTZ_OFFSET UNITYSDK_OFFSET(0x7E8BA60)
#define HYGPROTOTOOL_CREATEENTITY_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7E8BA80)
#define HYGPROTOTOOL_CREATEENTITY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E8B590)
#define HYGPROTOTOOL_CREATEENTITY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E8B830)
#define HYGPROTOTOOL_CREATEENTITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E8C2A0)
#define HYGPROTOTOOL_CREATEENTITY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E8BA90)
#define HYGPROTOTOOL_CREATEENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0x7E8B080)
#define HYGPROTOTOOL_CREATEENTITY___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E8ADB0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateEntity_TypeDefinitionIndex = 27530;

	class CreateEntity : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreateEntity_TypeDefinitionIndex)->GetStaticField(0x15DA8, 2);
		}
		::System::Boolean ignoreInstanceId_; // 0x20
		::System::Byte _padding0[0x3];
		::System::Int32 gadgetState_; // 0x24
		::System::UInt32 sceneId_; // 0x28
		::System::UInt32 itemId_; // 0x2C
		::System::Single rotY_; // 0x30
		::System::Single posZ_; // 0x34
		::System::Single posY_; // 0x38
		::System::Single posX_; // 0x3C
		::System::Single rotZ_; // 0x40
		::System::UInt32 editorGuid_; // 0x44
		::System::Single rotX_; // 0x48

		::System::Void _ctor(::HYGProtoTool::CreateEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_EditorGuid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_GET_EDITORGUID_OFFSET))(this);
		}

		::System::Void set_PosZ(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_SET_POSZ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Single get_PosX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_GET_POSX_OFFSET))(this);
		}

		::HYGProtoTool::CreateEntity* Clone()
		{
			return ((::HYGProtoTool::CreateEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_CLONE_OFFSET))(this);
		}

		::System::Single get_RotX()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_GET_ROTX_OFFSET))(this);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_GET_ITEMID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_EditorGuid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_SET_EDITORGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::CreateEntity* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::CreateEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_GET_SCENEID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_RotZ(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_SET_ROTZ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IgnoreInstanceId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_GET_IGNOREINSTANCEID_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Single get_RotY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_GET_ROTY_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::CreateEntity*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::CreateEntity*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_GadgetState()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_GET_GADGETSTATE_OFFSET))(this);
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::CreateEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Single get_PosY()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_GET_POSY_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::CreateEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PosY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_SET_POSY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PosX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_SET_POSX_OFFSET))(this, E195662459BB85EA);
		}

		static ::HYGProtoTool::CreateEntity* CreateInstance()
		{
			return ((::HYGProtoTool::CreateEntity*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_RotX(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_SET_ROTX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_RotZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_GET_ROTZ_OFFSET))(this);
		}

		::System::Void set_GadgetState(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_SET_GADGETSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::HYGProtoTool::CreateEntity*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateEntity*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Single get_PosZ()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_GET_POSZ_OFFSET))(this);
		}

		::System::Void set_IgnoreInstanceId(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_SET_IGNOREINSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RotY(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_SET_ROTY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
