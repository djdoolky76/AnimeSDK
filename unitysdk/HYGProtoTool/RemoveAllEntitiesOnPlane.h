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

#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x824AC50)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x824AD00)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_CLEAR_OFFSET UNITYSDK_OFFSET(0x824AFF0)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_CLONE_OFFSET UNITYSDK_OFFSET(0x824BB80)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x824BCD0)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x824A870)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_EQUALS_OFFSET UNITYSDK_OFFSET(0x824BA10)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x824B450)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x824BA20)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_GET_PLANEENTITYEDITORGUID_OFFSET UNITYSDK_OFFSET(0x824BEE0)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_GET_PLANEID_OFFSET UNITYSDK_OFFSET(0x824AFD0)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x824AA70)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x824B6F0)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x824AA80)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x824A750)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x824AB70)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x824B8D0)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x824B130)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x824BE00)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_SET_PLANEENTITYEDITORGUID_OFFSET UNITYSDK_OFFSET(0x824AFE0)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_SET_PLANEID_OFFSET UNITYSDK_OFFSET(0x824AF10)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x824B8C0)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x824AF20)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_WRITETO_OFFSET UNITYSDK_OFFSET(0x824B570)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE__CCTOR_OFFSET UNITYSDK_OFFSET(0x824BA60)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x824BB30)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE__CTOR_OFFSET UNITYSDK_OFFSET(0x824AB50)
#define HYGPROTOTOOL_REMOVEALLENTITIESONPLANE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x824BCC0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int RemoveAllEntitiesOnPlane_TypeDefinitionIndex = 28443;

	class RemoveAllEntitiesOnPlane : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RemoveAllEntitiesOnPlane_TypeDefinitionIndex)->GetStaticField(0x15F10, 2);
		}
		::System::UInt32 planeId_; // 0x20
		::System::UInt32 sceneId_; // 0x24
		::System::UInt32 planeEntityEditorGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::RemoveAllEntitiesOnPlane* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveAllEntitiesOnPlane*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::RemoveAllEntitiesOnPlane*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveAllEntitiesOnPlane*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_GET_SCENEID_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::RemoveAllEntitiesOnPlane* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveAllEntitiesOnPlane*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::RemoveAllEntitiesOnPlane*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::RemoveAllEntitiesOnPlane*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_PlaneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_SET_PLANEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_PlaneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_GET_PLANEID_OFFSET))(this);
		}

		::System::Void set_PlaneEntityEditorGuid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_SET_PLANEENTITYEDITORGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::RemoveAllEntitiesOnPlane* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::RemoveAllEntitiesOnPlane*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::RemoveAllEntitiesOnPlane* Clone()
		{
			return ((::HYGProtoTool::RemoveAllEntitiesOnPlane*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_CLONE_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::RemoveAllEntitiesOnPlane* CreateInstance()
		{
			return ((::HYGProtoTool::RemoveAllEntitiesOnPlane*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::RemoveAllEntitiesOnPlane* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveAllEntitiesOnPlane*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_PlaneEntityEditorGuid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEALLENTITIESONPLANE_GET_PLANEENTITYEDITORGUID_OFFSET))(this);
		}
	};
}
