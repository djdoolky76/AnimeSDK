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

#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xC750380)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xC74FC70)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xC750590)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xC7509B0)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC750CA0)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xC74FF10)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xC750370)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC7504D0)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_GET_ISMULTISCENE_OFFSET UNITYSDK_OFFSET(0xC750820)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xC750BB0)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xC7502C0)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xC7500F0)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xC74FDF0)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC74FD10)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xC74FB60)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xC7506C0)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC750B00)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_SET_ISMULTISCENE_OFFSET UNITYSDK_OFFSET(0xC750DA0)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC750BF0)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xC750830)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xC750430)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC750AC0)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xC750800)
#define HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC750BE0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int IsMultiSceneExtension_TypeDefinitionIndex = 14047;

	class IsMultiSceneExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(IsMultiSceneExtension_TypeDefinitionIndex)->GetStaticField(0xF3D8, 2);
		}
		::System::Boolean isMultiScene_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::IsMultiSceneExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::IsMultiSceneExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::IsMultiSceneExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::IsMultiSceneExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::IsMultiSceneExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::IsMultiSceneExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::IsMultiSceneExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::IsMultiSceneExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::IsMultiSceneExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::IsMultiSceneExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::IsMultiSceneExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::IsMultiSceneExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsMultiScene()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_GET_ISMULTISCENE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::Condition::IsMultiSceneExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::IsMultiSceneExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::IsMultiSceneExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::IsMultiSceneExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_IsMultiScene(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_ISMULTISCENEEXTENSION_SET_ISMULTISCENE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
