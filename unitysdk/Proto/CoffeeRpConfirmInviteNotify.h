#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CoffeeRpRefuseInviteReason.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_COFFEERPCONFIRMINVITENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64EC620)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64EC730)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x64EC560)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x64EC010)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64EBEF0)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64EC9B0)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x64EC710)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64EC430)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_GET_ISACCEPT_OFFSET UNITYSDK_OFFSET(0x64ECA60)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x64EC720)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64EC960)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_GET_REFUSEREASON_OFFSET UNITYSDK_OFFSET(0x64EC700)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64ECA70)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64EC6D0)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64EC0A0)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64EBFA0)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64EC630)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64EC200)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64EC3F0)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_SET_ISACCEPT_OFFSET UNITYSDK_OFFSET(0x64EC9A0)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x64EC550)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_SET_REFUSEREASON_OFFSET UNITYSDK_OFFSET(0x64EBEE0)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64EC860)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x64EC5F0)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x64EC890)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64EBFF0)
#define PROTO_COFFEERPCONFIRMINVITENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x64EC1B0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpConfirmInviteNotify_TypeDefinitionIndex = 29938;

	class CoffeeRpConfirmInviteNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpConfirmInviteNotify_TypeDefinitionIndex)->GetStaticField(0x15228, 2);
		}
		::System::Boolean isAccept_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 orderId_; // 0x24
		::Proto::CoffeeRpRefuseInviteReason refuseReason_; // 0x28

		::System::Void _ctor(::Proto::CoffeeRpConfirmInviteNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpConfirmInviteNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void set_RefuseReason(::Proto::CoffeeRpRefuseInviteReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpRefuseInviteReason))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_SET_REFUSEREASON_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CoffeeRpConfirmInviteNotify* CreateInstance()
		{
			return ((::Proto::CoffeeRpConfirmInviteNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::CoffeeRpConfirmInviteNotify* Clone()
		{
			return ((::Proto::CoffeeRpConfirmInviteNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_OrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::CoffeeRpConfirmInviteNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpConfirmInviteNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CoffeeRpRefuseInviteReason get_RefuseReason()
		{
			return ((::Proto::CoffeeRpRefuseInviteReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_GET_REFUSEREASON_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CoffeeRpConfirmInviteNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpConfirmInviteNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_OrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_GET_ORDERID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_IsAccept(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_SET_ISACCEPT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpConfirmInviteNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpConfirmInviteNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CoffeeRpConfirmInviteNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpConfirmInviteNotify*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean get_IsAccept()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_GET_ISACCEPT_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpConfirmInviteNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpConfirmInviteNotify*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCONFIRMINVITENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
