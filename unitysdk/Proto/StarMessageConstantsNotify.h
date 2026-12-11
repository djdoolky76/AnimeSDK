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

#define PROTO_STARMESSAGECONSTANTSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CDEDE0)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CDDF70)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CDDEE0)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7CDEBD0)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CDEF40)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CDDE10)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CDEEF0)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_GET_DAILYPUBLISHLIMIT_OFFSET UNITYSDK_OFFSET(0x7CDEF10)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_GET_DAILYPULLFROMOTHERSLIMIT_OFFSET UNITYSDK_OFFSET(0x7CDF0C0)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CDE300)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_GET_EXPIRATIONDAYS_OFFSET UNITYSDK_OFFSET(0x7CDEF20)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_GET_FAVORITEREPLYLIMIT_OFFSET UNITYSDK_OFFSET(0x7CDF0B0)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_GET_FLOWERITEMID_OFFSET UNITYSDK_OFFSET(0x7CDF200)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_GET_MESSAGECHARACTERLIMIT_OFFSET UNITYSDK_OFFSET(0x7CDEF30)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CDF070)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_GET_REPLYCHARACTERLIMIT_OFFSET UNITYSDK_OFFSET(0x7CDEF00)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CDF0D0)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CDEAA0)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CDEC80)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CDEFF0)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CDEDF0)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CDE4C0)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CDEA50)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_SET_DAILYPUBLISHLIMIT_OFFSET UNITYSDK_OFFSET(0x7CDF040)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_SET_DAILYPULLFROMOTHERSLIMIT_OFFSET UNITYSDK_OFFSET(0x7CDE4B0)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_SET_EXPIRATIONDAYS_OFFSET UNITYSDK_OFFSET(0x7CDDE00)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_SET_FAVORITEREPLYLIMIT_OFFSET UNITYSDK_OFFSET(0x7CDEA90)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_SET_FLOWERITEMID_OFFSET UNITYSDK_OFFSET(0x7CDF060)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_SET_MESSAGECHARACTERLIMIT_OFFSET UNITYSDK_OFFSET(0x7CDF050)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_SET_REPLYCHARACTERLIMIT_OFFSET UNITYSDK_OFFSET(0x7CDEB20)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CDEAF0)
#define PROTO_STARMESSAGECONSTANTSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CDEDB0)
#define PROTO_STARMESSAGECONSTANTSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CDEB30)
#define PROTO_STARMESSAGECONSTANTSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CDE490)
#define PROTO_STARMESSAGECONSTANTSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7CDE420)

namespace Proto
{
	inline static constexpr unsigned int StarMessageConstantsNotify_TypeDefinitionIndex = 38706;

	class StarMessageConstantsNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessageConstantsNotify_TypeDefinitionIndex)->GetStaticField(0x1E170, 2);
		}
		::System::UInt32 dailyPullFromOthersLimit_; // 0x20
		::System::UInt32 replyCharacterLimit_; // 0x24
		::System::UInt32 expirationDays_; // 0x28
		::System::UInt32 flowerItemId_; // 0x2C
		::System::UInt32 favoriteReplyLimit_; // 0x30
		::System::UInt32 messageCharacterLimit_; // 0x34
		::System::UInt32 dailyPublishLimit_; // 0x38

		::System::Void _ctor(::Proto::StarMessageConstantsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageConstantsNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void set_ExpirationDays(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_SET_EXPIRATIONDAYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::StarMessageConstantsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageConstantsNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_DailyPullFromOthersLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_SET_DAILYPULLFROMOTHERSLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_FavoriteReplyLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_SET_FAVORITEREPLYLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::StarMessageConstantsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageConstantsNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ReplyCharacterLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_SET_REPLYCHARACTERLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StarMessageConstantsNotify* Clone()
		{
			return ((::Proto::StarMessageConstantsNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::StarMessageConstantsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessageConstantsNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ReplyCharacterLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_GET_REPLYCHARACTERLIMIT_OFFSET))(this);
		}

		::System::UInt32 get_DailyPublishLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_GET_DAILYPUBLISHLIMIT_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StarMessageConstantsNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessageConstantsNotify*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_ExpirationDays()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_GET_EXPIRATIONDAYS_OFFSET))(this);
		}

		::System::UInt32 get_MessageCharacterLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_GET_MESSAGECHARACTERLIMIT_OFFSET))(this);
		}

		static ::Proto::StarMessageConstantsNotify* CreateInstance()
		{
			return ((::Proto::StarMessageConstantsNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_DailyPublishLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_SET_DAILYPUBLISHLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MessageCharacterLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_SET_MESSAGECHARACTERLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessageConstantsNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessageConstantsNotify*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_FlowerItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_SET_FLOWERITEMID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_FavoriteReplyLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_GET_FAVORITEREPLYLIMIT_OFFSET))(this);
		}

		::System::UInt32 get_DailyPullFromOthersLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_GET_DAILYPULLFROMOTHERSLIMIT_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_FlowerItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGECONSTANTSNOTIFY_GET_FLOWERITEMID_OFFSET))(this);
		}
	};
}
