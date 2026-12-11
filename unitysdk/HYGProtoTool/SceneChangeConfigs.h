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
namespace HYGProtoTool { class SceneChangeConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_SCENECHANGECONFIGS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D39EF0)
#define HYGPROTOTOOL_SCENECHANGECONFIGS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D3A8F0)
#define HYGPROTOTOOL_SCENECHANGECONFIGS_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D39360)
#define HYGPROTOTOOL_SCENECHANGECONFIGS_CLONE_OFFSET UNITYSDK_OFFSET(0x6D3A410)
#define HYGPROTOTOOL_SCENECHANGECONFIGS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D39C10)
#define HYGPROTOTOOL_SCENECHANGECONFIGS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D39940)
#define HYGPROTOTOOL_SCENECHANGECONFIGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D39C00)
#define HYGPROTOTOOL_SCENECHANGECONFIGS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D39240)
#define HYGPROTOTOOL_SCENECHANGECONFIGS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D39BC0)
#define HYGPROTOTOOL_SCENECHANGECONFIGS_GET_SCENECHANGECONFIGLIST_OFFSET UNITYSDK_OFFSET(0x6D39150)
#define HYGPROTOTOOL_SCENECHANGECONFIGS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D3A240)
#define HYGPROTOTOOL_SCENECHANGECONFIGS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D3A120)
#define HYGPROTOTOOL_SCENECHANGECONFIGS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D39820)
#define HYGPROTOTOOL_SCENECHANGECONFIGS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D39E10)
#define HYGPROTOTOOL_SCENECHANGECONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D3A660)
#define HYGPROTOTOOL_SCENECHANGECONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D39580)
#define HYGPROTOTOOL_SCENECHANGECONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D39160)
#define HYGPROTOTOOL_SCENECHANGECONFIGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D396A0)
#define HYGPROTOTOOL_SCENECHANGECONFIGS_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D39FA0)
#define HYGPROTOTOOL_SCENECHANGECONFIGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D3A7C0)
#define HYGPROTOTOOL_SCENECHANGECONFIGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D3A520)
#define HYGPROTOTOOL_SCENECHANGECONFIGS__CTOR_OFFSET UNITYSDK_OFFSET(0x6D39750)
#define HYGPROTOTOOL_SCENECHANGECONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D39570)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneChangeConfigs_TypeDefinitionIndex = 34430;

	class SceneChangeConfigs : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::SceneChangeConfig*>** StaticGet__repeated_sceneChangeConfigList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::SceneChangeConfig*>**)Il2CppClass::FromTypeDefinitionIndex(SceneChangeConfigs_TypeDefinitionIndex)->GetStaticField(0x110C8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneChangeConfigs_TypeDefinitionIndex)->GetStaticField(0x110D0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SceneChangeConfig*>* sceneChangeConfigList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SceneChangeConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SceneChangeConfig*>* get_SceneChangeConfigList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SceneChangeConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS_GET_SCENECHANGECONFIGLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::SceneChangeConfigs*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::SceneChangeConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SceneChangeConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::SceneChangeConfigs* CreateInstance()
		{
			return ((::HYGProtoTool::SceneChangeConfigs*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::HYGProtoTool::SceneChangeConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::SceneChangeConfigs* Clone()
		{
			return ((::HYGProtoTool::SceneChangeConfigs*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SceneChangeConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneChangeConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SceneChangeConfigs*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SceneChangeConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECHANGECONFIGS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
