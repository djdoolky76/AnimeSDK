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

#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6337CB0)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6337FE0)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6337250)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_CLONE_OFFSET UNITYSDK_OFFSET(0x6337D80)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63387D0)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6337AB0)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_EQUALS_OFFSET UNITYSDK_OFFSET(0x63389D0)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6337470)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63389E0)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6338570)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_GET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x6338560)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_GET_TELEPORTENTITYEDITORGUID_OFFSET UNITYSDK_OFFSET(0x6337CA0)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6338580)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6338390)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6337990)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6337590)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6338250)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6337670)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6337390)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6338240)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_SET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x6337240)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_SET_TELEPORTENTITYEDITORGUID_OFFSET UNITYSDK_OFFSET(0x6337D70)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6338920)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6338650)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6337F10)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6337EC0)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0x6338900)
#define HYGPROTOTOOL_UNLOCKTELEPORTENTITY___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6337D60)

namespace HYGProtoTool
{
	inline static constexpr unsigned int UnlockTeleportEntity_TypeDefinitionIndex = 29039;

	class UnlockTeleportEntity : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UnlockTeleportEntity_TypeDefinitionIndex)->GetStaticField(0x12A98, 2);
		}
		::System::UInt64 sceneInstanceId_; // 0x20
		::System::UInt32 teleportEntityEditorGuid_; // 0x28
		::System::UInt32 sceneId_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::UnlockTeleportEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UnlockTeleportEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SceneInstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_SET_SCENEINSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::UnlockTeleportEntity*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::UnlockTeleportEntity*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::UnlockTeleportEntity*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UnlockTeleportEntity*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_TeleportEntityEditorGuid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_GET_TELEPORTENTITYEDITORGUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::UnlockTeleportEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UnlockTeleportEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_TeleportEntityEditorGuid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_SET_TELEPORTENTITYEDITORGUID_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::UnlockTeleportEntity* Clone()
		{
			return ((::HYGProtoTool::UnlockTeleportEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_SceneInstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_GET_SCENEINSTANCEID_OFFSET))(this);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_GET_SCENEID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::UnlockTeleportEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UnlockTeleportEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::HYGProtoTool::UnlockTeleportEntity* CreateInstance()
		{
			return ((::HYGProtoTool::UnlockTeleportEntity*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::UnlockTeleportEntity* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::UnlockTeleportEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKTELEPORTENTITY_GET_PARSER_OFFSET))();
		}
	};
}
