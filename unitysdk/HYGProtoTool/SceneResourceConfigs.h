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
namespace HYGProtoTool { class SceneResourceConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_SCENERESOURCECONFIGS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69CABD0)
#define HYGPROTOTOOL_SCENERESOURCECONFIGS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69CB8B0)
#define HYGPROTOTOOL_SCENERESOURCECONFIGS_CLEAR_OFFSET UNITYSDK_OFFSET(0x69CB2F0)
#define HYGPROTOTOOL_SCENERESOURCECONFIGS_CLONE_OFFSET UNITYSDK_OFFSET(0x69CB9D0)
#define HYGPROTOTOOL_SCENERESOURCECONFIGS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69CB500)
#define HYGPROTOTOOL_SCENERESOURCECONFIGS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69CB070)
#define HYGPROTOTOOL_SCENERESOURCECONFIGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x69CAE50)
#define HYGPROTOTOOL_SCENERESOURCECONFIGS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69CAF50)
#define HYGPROTOTOOL_SCENERESOURCECONFIGS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69CBD40)
#define HYGPROTOTOOL_SCENERESOURCECONFIGS_GET_SCENERESOURCECONFIGLIST_OFFSET UNITYSDK_OFFSET(0x69CAE60)
#define HYGPROTOTOOL_SCENERESOURCECONFIGS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69CC1F0)
#define HYGPROTOTOOL_SCENERESOURCECONFIGS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69CAC80)
#define HYGPROTOTOOL_SCENERESOURCECONFIGS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69CBAE0)
#define HYGPROTOTOOL_SCENERESOURCECONFIGS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69CB700)
#define HYGPROTOTOOL_SCENERESOURCECONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69CC090)
#define HYGPROTOTOOL_SCENERESOURCECONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69CBEC0)
#define HYGPROTOTOOL_SCENERESOURCECONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69CAE70)
#define HYGPROTOTOOL_SCENERESOURCECONFIGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69CBFE0)
#define HYGPROTOTOOL_SCENERESOURCECONFIGS_WRITETO_OFFSET UNITYSDK_OFFSET(0x69CAA50)
#define HYGPROTOTOOL_SCENERESOURCECONFIGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x69CBD90)
#define HYGPROTOTOOL_SCENERESOURCECONFIGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69CB7E0)
#define HYGPROTOTOOL_SCENERESOURCECONFIGS__CTOR_OFFSET UNITYSDK_OFFSET(0x69CBC00)
#define HYGPROTOTOOL_SCENERESOURCECONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69CBD80)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneResourceConfigs_TypeDefinitionIndex = 32648;

	class SceneResourceConfigs : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneResourceConfigs_TypeDefinitionIndex)->GetStaticField(0x11138, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::SceneResourceConfig*>** StaticGet__repeated_sceneResourceConfigList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::SceneResourceConfig*>**)Il2CppClass::FromTypeDefinitionIndex(SceneResourceConfigs_TypeDefinitionIndex)->GetStaticField(0x11140, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SceneResourceConfig*>* sceneResourceConfigList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::SceneResourceConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneResourceConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::SceneResourceConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SceneResourceConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SceneResourceConfig*>* get_SceneResourceConfigList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SceneResourceConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS_GET_SCENERESOURCECONFIGLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SceneResourceConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneResourceConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::SceneResourceConfigs* CreateInstance()
		{
			return ((::HYGProtoTool::SceneResourceConfigs*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS_CALCULATESIZE_OFFSET))(this);
		}

		::HYGProtoTool::SceneResourceConfigs* Clone()
		{
			return ((::HYGProtoTool::SceneResourceConfigs*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SceneResourceConfigs*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SceneResourceConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS_GET_PARSER_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::SceneResourceConfigs*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneResourceConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::SceneResourceConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneResourceConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENERESOURCECONFIGS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
