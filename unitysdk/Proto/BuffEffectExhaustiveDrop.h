#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BuffExhaustiveDropDomain.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82BBEE0)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82BBCA0)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_CLEAR_OFFSET UNITYSDK_OFFSET(0x82BBAD0)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_CLONE_OFFSET UNITYSDK_OFFSET(0x82BC380)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82BC2A0)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82BBA10)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_EQUALS_OFFSET UNITYSDK_OFFSET(0x82BC080)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_GET_CHOPDROPCOUNT_OFFSET UNITYSDK_OFFSET(0x82BC7C0)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82BB950)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_GET_DOMAIN_OFFSET UNITYSDK_OFFSET(0x82BBFA0)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82BBF20)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_GET_SHAKEDROPCOUNT_OFFSET UNITYSDK_OFFSET(0x82BBC90)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_GET_STAMINACOSTPERDROP_OFFSET UNITYSDK_OFFSET(0x82BBF90)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82BC0B0)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82BBB60)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82BC0E0)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82BC310)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82BC1F0)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82BC4D0)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82BBF50)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_SET_CHOPDROPCOUNT_OFFSET UNITYSDK_OFFSET(0x82BC0A0)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_SET_DOMAIN_OFFSET UNITYSDK_OFFSET(0x82BC7D0)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_SET_SHAKEDROPCOUNT_OFFSET UNITYSDK_OFFSET(0x82BBF80)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_SET_STAMINACOSTPERDROP_OFFSET UNITYSDK_OFFSET(0x82BC090)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82BBEF0)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP_WRITETO_OFFSET UNITYSDK_OFFSET(0x82BC350)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP__CCTOR_OFFSET UNITYSDK_OFFSET(0x82BBFB0)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82BC470)
#define PROTO_BUFFEFFECTEXHAUSTIVEDROP__CTOR_OFFSET UNITYSDK_OFFSET(0x82BC1D0)

namespace Proto
{
	inline static constexpr unsigned int BuffEffectExhaustiveDrop_TypeDefinitionIndex = 28668;

	class BuffEffectExhaustiveDrop : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BuffEffectExhaustiveDrop_TypeDefinitionIndex)->GetStaticField(0x1E2A0, 2);
		}
		::Proto::BuffExhaustiveDropDomain domain_; // 0x20
		::System::UInt32 staminaCostPerDrop_; // 0x24
		::System::UInt32 shakeDropCount_; // 0x28
		::System::UInt32 chopDropCount_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BuffEffectExhaustiveDrop* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectExhaustiveDrop*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::BuffEffectExhaustiveDrop* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectExhaustiveDrop*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ShakeDropCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_GET_SHAKEDROPCOUNT_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ShakeDropCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_SET_SHAKEDROPCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_StaminaCostPerDrop()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_GET_STAMINACOSTPERDROP_OFFSET))(this);
		}

		::Proto::BuffExhaustiveDropDomain get_Domain()
		{
			return ((::Proto::BuffExhaustiveDropDomain(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_GET_DOMAIN_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::BuffEffectExhaustiveDrop* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BuffEffectExhaustiveDrop*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_StaminaCostPerDrop(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_SET_STAMINACOSTPERDROP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ChopDropCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_SET_CHOPDROPCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::BuffEffectExhaustiveDrop* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectExhaustiveDrop*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::BuffEffectExhaustiveDrop*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffEffectExhaustiveDrop*&))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::BuffEffectExhaustiveDrop* CreateInstance()
		{
			return ((::Proto::BuffEffectExhaustiveDrop*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::BuffEffectExhaustiveDrop*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BuffEffectExhaustiveDrop*&))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BuffEffectExhaustiveDrop* Clone()
		{
			return ((::Proto::BuffEffectExhaustiveDrop*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ChopDropCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_GET_CHOPDROPCOUNT_OFFSET))(this);
		}

		::System::Void set_Domain(::Proto::BuffExhaustiveDropDomain E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffExhaustiveDropDomain))((::PBYTE)hIl2Cpp + PROTO_BUFFEFFECTEXHAUSTIVEDROP_SET_DOMAIN_OFFSET))(this, E195662459BB85EA);
		}
	};
}
