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

#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x89614B0)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8960BB0)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x8960730)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x8960A50)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8961580)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8960540)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x8961760)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8960480)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8960FB0)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x8960FA0)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_GET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x8960990)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8961160)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x89610A0)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8960870)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8961680)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8961770)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8960D50)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x89603D0)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x8961890)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_SET_SCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x8960FE0)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8960FF0)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x8961330)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x89609B0)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8961560)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x8960B60)
#define HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x89609A0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int SceneExistExtension_TypeDefinitionIndex = 19899;

	class SceneExistExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneExistExtension_TypeDefinitionIndex)->GetStaticField(0x6CD8, 2);
		}
		::System::UInt32 sceneInstanceId_; // 0x20
		::System::UInt32 sceneId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::Condition::SceneExistExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::SceneExistExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::SceneExistExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::SceneExistExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::SceneExistExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::SceneExistExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_SceneInstanceId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_GET_SCENEINSTANCEID_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::Condition::SceneExistExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::SceneExistExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_GET_SCENEID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_SceneInstanceId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_SET_SCENEINSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::SceneExistExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::SceneExistExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::Condition::SceneExistExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::SceneExistExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::SceneExistExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::SceneExistExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::SceneExistExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::SceneExistExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_SCENEEXISTEXTENSION_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
