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

#define HYGPROTOTOOL_SCENERESOURCECONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8200870)
#define HYGPROTOTOOL_SCENERESOURCECONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8201080)
#define HYGPROTOTOOL_SCENERESOURCECONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x81FFE20)
#define HYGPROTOTOOL_SCENERESOURCECONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x8200040)
#define HYGPROTOTOOL_SCENERESOURCECONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8200300)
#define HYGPROTOTOOL_SCENERESOURCECONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81FFC20)
#define HYGPROTOTOOL_SCENERESOURCECONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x82012A0)
#define HYGPROTOTOOL_SCENERESOURCECONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8200A00)
#define HYGPROTOTOOL_SCENERESOURCECONFIG_GET_ID_OFFSET UNITYSDK_OFFSET(0x8200E20)
#define HYGPROTOTOOL_SCENERESOURCECONFIG_GET_NAME_OFFSET UNITYSDK_OFFSET(0x8200B30)
#define HYGPROTOTOOL_SCENERESOURCECONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8200C10)
#define HYGPROTOTOOL_SCENERESOURCECONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8200C50)
#define HYGPROTOTOOL_SCENERESOURCECONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8200B40)
#define HYGPROTOTOOL_SCENERESOURCECONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8200180)
#define HYGPROTOTOOL_SCENERESOURCECONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8200440)
#define HYGPROTOTOOL_SCENERESOURCECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8200540)
#define HYGPROTOTOOL_SCENERESOURCECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8200E30)
#define HYGPROTOTOOL_SCENERESOURCECONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8200920)
#define HYGPROTOTOOL_SCENERESOURCECONFIG_SET_ID_OFFSET UNITYSDK_OFFSET(0x8200030)
#define HYGPROTOTOOL_SCENERESOURCECONFIG_SET_NAME_OFFSET UNITYSDK_OFFSET(0x82006A0)
#define HYGPROTOTOOL_SCENERESOURCECONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82011F0)
#define HYGPROTOTOOL_SCENERESOURCECONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x82006F0)
#define HYGPROTOTOOL_SCENERESOURCECONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x81FFF60)
#define HYGPROTOTOOL_SCENERESOURCECONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82002A0)
#define HYGPROTOTOOL_SCENERESOURCECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8200520)
#define HYGPROTOTOOL_SCENERESOURCECONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8200B20)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneResourceConfig_TypeDefinitionIndex = 28279;

	class SceneResourceConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneResourceConfig_TypeDefinitionIndex)->GetStaticField(0x11130, 2);
		}
		::System::String* name_; // 0x20
		::System::UInt32 id_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SceneResourceConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneResourceConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SceneResourceConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneResourceConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::SceneResourceConfig* Clone()
		{
			return ((::HYGProtoTool::SceneResourceConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG_CLONE_OFFSET))(this);
		}

		static ::HYGProtoTool::SceneResourceConfig* CreateInstance()
		{
			return ((::HYGProtoTool::SceneResourceConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::SceneResourceConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneResourceConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG_GET_NAME_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::SceneResourceConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneResourceConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG_GET_ID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SceneResourceConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SceneResourceConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::HYGProtoTool::SceneResourceConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SceneResourceConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIG_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
