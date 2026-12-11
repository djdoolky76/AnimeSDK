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

#define PROTO_BESTIERITUALCANCELNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FBED30)
#define PROTO_BESTIERITUALCANCELNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FBF460)
#define PROTO_BESTIERITUALCANCELNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FBF4E0)
#define PROTO_BESTIERITUALCANCELNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6FBF340)
#define PROTO_BESTIERITUALCANCELNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FBF290)
#define PROTO_BESTIERITUALCANCELNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FBEC60)
#define PROTO_BESTIERITUALCANCELNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FBEDA0)
#define PROTO_BESTIERITUALCANCELNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FBEE50)
#define PROTO_BESTIERITUALCANCELNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FBF570)
#define PROTO_BESTIERITUALCANCELNOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x6FBF1B0)
#define PROTO_BESTIERITUALCANCELNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FBF5B0)
#define PROTO_BESTIERITUALCANCELNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FBEF70)
#define PROTO_BESTIERITUALCANCELNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FBEB60)
#define PROTO_BESTIERITUALCANCELNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FBED40)
#define PROTO_BESTIERITUALCANCELNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FBF5F0)
#define PROTO_BESTIERITUALCANCELNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FBF0A0)
#define PROTO_BESTIERITUALCANCELNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FBEE10)
#define PROTO_BESTIERITUALCANCELNOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x6FBED90)
#define PROTO_BESTIERITUALCANCELNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FBF5C0)
#define PROTO_BESTIERITUALCANCELNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FBED00)
#define PROTO_BESTIERITUALCANCELNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FBF1C0)
#define PROTO_BESTIERITUALCANCELNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FBEDF0)
#define PROTO_BESTIERITUALCANCELNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6FBEDB0)

namespace Proto
{
	inline static constexpr unsigned int BestieRitualCancelNotify_TypeDefinitionIndex = 35199;

	class BestieRitualCancelNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BestieRitualCancelNotify_TypeDefinitionIndex)->GetStaticField(0x19598, 2);
		}
		::System::UInt32 reason_; // 0x20

		::System::Void _ctor(::Proto::BestieRitualCancelNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualCancelNotify*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BestieRitualCancelNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualCancelNotify*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::BestieRitualCancelNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BestieRitualCancelNotify*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Reason(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::BestieRitualCancelNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BestieRitualCancelNotify*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Reason()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY_GET_REASON_OFFSET))(this);
		}

		static ::Proto::BestieRitualCancelNotify* CreateInstance()
		{
			return ((::Proto::BestieRitualCancelNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::BestieRitualCancelNotify* Clone()
		{
			return ((::Proto::BestieRitualCancelNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::BestieRitualCancelNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualCancelNotify*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::BestieRitualCancelNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualCancelNotify*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALCANCELNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
