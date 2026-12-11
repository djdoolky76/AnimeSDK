#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BehaviourWithWhat_KindOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WithAction; }
namespace Proto { class WithItem; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_BEHAVIOURWITHWHAT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BE6D40)
#define PROTO_BEHAVIOURWITHWHAT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BE6C40)
#define PROTO_BEHAVIOURWITHWHAT_CLEARKIND_OFFSET UNITYSDK_OFFSET(0x7BE69B0)
#define PROTO_BEHAVIOURWITHWHAT_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BE7340)
#define PROTO_BEHAVIOURWITHWHAT_CLONE_OFFSET UNITYSDK_OFFSET(0x7BE7090)
#define PROTO_BEHAVIOURWITHWHAT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BE6720)
#define PROTO_BEHAVIOURWITHWHAT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BE6A30)
#define PROTO_BEHAVIOURWITHWHAT_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BE7330)
#define PROTO_BEHAVIOURWITHWHAT_GET_ACTION_OFFSET UNITYSDK_OFFSET(0x7BE65F0)
#define PROTO_BEHAVIOURWITHWHAT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BE6890)
#define PROTO_BEHAVIOURWITHWHAT_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x7BE6330)
#define PROTO_BEHAVIOURWITHWHAT_GET_KINDCASE_OFFSET UNITYSDK_OFFSET(0x7BE6840)
#define PROTO_BEHAVIOURWITHWHAT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BE62D0)
#define PROTO_BEHAVIOURWITHWHAT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BE7520)
#define PROTO_BEHAVIOURWITHWHAT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BE6D50)
#define PROTO_BEHAVIOURWITHWHAT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BE69C0)
#define PROTO_BEHAVIOURWITHWHAT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BE67D0)
#define PROTO_BEHAVIOURWITHWHAT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BE6390)
#define PROTO_BEHAVIOURWITHWHAT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BE7650)
#define PROTO_BEHAVIOURWITHWHAT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BE6850)
#define PROTO_BEHAVIOURWITHWHAT_SET_ACTION_OFFSET UNITYSDK_OFFSET(0x7BE6310)
#define PROTO_BEHAVIOURWITHWHAT_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x7BE62C0)
#define PROTO_BEHAVIOURWITHWHAT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BE7830)
#define PROTO_BEHAVIOURWITHWHAT_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BE7800)
#define PROTO_BEHAVIOURWITHWHAT__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BE6650)
#define PROTO_BEHAVIOURWITHWHAT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BE7120)
#define PROTO_BEHAVIOURWITHWHAT__CTOR_OFFSET UNITYSDK_OFFSET(0x7BE6820)

namespace Proto
{
	inline static constexpr unsigned int BehaviourWithWhat_TypeDefinitionIndex = 38156;

	class BehaviourWithWhat : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BehaviourWithWhat_TypeDefinitionIndex)->GetStaticField(0x1ACD8, 2);
		}
		::System::Object* kind_; // 0x20
		::Proto::BehaviourWithWhat_KindOneofCase kindCase_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BehaviourWithWhat* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourWithWhat*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Item(::Proto::WithItem* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WithItem*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_SET_ITEM_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_GET_PARSER_OFFSET))();
		}

		::System::Void set_Action(::Proto::WithAction* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WithAction*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_SET_ACTION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WithItem* get_Item()
		{
			return ((::Proto::WithItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_GET_ITEM_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::BehaviourWithWhat* CreateInstance()
		{
			return ((::Proto::BehaviourWithWhat*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_CREATEINSTANCE_OFFSET))();
		}

		::Proto::BehaviourWithWhat_KindOneofCase get_KindCase()
		{
			return ((::Proto::BehaviourWithWhat_KindOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_GET_KINDCASE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void ClearKind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_CLEARKIND_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BehaviourWithWhat*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourWithWhat*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::BehaviourWithWhat* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourWithWhat*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::BehaviourWithWhat* Clone()
		{
			return ((::Proto::BehaviourWithWhat*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::BehaviourWithWhat* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BehaviourWithWhat*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::BehaviourWithWhat* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourWithWhat*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WithAction* get_Action()
		{
			return ((::Proto::WithAction*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_GET_ACTION_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BehaviourWithWhat*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BehaviourWithWhat*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWITHWHAT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
