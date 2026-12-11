#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class SceneResourceZoneConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C0C620)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C0C140)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C0B0C0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_CLONE_OFFSET UNITYSDK_OFFSET(0x6C0C3D0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C0B6D0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C0BEC0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C0B0B0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C0B3A0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C0C260)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_GET_ZONELIST_OFFSET UNITYSDK_OFFSET(0x6C0BD90)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C0BB80)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C0B9B0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C0BDA0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C0B8D0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C0B4C0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C0AF90)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C0BCB0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C0B620)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C0C6D0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C0C2A0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C0C4E0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS__CTOR_OFFSET UNITYSDK_OFFSET(0x6C0B2D0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C0BCA0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneResourceZoneConfigs_TypeDefinitionIndex = 33728;

	class SceneResourceZoneConfigs : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneResourceZoneConfigs_TypeDefinitionIndex)->GetStaticField(0x11158, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::SceneResourceZoneConfig*>** StaticGet__repeated_zoneList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::SceneResourceZoneConfig*>**)Il2CppClass::FromTypeDefinitionIndex(SceneResourceZoneConfigs_TypeDefinitionIndex)->GetStaticField(0x11160, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SceneResourceZoneConfig*>* zoneList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::SceneResourceZoneConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneResourceZoneConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::SceneResourceZoneConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SceneResourceZoneConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::SceneResourceZoneConfigs* CreateInstance()
		{
			return ((::HYGProtoTool::SceneResourceZoneConfigs*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::SceneResourceZoneConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneResourceZoneConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SceneResourceZoneConfig*>* get_ZoneList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SceneResourceZoneConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_GET_ZONELIST_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::SceneResourceZoneConfigs*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneResourceZoneConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::SceneResourceZoneConfigs* Clone()
		{
			return ((::HYGProtoTool::SceneResourceZoneConfigs*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SceneResourceZoneConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneResourceZoneConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SceneResourceZoneConfigs*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SceneResourceZoneConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIGS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
