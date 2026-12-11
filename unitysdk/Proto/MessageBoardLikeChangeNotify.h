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

#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6AAB540)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AABF50)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6AAB780)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6AAB810)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AABEA0)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6AAB660)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AAC1E0)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AAB940)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_GET_ISAPPEND_OFFSET UNITYSDK_OFFSET(0x6AABC30)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_GET_LIKECOUNT_OFFSET UNITYSDK_OFFSET(0x6AAC1A0)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_GET_LIKEPLAYERUID_OFFSET UNITYSDK_OFFSET(0x6AABC50)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AAB8D0)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AAC070)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AAB910)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AAB550)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AABA60)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AABAC0)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AABC70)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AAC1F0)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_SET_ISAPPEND_OFFSET UNITYSDK_OFFSET(0x6AABAB0)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_SET_LIKECOUNT_OFFSET UNITYSDK_OFFSET(0x6AABC40)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_SET_LIKEPLAYERUID_OFFSET UNITYSDK_OFFSET(0x6AABC60)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AAC1B0)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AAB8A0)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AABB60)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AAB760)
#define PROTO_MESSAGEBOARDLIKECHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6AAB710)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardLikeChangeNotify_TypeDefinitionIndex = 33215;

	class MessageBoardLikeChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardLikeChangeNotify_TypeDefinitionIndex)->GetStaticField(0x191E8, 2);
		}
		::System::Boolean isAppend_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 likeCount_; // 0x24
		::System::UInt32 likePlayerUid_; // 0x28

		::System::Void _ctor(::Proto::MessageBoardLikeChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardLikeChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::MessageBoardLikeChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardLikeChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardLikeChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardLikeChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::MessageBoardLikeChangeNotify* Clone()
		{
			return ((::Proto::MessageBoardLikeChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::MessageBoardLikeChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardLikeChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardLikeChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardLikeChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_IsAppend(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_SET_ISAPPEND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsAppend()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_GET_ISAPPEND_OFFSET))(this);
		}

		::System::Void set_LikeCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_SET_LIKECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_LikePlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_GET_LIKEPLAYERUID_OFFSET))(this);
		}

		::System::Void set_LikePlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_SET_LIKEPLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::MessageBoardLikeChangeNotify* CreateInstance()
		{
			return ((::Proto::MessageBoardLikeChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_LikeCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_GET_LIKECOUNT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MessageBoardLikeChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardLikeChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDLIKECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
