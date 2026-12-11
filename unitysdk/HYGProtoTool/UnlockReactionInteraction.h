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

#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65C5BC0)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65C59B0)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x65C53F0)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_CLONE_OFFSET UNITYSDK_OFFSET(0x65C4F70)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65C5540)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65C5200)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x65C4B50)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65C4C40)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_GET_INTERACTIONID_OFFSET UNITYSDK_OFFSET(0x65C5530)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65C4F30)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65C5900)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65C4D60)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65C50A0)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65C5670)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65C5D20)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65C5770)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65C4B60)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_SET_INTERACTIONID_OFFSET UNITYSDK_OFFSET(0x65C5BA0)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65C5C70)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_WRITETO_OFFSET UNITYSDK_OFFSET(0x65C5E30)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x65C5AD0)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65C5750)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION__CTOR_OFFSET UNITYSDK_OFFSET(0x65C51C0)
#define HYGPROTOTOOL_UNLOCKREACTIONINTERACTION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65C5BB0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int UnlockReactionInteraction_TypeDefinitionIndex = 30479;

	class UnlockReactionInteraction : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UnlockReactionInteraction_TypeDefinitionIndex)->GetStaticField(0x15378, 2);
		}
		::System::UInt32 interactionId_; // 0x20

		::System::Void _ctor(::HYGProtoTool::UnlockReactionInteraction* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UnlockReactionInteraction*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::UnlockReactionInteraction* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::UnlockReactionInteraction*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::UnlockReactionInteraction* Clone()
		{
			return ((::HYGProtoTool::UnlockReactionInteraction*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::UnlockReactionInteraction* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UnlockReactionInteraction*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_InteractionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_GET_INTERACTIONID_OFFSET))(this);
		}

		static ::HYGProtoTool::UnlockReactionInteraction* CreateInstance()
		{
			return ((::HYGProtoTool::UnlockReactionInteraction*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::UnlockReactionInteraction* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UnlockReactionInteraction*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::UnlockReactionInteraction*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UnlockReactionInteraction*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::UnlockReactionInteraction*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::UnlockReactionInteraction*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_InteractionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_SET_INTERACTIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UNLOCKREACTIONINTERACTION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
