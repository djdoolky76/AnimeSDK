#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ChatSpecialHintType.h"
#include "unitysdk/Proto/PlayerChatContent_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_PLAYERCHATCONTENT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BBB230)
#define PROTO_PLAYERCHATCONTENT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BBAC00)
#define PROTO_PLAYERCHATCONTENT_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x6BBBF10)
#define PROTO_PLAYERCHATCONTENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BBB6C0)
#define PROTO_PLAYERCHATCONTENT_CLONE_OFFSET UNITYSDK_OFFSET(0x6BBB760)
#define PROTO_PLAYERCHATCONTENT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BBB8E0)
#define PROTO_PLAYERCHATCONTENT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BBB610)
#define PROTO_PLAYERCHATCONTENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BBABF0)
#define PROTO_PLAYERCHATCONTENT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BBBA30)
#define PROTO_PLAYERCHATCONTENT_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x6BBB9E0)
#define PROTO_PLAYERCHATCONTENT_GET_EMOJIID_OFFSET UNITYSDK_OFFSET(0x6BBAE50)
#define PROTO_PLAYERCHATCONTENT_GET_INPUTTEXT_OFFSET UNITYSDK_OFFSET(0x6BBAE10)
#define PROTO_PLAYERCHATCONTENT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BBBF20)
#define PROTO_PLAYERCHATCONTENT_GET_QUICKTEXTID_OFFSET UNITYSDK_OFFSET(0x6BBAB40)
#define PROTO_PLAYERCHATCONTENT_GET_SPECIALHINT_OFFSET UNITYSDK_OFFSET(0x6BBAF00)
#define PROTO_PLAYERCHATCONTENT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BBBB50)
#define PROTO_PLAYERCHATCONTENT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BBB240)
#define PROTO_PLAYERCHATCONTENT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BBB7D0)
#define PROTO_PLAYERCHATCONTENT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BBB990)
#define PROTO_PLAYERCHATCONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BBBD50)
#define PROTO_PLAYERCHATCONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BBAFE0)
#define PROTO_PLAYERCHATCONTENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BBB9F0)
#define PROTO_PLAYERCHATCONTENT_SET_EMOJIID_OFFSET UNITYSDK_OFFSET(0x6BBB3D0)
#define PROTO_PLAYERCHATCONTENT_SET_INPUTTEXT_OFFSET UNITYSDK_OFFSET(0x6BBB380)
#define PROTO_PLAYERCHATCONTENT_SET_QUICKTEXTID_OFFSET UNITYSDK_OFFSET(0x6BBB400)
#define PROTO_PLAYERCHATCONTENT_SET_SPECIALHINT_OFFSET UNITYSDK_OFFSET(0x6BBB430)
#define PROTO_PLAYERCHATCONTENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BBBEE0)
#define PROTO_PLAYERCHATCONTENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BBB200)
#define PROTO_PLAYERCHATCONTENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BBBC80)
#define PROTO_PLAYERCHATCONTENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BBB5F0)
#define PROTO_PLAYERCHATCONTENT__CTOR_OFFSET UNITYSDK_OFFSET(0x6BBB490)

namespace Proto
{
	inline static constexpr unsigned int PlayerChatContent_TypeDefinitionIndex = 33564;

	class PlayerChatContent : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerChatContent_TypeDefinitionIndex)->GetStaticField(0x170C8, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::PlayerChatContent_DetailOneofCase detailCase_; // 0x28

		::System::Void _ctor(::Proto::PlayerChatContent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerChatContent*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT__CCTOR_OFFSET))();
		}

		::System::UInt32 get_QuickTextId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_GET_QUICKTEXTID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerChatContent* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerChatContent*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::PlayerChatContent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerChatContent*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SpecialHint(::Proto::ChatSpecialHintType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatSpecialHintType))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_SET_SPECIALHINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerChatContent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerChatContent*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PlayerChatContent* Clone()
		{
			return ((::Proto::PlayerChatContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_CLONE_OFFSET))(this);
		}

		static ::Proto::PlayerChatContent* CreateInstance()
		{
			return ((::Proto::PlayerChatContent*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_CREATEINSTANCE_OFFSET))();
		}

		::Proto::PlayerChatContent_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::PlayerChatContent_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void set_QuickTextId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_SET_QUICKTEXTID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_EmojiId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_GET_EMOJIID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_EmojiId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_SET_EMOJIID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_TOSTRING_OFFSET))(this);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_CLEARDETAIL_OFFSET))(this);
		}

		::System::String* get_InputText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_GET_INPUTTEXT_OFFSET))(this);
		}

		::System::Void set_InputText(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_SET_INPUTTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ChatSpecialHintType get_SpecialHint()
		{
			return ((::Proto::ChatSpecialHintType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_GET_SPECIALHINT_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::PlayerChatContent*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerChatContent*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerChatContent*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerChatContent*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERCHATCONTENT_GET_PARSER_OFFSET))();
		}
	};
}
