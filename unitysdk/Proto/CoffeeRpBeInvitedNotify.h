#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CoffeeRpOrderInfo; }
namespace System { class String; }

#define PROTO_COFFEERPBEINVITEDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67436A0)
#define PROTO_COFFEERPBEINVITEDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6743B90)
#define PROTO_COFFEERPBEINVITEDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x67432A0)
#define PROTO_COFFEERPBEINVITEDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x67434A0)
#define PROTO_COFFEERPBEINVITEDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67436B0)
#define PROTO_COFFEERPBEINVITEDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67439C0)
#define PROTO_COFFEERPBEINVITEDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6743BD0)
#define PROTO_COFFEERPBEINVITEDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6743180)
#define PROTO_COFFEERPBEINVITEDNOTIFY_GET_ORDERINFO_OFFSET UNITYSDK_OFFSET(0x6743BE0)
#define PROTO_COFFEERPBEINVITEDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67437E0)
#define PROTO_COFFEERPBEINVITEDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6743CC0)
#define PROTO_COFFEERPBEINVITEDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6743820)
#define PROTO_COFFEERPBEINVITEDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6743530)
#define PROTO_COFFEERPBEINVITEDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6743760)
#define PROTO_COFFEERPBEINVITEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67430B0)
#define PROTO_COFFEERPBEINVITEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67433D0)
#define PROTO_COFFEERPBEINVITEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6743950)
#define PROTO_COFFEERPBEINVITEDNOTIFY_SET_ORDERINFO_OFFSET UNITYSDK_OFFSET(0x67437D0)
#define PROTO_COFFEERPBEINVITEDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6743990)
#define PROTO_COFFEERPBEINVITEDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6743670)
#define PROTO_COFFEERPBEINVITEDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6743BF0)
#define PROTO_COFFEERPBEINVITEDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67437B0)
#define PROTO_COFFEERPBEINVITEDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x67435A0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpBeInvitedNotify_TypeDefinitionIndex = 31371;

	class CoffeeRpBeInvitedNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpBeInvitedNotify_TypeDefinitionIndex)->GetStaticField(0x16A80, 2);
		}
		::Proto::CoffeeRpOrderInfo* orderInfo_; // 0x20

		::System::Void _ctor(::Proto::CoffeeRpBeInvitedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpBeInvitedNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CoffeeRpBeInvitedNotify* Clone()
		{
			return ((::Proto::CoffeeRpBeInvitedNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CoffeeRpBeInvitedNotify* CreateInstance()
		{
			return ((::Proto::CoffeeRpBeInvitedNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_OrderInfo(::Proto::CoffeeRpOrderInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderInfo*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY_SET_ORDERINFO_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpBeInvitedNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpBeInvitedNotify*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CoffeeRpBeInvitedNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpBeInvitedNotify*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CoffeeRpBeInvitedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpBeInvitedNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpBeInvitedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpBeInvitedNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CoffeeRpOrderInfo* get_OrderInfo()
		{
			return ((::Proto::CoffeeRpOrderInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY_GET_ORDERINFO_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CoffeeRpBeInvitedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpBeInvitedNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPBEINVITEDNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
