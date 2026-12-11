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

#define PROTO_WORLDLETTERBOXSTATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71536E0)
#define PROTO_WORLDLETTERBOXSTATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7153C30)
#define PROTO_WORLDLETTERBOXSTATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7153640)
#define PROTO_WORLDLETTERBOXSTATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7153740)
#define PROTO_WORLDLETTERBOXSTATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7153910)
#define PROTO_WORLDLETTERBOXSTATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7153590)
#define PROTO_WORLDLETTERBOXSTATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7153730)
#define PROTO_WORLDLETTERBOXSTATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7153B70)
#define PROTO_WORLDLETTERBOXSTATENOTIFY_GET_HASUNREAD_OFFSET UNITYSDK_OFFSET(0x7153D20)
#define PROTO_WORLDLETTERBOXSTATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71536F0)
#define PROTO_WORLDLETTERBOXSTATENOTIFY_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x71536D0)
#define PROTO_WORLDLETTERBOXSTATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7153380)
#define PROTO_WORLDLETTERBOXSTATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7153250)
#define PROTO_WORLDLETTERBOXSTATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71537D0)
#define PROTO_WORLDLETTERBOXSTATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71539C0)
#define PROTO_WORLDLETTERBOXSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7153A20)
#define PROTO_WORLDLETTERBOXSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7153420)
#define PROTO_WORLDLETTERBOXSTATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7153D60)
#define PROTO_WORLDLETTERBOXSTATENOTIFY_SET_HASUNREAD_OFFSET UNITYSDK_OFFSET(0x71533A0)
#define PROTO_WORLDLETTERBOXSTATENOTIFY_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x7153A10)
#define PROTO_WORLDLETTERBOXSTATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71538E0)
#define PROTO_WORLDLETTERBOXSTATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7153D30)
#define PROTO_WORLDLETTERBOXSTATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7153AA0)
#define PROTO_WORLDLETTERBOXSTATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7153400)
#define PROTO_WORLDLETTERBOXSTATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x71533B0)

namespace Proto
{
	inline static constexpr unsigned int WorldLetterBoxStateNotify_TypeDefinitionIndex = 36084;

	class WorldLetterBoxStateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldLetterBoxStateNotify_TypeDefinitionIndex)->GetStaticField(0x1B368, 2);
		}
		::System::UInt64 worldId_; // 0x20
		::System::Boolean hasUnread_; // 0x28

		::System::Void _ctor(::Proto::WorldLetterBoxStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLetterBoxStateNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::WorldLetterBoxStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLetterBoxStateNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_HasUnread(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY_SET_HASUNREAD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::WorldLetterBoxStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLetterBoxStateNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY_GET_WORLDID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::WorldLetterBoxStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldLetterBoxStateNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WorldLetterBoxStateNotify* Clone()
		{
			return ((::Proto::WorldLetterBoxStateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldLetterBoxStateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLetterBoxStateNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::WorldLetterBoxStateNotify* CreateInstance()
		{
			return ((::Proto::WorldLetterBoxStateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_HasUnread()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY_GET_HASUNREAD_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldLetterBoxStateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldLetterBoxStateNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLETTERBOXSTATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
