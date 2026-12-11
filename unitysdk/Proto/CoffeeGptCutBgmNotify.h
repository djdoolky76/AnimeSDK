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

#define PROTO_COFFEEGPTCUTBGMNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62CAEC0)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62CAAF0)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x62CA710)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x62CB490)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62CAED0)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62CA900)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x62CB190)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_GET_CTXID_OFFSET UNITYSDK_OFFSET(0x62CB560)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62CAD20)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_GET_MUSICID_OFFSET UNITYSDK_OFFSET(0x62CA820)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62CB450)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_GET_ROOMID_OFFSET UNITYSDK_OFFSET(0x62CA700)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62CB1A0)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62CA9C0)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62CAF90)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62CAE40)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62CB0B0)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62CB1D0)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62CB150)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_SET_CTXID_OFFSET UNITYSDK_OFFSET(0x62CAF80)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_SET_MUSICID_OFFSET UNITYSDK_OFFSET(0x62CA7A0)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_SET_ROOMID_OFFSET UNITYSDK_OFFSET(0x62CAD10)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62CB530)
#define PROTO_COFFEEGPTCUTBGMNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x62CAE90)
#define PROTO_COFFEEGPTCUTBGMNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x62CA830)
#define PROTO_COFFEEGPTCUTBGMNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62CA800)
#define PROTO_COFFEEGPTCUTBGMNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x62CA7B0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeGptCutBgmNotify_TypeDefinitionIndex = 26471;

	class CoffeeGptCutBgmNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeGptCutBgmNotify_TypeDefinitionIndex)->GetStaticField(0x12380, 2);
		}
		::System::UInt32 musicId_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 ctxId_; // 0x28
		::System::UInt64 roomId_; // 0x30

		::System::Void _ctor(::Proto::CoffeeGptCutBgmNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeGptCutBgmNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::UInt64 get_RoomId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_GET_ROOMID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_MusicId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_SET_MUSICID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MusicId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_GET_MUSICID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeGptCutBgmNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeGptCutBgmNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_RoomId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_SET_ROOMID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeGptCutBgmNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeGptCutBgmNotify*&))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CoffeeGptCutBgmNotify* CreateInstance()
		{
			return ((::Proto::CoffeeGptCutBgmNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_CtxId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_SET_CTXID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::CoffeeGptCutBgmNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeGptCutBgmNotify*&))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CoffeeGptCutBgmNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeGptCutBgmNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::CoffeeGptCutBgmNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeGptCutBgmNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::CoffeeGptCutBgmNotify* Clone()
		{
			return ((::Proto::CoffeeGptCutBgmNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_CtxId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEEGPTCUTBGMNOTIFY_GET_CTXID_OFFSET))(this);
		}
	};
}
