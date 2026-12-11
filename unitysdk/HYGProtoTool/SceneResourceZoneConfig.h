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
namespace HYGProtoTool { class SceneResourceZoneRect; }
namespace System { class String; }

#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6AAE4D0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AAE6B0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x6AAD940)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x6AAD330)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AADB60)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6AAD6B0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AADB50)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AAE1D0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AAE580)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_GET_RECTLIST_OFFSET UNITYSDK_OFFSET(0x6AAEAA0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_GET_TAG_OFFSET UNITYSDK_OFFSET(0x6AAEA80)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_GET_ZONEID_OFFSET UNITYSDK_OFFSET(0x6AACE80)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AACFC0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AACE90)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AAD440)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AADD60)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AAD190)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AADF10)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AAE5D0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_SET_TAG_OFFSET UNITYSDK_OFFSET(0x6AAE5C0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_SET_ZONEID_OFFSET UNITYSDK_OFFSET(0x6AAEAB0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AAE420)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AAE900)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AAE2F0)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AAD560)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x6AADE40)
#define HYGPROTOTOOL_SCENERESOURCEZONECONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AAEA90)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneResourceZoneConfig_TypeDefinitionIndex = 33222;

	class SceneResourceZoneConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::SceneResourceZoneRect*>** StaticGet__repeated_rectList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::SceneResourceZoneRect*>**)Il2CppClass::FromTypeDefinitionIndex(SceneResourceZoneConfig_TypeDefinitionIndex)->GetStaticField(0x11148, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneResourceZoneConfig_TypeDefinitionIndex)->GetStaticField(0x11150, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SceneResourceZoneRect*>* rectList_; // 0x20
		::System::UInt64 tag_; // 0x28
		::System::UInt32 zoneId_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SceneResourceZoneConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneResourceZoneConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ZoneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_GET_ZONEID_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::SceneResourceZoneConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneResourceZoneConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::SceneResourceZoneConfig* Clone()
		{
			return ((::HYGProtoTool::SceneResourceZoneConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SceneResourceZoneConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneResourceZoneConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::SceneResourceZoneConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SceneResourceZoneConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::SceneResourceZoneConfig* CreateInstance()
		{
			return ((::HYGProtoTool::SceneResourceZoneConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SceneResourceZoneConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SceneResourceZoneConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_GET_PARSER_OFFSET))();
		}

		::System::Void set_Tag(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_SET_TAG_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::SceneResourceZoneConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneResourceZoneConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_Tag()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_GET_TAG_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SceneResourceZoneRect*>* get_RectList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SceneResourceZoneRect*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_GET_RECTLIST_OFFSET))(this);
		}

		::System::Void set_ZoneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCEZONECONFIG_SET_ZONEID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
