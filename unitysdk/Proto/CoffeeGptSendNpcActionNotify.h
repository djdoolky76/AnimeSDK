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
namespace System { class String; }

#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x735CA10)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x735CB50)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x735C520)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x735C5F0)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x735CE30)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x735C8D0)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x735C510)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0x735BF60)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_GET_CTXID_OFFSET UNITYSDK_OFFSET(0x735CB40)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x735BE40)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_GET_OBJLIST_OFFSET UNITYSDK_OFFSET(0x735CA50)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x735C450)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_GET_ROOMID_OFFSET UNITYSDK_OFFSET(0x735C4C0)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_GET_USERID_OFFSET UNITYSDK_OFFSET(0x735C9F0)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x735C860)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x735C320)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x735C680)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x735C810)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x735BD10)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x735BF70)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x735C4D0)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0x735CA00)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_SET_CTXID_OFFSET UNITYSDK_OFFSET(0x735CA20)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_SET_ROOMID_OFFSET UNITYSDK_OFFSET(0x735CA30)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_SET_USERID_OFFSET UNITYSDK_OFFSET(0x735CA40)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x735C490)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x735CF30)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x735CA60)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x735C6F0)
#define PROTO_COFFEEGPTSENDNPCACTIONNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x735C7A0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeGptSendNpcActionNotify_TypeDefinitionIndex = 27270;

	class CoffeeGptSendNpcActionNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_objList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CoffeeGptSendNpcActionNotify_TypeDefinitionIndex)->GetStaticField(0x1D858, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeGptSendNpcActionNotify_TypeDefinitionIndex)->GetStaticField(0x1D860, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* objList_; // 0x20
		::System::UInt32 actionId_; // 0x28
		::System::UInt32 userId_; // 0x2C
		::System::UInt64 ctxId_; // 0x30
		::System::UInt64 roomId_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CoffeeGptSendNpcActionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeGptSendNpcActionNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_ActionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_GET_ACTIONID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_RoomId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_GET_ROOMID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CoffeeGptSendNpcActionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeGptSendNpcActionNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::CoffeeGptSendNpcActionNotify* Clone()
		{
			return ((::Proto::CoffeeGptSendNpcActionNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeGptSendNpcActionNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeGptSendNpcActionNotify*&))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::CoffeeGptSendNpcActionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeGptSendNpcActionNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeGptSendNpcActionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeGptSendNpcActionNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_UserId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_GET_USERID_OFFSET))(this);
		}

		::System::Void set_ActionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_SET_ACTIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CtxId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_SET_CTXID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_RoomId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_SET_ROOMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UserId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_SET_USERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::CoffeeGptSendNpcActionNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeGptSendNpcActionNotify*&))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ObjList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_GET_OBJLIST_OFFSET))(this);
		}

		::System::UInt64 get_CtxId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_GET_CTXID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::CoffeeGptSendNpcActionNotify* CreateInstance()
		{
			return ((::Proto::CoffeeGptSendNpcActionNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTSENDNPCACTIONNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
