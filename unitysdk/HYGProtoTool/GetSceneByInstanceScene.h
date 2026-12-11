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

#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66B6330)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66B5FC0)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_CLEAR_OFFSET UNITYSDK_OFFSET(0x66B68C0)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_CLONE_OFFSET UNITYSDK_OFFSET(0x66B63F0)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66B5D20)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66B6670)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_EQUALS_OFFSET UNITYSDK_OFFSET(0x66B68B0)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66B5A90)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x66B6870)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66B6880)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x66B6E40)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66B6B20)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66B5B50)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66B6500)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66B5E20)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66B6A00)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66B6BE0)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66B59E0)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x66B6E30)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x66B59D0)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66B5920)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_WRITETO_OFFSET UNITYSDK_OFFSET(0x66B61B0)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE__CCTOR_OFFSET UNITYSDK_OFFSET(0x66B5F20)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66B6620)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE__CTOR_OFFSET UNITYSDK_OFFSET(0x66B5F00)
#define HYGPROTOTOOL_GETSCENEBYINSTANCESCENE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66B63E0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int GetSceneByInstanceScene_TypeDefinitionIndex = 31025;

	class GetSceneByInstanceScene : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetSceneByInstanceScene_TypeDefinitionIndex)->GetStaticField(0x10F88, 2);
		}
		::System::UInt64 instanceId_; // 0x20
		::System::UInt32 sceneId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::GetSceneByInstanceScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneByInstanceScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_TOSTRING_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::HYGProtoTool::GetSceneByInstanceScene* CreateInstance()
		{
			return ((::HYGProtoTool::GetSceneByInstanceScene*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::GetSceneByInstanceScene* Clone()
		{
			return ((::HYGProtoTool::GetSceneByInstanceScene*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::GetSceneByInstanceScene*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneByInstanceScene*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::GetSceneByInstanceScene*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::GetSceneByInstanceScene*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_InstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_GET_INSTANCEID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::GetSceneByInstanceScene* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::GetSceneByInstanceScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::GetSceneByInstanceScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneByInstanceScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::GetSceneByInstanceScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneByInstanceScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_InstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_SET_INSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENEBYINSTANCESCENE_GET_SCENEID_OFFSET))(this);
		}
	};
}
