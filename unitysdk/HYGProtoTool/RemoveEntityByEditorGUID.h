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

#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69F2F80)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69F3B20)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_CLEAR_OFFSET UNITYSDK_OFFSET(0x69F3030)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_CLONE_OFFSET UNITYSDK_OFFSET(0x69F4030)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69F3900)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69F3290)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_EQUALS_OFFSET UNITYSDK_OFFSET(0x69F2F00)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69F2DE0)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_GET_EDITORGUID_OFFSET UNITYSDK_OFFSET(0x69F4280)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69F2CC0)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x69F42A0)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69F3E60)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69F3DA0)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69F3170)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69F3A30)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69F4160)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69F36B0)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69F2D00)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_SET_EDITORGUID_OFFSET UNITYSDK_OFFSET(0x69F4290)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x69F3CC0)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69F3480)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_WRITETO_OFFSET UNITYSDK_OFFSET(0x69F3530)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID__CCTOR_OFFSET UNITYSDK_OFFSET(0x69F3CD0)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69F2F60)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID__CTOR_OFFSET UNITYSDK_OFFSET(0x69F2F10)
#define HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69F3B10)

namespace HYGProtoTool
{
	inline static constexpr unsigned int RemoveEntityByEditorGUID_TypeDefinitionIndex = 32755;

	class RemoveEntityByEditorGUID : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RemoveEntityByEditorGUID_TypeDefinitionIndex)->GetStaticField(0x15F18, 2);
		}
		::System::UInt32 sceneId_; // 0x20
		::System::UInt32 editorGuid_; // 0x24

		::System::Void _ctor(::HYGProtoTool::RemoveEntityByEditorGUID* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveEntityByEditorGUID*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::RemoveEntityByEditorGUID* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::RemoveEntityByEditorGUID*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::RemoveEntityByEditorGUID*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveEntityByEditorGUID*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::RemoveEntityByEditorGUID* CreateInstance()
		{
			return ((::HYGProtoTool::RemoveEntityByEditorGUID*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_CREATEINSTANCE_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::HYGProtoTool::RemoveEntityByEditorGUID* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveEntityByEditorGUID*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::RemoveEntityByEditorGUID*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::RemoveEntityByEditorGUID*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::RemoveEntityByEditorGUID* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RemoveEntityByEditorGUID*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::RemoveEntityByEditorGUID* Clone()
		{
			return ((::HYGProtoTool::RemoveEntityByEditorGUID*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_EditorGuid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_GET_EDITORGUID_OFFSET))(this);
		}

		::System::Void set_EditorGuid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_SET_EDITORGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REMOVEENTITYBYEDITORGUID_GET_SCENEID_OFFSET))(this);
		}
	};
}
