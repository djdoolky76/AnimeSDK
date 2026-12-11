#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/CreateEntityByOffset_FetchEntityOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Vector; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73E9370)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73E7BA0)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_CLEARFETCHENTITY_OFFSET UNITYSDK_OFFSET(0x73E81F0)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_CLEAR_OFFSET UNITYSDK_OFFSET(0x73E7F90)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_CLONE_OFFSET UNITYSDK_OFFSET(0x73E84D0)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73E9430)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73E8740)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_EQUALS_OFFSET UNITYSDK_OFFSET(0x73E82B0)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73E83B0)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_GET_EDITORGUID_OFFSET UNITYSDK_OFFSET(0x73E7780)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_GET_FETCHENTITYCASE_OFFSET UNITYSDK_OFFSET(0x73E82A0)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_GET_FIRSTCONFIGID_OFFSET UNITYSDK_OFFSET(0x73E76A0)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_GET_GADGETSTATE_OFFSET UNITYSDK_OFFSET(0x73E8720)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x73E9420)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73E9740)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_GET_POSITIONOFFSET_OFFSET UNITYSDK_OFFSET(0x73E7B90)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_GET_ROTATIONOFFSET_OFFSET UNITYSDK_OFFSET(0x73E8730)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x73E8710)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_GET_SETNEWENTITYEDITORGUID_OFFSET UNITYSDK_OFFSET(0x73E9560)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73E9570)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73E7830)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73E85E0)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73E74C0)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73E8860)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73E8C00)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73E82D0)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_SET_EDITORGUID_OFFSET UNITYSDK_OFFSET(0x73E7490)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_SET_FIRSTCONFIGID_OFFSET UNITYSDK_OFFSET(0x73E7750)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_SET_GADGETSTATE_OFFSET UNITYSDK_OFFSET(0x73E7B80)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x73E82C0)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_SET_POSITIONOFFSET_OFFSET UNITYSDK_OFFSET(0x73E7480)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_SET_ROTATIONOFFSET_OFFSET UNITYSDK_OFFSET(0x73E9780)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x73E81E0)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_SET_SETNEWENTITYEDITORGUID_OFFSET UNITYSDK_OFFSET(0x73E8700)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73E7300)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET_WRITETO_OFFSET UNITYSDK_OFFSET(0x73E91F0)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET__CCTOR_OFFSET UNITYSDK_OFFSET(0x73E73B0)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73E7680)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET__CTOR_OFFSET UNITYSDK_OFFSET(0x73E75A0)
#define HYGPROTOTOOL_CREATEENTITYBYOFFSET___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73E7B70)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateEntityByOffset_TypeDefinitionIndex = 37277;

	class CreateEntityByOffset : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreateEntityByOffset_TypeDefinitionIndex)->GetStaticField(0x15DB0, 2);
		}
		::Proto::Vector* positionOffset_; // 0x20
		::Proto::Vector* rotationOffset_; // 0x28
		::System::Object* fetchEntity_; // 0x30
		::HYGProtoTool::CreateEntityByOffset_FetchEntityOneofCase fetchEntityCase_; // 0x38
		::System::UInt32 sceneId_; // 0x3C
		::System::UInt32 setNewEntityEditorGuid_; // 0x40
		::System::UInt32 gadgetState_; // 0x44
		::System::UInt32 itemId_; // 0x48

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::CreateEntityByOffset* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateEntityByOffset*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_TOSTRING_OFFSET))(this);
		}

		::System::Void set_PositionOffset(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_SET_POSITIONOFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EditorGuid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_SET_EDITORGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::CreateEntityByOffset*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::CreateEntityByOffset*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::HYGProtoTool::CreateEntityByOffset* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateEntityByOffset*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_GadgetState(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_SET_GADGETSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::Vector* get_PositionOffset()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_GET_POSITIONOFFSET_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_FirstConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_SET_FIRSTCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearFetchEntity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_CLEARFETCHENTITY_OFFSET))(this);
		}

		::HYGProtoTool::CreateEntityByOffset_FetchEntityOneofCase get_FetchEntityCase()
		{
			return ((::HYGProtoTool::CreateEntityByOffset_FetchEntityOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_GET_FETCHENTITYCASE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::CreateEntityByOffset* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::CreateEntityByOffset*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HYGProtoTool::CreateEntityByOffset* Clone()
		{
			return ((::HYGProtoTool::CreateEntityByOffset*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_CLONE_OFFSET))(this);
		}

		::System::Void set_SetNewEntityEditorGuid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_SET_SETNEWENTITYEDITORGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_GET_SCENEID_OFFSET))(this);
		}

		::System::UInt32 get_GadgetState()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_GET_GADGETSTATE_OFFSET))(this);
		}

		::Proto::Vector* get_RotationOffset()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_GET_ROTATIONOFFSET_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::CreateEntityByOffset*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateEntityByOffset*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_EditorGuid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_GET_EDITORGUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::CreateEntityByOffset* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateEntityByOffset*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_GET_ITEMID_OFFSET))(this);
		}

		static ::HYGProtoTool::CreateEntityByOffset* CreateInstance()
		{
			return ((::HYGProtoTool::CreateEntityByOffset*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_SetNewEntityEditorGuid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_GET_SETNEWENTITYEDITORGUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_GET_PARSER_OFFSET))();
		}

		::System::Void set_RotationOffset(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_SET_ROTATIONOFFSET_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_FirstConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEENTITYBYOFFSET_GET_FIRSTCONFIGID_OFFSET))(this);
		}
	};
}
