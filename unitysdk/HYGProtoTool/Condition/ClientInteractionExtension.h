#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class SceneFilterList; }
namespace Proto { class PlayerInteractionExtension; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x9E2D810)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x9E2D570)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x9E2D320)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x9E2C880)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x9E2CBC0)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x9E2D1D0)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x9E2D1C0)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x9E2CF20)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_GET_NEEDINTERACTION_OFFSET UNITYSDK_OFFSET(0x9E2DE10)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x9E2DA90)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_GET_SCENEFILTERLIST_OFFSET UNITYSDK_OFFSET(0x9E2E020)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x9E2DB90)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x9E2CFE0)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x9E2CA20)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x9E2CD90)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x9E2DE20)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x9E2D8C0)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x9E2CE70)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_SET_NEEDINTERACTION_OFFSET UNITYSDK_OFFSET(0x9E2DAD0)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_SET_SCENEFILTERLIST_OFFSET UNITYSDK_OFFSET(0x9E2DD60)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9E2DAE0)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x9E2D690)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x9E2DD70)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9E2CE50)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x9E2CB10)
#define HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9E2DAC0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int ClientInteractionExtension_TypeDefinitionIndex = 23105;

	class ClientInteractionExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClientInteractionExtension_TypeDefinitionIndex)->GetStaticField(0x9358, 2);
		}
		::Proto::PlayerInteractionExtension* needInteraction_; // 0x20
		::HYGProtoTool::SceneFilterList* sceneFilterList_; // 0x28

		::System::Void _ctor(::HYGProtoTool::Condition::ClientInteractionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ClientInteractionExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION__CTOR_1_OFFSET))(this);
		}

		::HYGProtoTool::Condition::ClientInteractionExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::ClientInteractionExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_CLONE_OFFSET))(this);
		}

		static ::HYGProtoTool::Condition::ClientInteractionExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::ClientInteractionExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::ClientInteractionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ClientInteractionExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::ClientInteractionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::ClientInteractionExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::ClientInteractionExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ClientInteractionExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::ClientInteractionExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::ClientInteractionExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NeedInteraction(::Proto::PlayerInteractionExtension* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerInteractionExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_SET_NEEDINTERACTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SceneFilterList(::HYGProtoTool::SceneFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_SET_SCENEFILTERLIST_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::ClientInteractionExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::ClientInteractionExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::PlayerInteractionExtension* get_NeedInteraction()
		{
			return ((::Proto::PlayerInteractionExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_GET_NEEDINTERACTION_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::SceneFilterList* get_SceneFilterList()
		{
			return ((::HYGProtoTool::SceneFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_CLIENTINTERACTIONEXTENSION_GET_SCENEFILTERLIST_OFFSET))(this);
		}
	};
}
