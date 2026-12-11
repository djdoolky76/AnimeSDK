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

#define PROTO_RECEIVEREDENVELOPENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C99BD0)
#define PROTO_RECEIVEREDENVELOPENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C9A510)
#define PROTO_RECEIVEREDENVELOPENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C99E70)
#define PROTO_RECEIVEREDENVELOPENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7C9A050)
#define PROTO_RECEIVEREDENVELOPENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C99AB0)
#define PROTO_RECEIVEREDENVELOPENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C99DD0)
#define PROTO_RECEIVEREDENVELOPENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C9A4B0)
#define PROTO_RECEIVEREDENVELOPENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C9A2C0)
#define PROTO_RECEIVEREDENVELOPENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C99F00)
#define PROTO_RECEIVEREDENVELOPENOTIFY_GET_REWARDCOUNT_OFFSET UNITYSDK_OFFSET(0x7C99F40)
#define PROTO_RECEIVEREDENVELOPENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C9A4C0)
#define PROTO_RECEIVEREDENVELOPENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C99CA0)
#define PROTO_RECEIVEREDENVELOPENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C99F50)
#define PROTO_RECEIVEREDENVELOPENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C99B60)
#define PROTO_RECEIVEREDENVELOPENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C99C40)
#define PROTO_RECEIVEREDENVELOPENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C9A1B0)
#define PROTO_RECEIVEREDENVELOPENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C9A4D0)
#define PROTO_RECEIVEREDENVELOPENOTIFY_SET_REWARDCOUNT_OFFSET UNITYSDK_OFFSET(0x7C9A590)
#define PROTO_RECEIVEREDENVELOPENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C99BE0)
#define PROTO_RECEIVEREDENVELOPENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C99C10)
#define PROTO_RECEIVEREDENVELOPENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C9A3E0)
#define PROTO_RECEIVEREDENVELOPENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C99BB0)
#define PROTO_RECEIVEREDENVELOPENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7C9A170)

namespace Proto
{
	inline static constexpr unsigned int ReceiveRedEnvelopeNotify_TypeDefinitionIndex = 38533;

	class ReceiveRedEnvelopeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReceiveRedEnvelopeNotify_TypeDefinitionIndex)->GetStaticField(0x161E8, 2);
		}
		::System::UInt32 rewardCount_; // 0x20

		::System::Void _ctor(::Proto::ReceiveRedEnvelopeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReceiveRedEnvelopeNotify*))((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::Proto::ReceiveRedEnvelopeNotify* CreateInstance()
		{
			return ((::Proto::ReceiveRedEnvelopeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ReceiveRedEnvelopeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReceiveRedEnvelopeNotify*&))((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::ReceiveRedEnvelopeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReceiveRedEnvelopeNotify*))((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_RewardCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY_GET_REWARDCOUNT_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::ReceiveRedEnvelopeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReceiveRedEnvelopeNotify*&))((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::ReceiveRedEnvelopeNotify* Clone()
		{
			return ((::Proto::ReceiveRedEnvelopeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ReceiveRedEnvelopeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReceiveRedEnvelopeNotify*))((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::ReceiveRedEnvelopeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReceiveRedEnvelopeNotify*))((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_RewardCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RECEIVEREDENVELOPENOTIFY_SET_REWARDCOUNT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
