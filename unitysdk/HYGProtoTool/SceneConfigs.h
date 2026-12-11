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
namespace HYGProtoTool { class SceneConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_SCENECONFIGS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67F22F0)
#define HYGPROTOTOOL_SCENECONFIGS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67F1410)
#define HYGPROTOTOOL_SCENECONFIGS_CLEAR_OFFSET UNITYSDK_OFFSET(0x67F25E0)
#define HYGPROTOTOOL_SCENECONFIGS_CLONE_OFFSET UNITYSDK_OFFSET(0x67F2AA0)
#define HYGPROTOTOOL_SCENECONFIGS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67F1530)
#define HYGPROTOTOOL_SCENECONFIGS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67F1E70)
#define HYGPROTOTOOL_SCENECONFIGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x67F27F0)
#define HYGPROTOTOOL_SCENECONFIGS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67F12F0)
#define HYGPROTOTOOL_SCENECONFIGS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67F18E0)
#define HYGPROTOTOOL_SCENECONFIGS_GET_SCENECONFIGLIST_OFFSET UNITYSDK_OFFSET(0x67F2960)
#define HYGPROTOTOOL_SCENECONFIGS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67F1B80)
#define HYGPROTOTOOL_SCENECONFIGS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67F1A60)
#define HYGPROTOTOOL_SCENECONFIGS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67F1D50)
#define HYGPROTOTOOL_SCENECONFIGS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67F1730)
#define HYGPROTOTOOL_SCENECONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67F2800)
#define HYGPROTOTOOL_SCENECONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67F21D0)
#define HYGPROTOTOOL_SCENECONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67F20F0)
#define HYGPROTOTOOL_SCENECONFIGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67F23A0)
#define HYGPROTOTOOL_SCENECONFIGS_WRITETO_OFFSET UNITYSDK_OFFSET(0x67F2460)
#define HYGPROTOTOOL_SCENECONFIGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x67F2970)
#define HYGPROTOTOOL_SCENECONFIGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67F1920)
#define HYGPROTOTOOL_SCENECONFIGS__CTOR_OFFSET UNITYSDK_OFFSET(0x67F1810)
#define HYGPROTOTOOL_SCENECONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67F2450)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneConfigs_TypeDefinitionIndex = 26628;

	class SceneConfigs : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneConfigs_TypeDefinitionIndex)->GetStaticField(0x110E8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::SceneConfig*>** StaticGet__repeated_sceneConfigList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::SceneConfig*>**)Il2CppClass::FromTypeDefinitionIndex(SceneConfigs_TypeDefinitionIndex)->GetStaticField(0x110F0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SceneConfig*>* sceneConfigList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SceneConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS_CALCULATESIZE_OFFSET))(this);
		}

		static ::HYGProtoTool::SceneConfigs* CreateInstance()
		{
			return ((::HYGProtoTool::SceneConfigs*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::SceneConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::SceneConfigs*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SceneConfigs*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SceneConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SceneConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::HYGProtoTool::SceneConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SceneConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SceneConfig*>* get_SceneConfigList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SceneConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS_GET_SCENECONFIGLIST_OFFSET))(this);
		}

		::HYGProtoTool::SceneConfigs* Clone()
		{
			return ((::HYGProtoTool::SceneConfigs*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENECONFIGS_CLONE_OFFSET))(this);
		}
	};
}
