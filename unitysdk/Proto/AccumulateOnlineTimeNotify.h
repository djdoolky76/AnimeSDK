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

#define PROTO_ACCUMULATEONLINETIMENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BC46E0)
#define PROTO_ACCUMULATEONLINETIMENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BC4AB0)
#define PROTO_ACCUMULATEONLINETIMENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BC4B40)
#define PROTO_ACCUMULATEONLINETIMENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6BC4700)
#define PROTO_ACCUMULATEONLINETIMENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BC4CA0)
#define PROTO_ACCUMULATEONLINETIMENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BC4B60)
#define PROTO_ACCUMULATEONLINETIMENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BC4B20)
#define PROTO_ACCUMULATEONLINETIMENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BC4590)
#define PROTO_ACCUMULATEONLINETIMENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BC44D0)
#define PROTO_ACCUMULATEONLINETIMENOTIFY_GET_TIMESECONDS_OFFSET UNITYSDK_OFFSET(0x6BC46F0)
#define PROTO_ACCUMULATEONLINETIMENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BC4980)
#define PROTO_ACCUMULATEONLINETIMENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BC4410)
#define PROTO_ACCUMULATEONLINETIMENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BC4820)
#define PROTO_ACCUMULATEONLINETIMENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BC4540)
#define PROTO_ACCUMULATEONLINETIMENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BC4C10)
#define PROTO_ACCUMULATEONLINETIMENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BC4D50)
#define PROTO_ACCUMULATEONLINETIMENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BC4AC0)
#define PROTO_ACCUMULATEONLINETIMENOTIFY_SET_TIMESECONDS_OFFSET UNITYSDK_OFFSET(0x6BC4B30)
#define PROTO_ACCUMULATEONLINETIMENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BC4510)
#define PROTO_ACCUMULATEONLINETIMENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BC46B0)
#define PROTO_ACCUMULATEONLINETIMENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BC4430)
#define PROTO_ACCUMULATEONLINETIMENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BC4B00)
#define PROTO_ACCUMULATEONLINETIMENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6BC4930)

namespace Proto
{
	inline static constexpr unsigned int AccumulateOnlineTimeNotify_TypeDefinitionIndex = 33583;

	class AccumulateOnlineTimeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AccumulateOnlineTimeNotify_TypeDefinitionIndex)->GetStaticField(0x19AE0, 2);
		}
		::System::Int64 timeSeconds_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::AccumulateOnlineTimeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AccumulateOnlineTimeNotify*))((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::AccumulateOnlineTimeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AccumulateOnlineTimeNotify*))((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AccumulateOnlineTimeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AccumulateOnlineTimeNotify*&))((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int64 get_TimeSeconds()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY_GET_TIMESECONDS_OFFSET))(this);
		}

		::Proto::AccumulateOnlineTimeNotify* Clone()
		{
			return ((::Proto::AccumulateOnlineTimeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AccumulateOnlineTimeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AccumulateOnlineTimeNotify*))((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TimeSeconds(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY_SET_TIMESECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::AccumulateOnlineTimeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AccumulateOnlineTimeNotify*&))((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::AccumulateOnlineTimeNotify* CreateInstance()
		{
			return ((::Proto::AccumulateOnlineTimeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::AccumulateOnlineTimeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AccumulateOnlineTimeNotify*))((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACCUMULATEONLINETIMENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
