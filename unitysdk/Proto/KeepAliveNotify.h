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

#define PROTO_KEEPALIVENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6346B60)
#define PROTO_KEEPALIVENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6346FF0)
#define PROTO_KEEPALIVENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6347090)
#define PROTO_KEEPALIVENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6346E00)
#define PROTO_KEEPALIVENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6346A40)
#define PROTO_KEEPALIVENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6347000)
#define PROTO_KEEPALIVENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6346B70)
#define PROTO_KEEPALIVENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6346930)
#define PROTO_KEEPALIVENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6347170)
#define PROTO_KEEPALIVENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6346C50)
#define PROTO_KEEPALIVENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6346B50)
#define PROTO_KEEPALIVENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6346F00)
#define PROTO_KEEPALIVENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6346AF0)
#define PROTO_KEEPALIVENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6347120)
#define PROTO_KEEPALIVENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6346B40)
#define PROTO_KEEPALIVENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63468F0)
#define PROTO_KEEPALIVENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6346DA0)
#define PROTO_KEEPALIVENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6346DD0)
#define PROTO_KEEPALIVENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6346B80)
#define PROTO_KEEPALIVENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6346D80)
#define PROTO_KEEPALIVENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x63468D0)

namespace Proto
{
	inline static constexpr unsigned int KeepAliveNotify_TypeDefinitionIndex = 29083;

	class KeepAliveNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(KeepAliveNotify_TypeDefinitionIndex)->GetStaticField(0x12AF8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_KEEPALIVENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_KEEPALIVENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::KeepAliveNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::KeepAliveNotify*))((::PBYTE)hIl2Cpp + PROTO_KEEPALIVENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_KEEPALIVENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::KeepAliveNotify* CreateInstance()
		{
			return ((::Proto::KeepAliveNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_KEEPALIVENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_KEEPALIVENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::KeepAliveNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::KeepAliveNotify*))((::PBYTE)hIl2Cpp + PROTO_KEEPALIVENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_KEEPALIVENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::KeepAliveNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::KeepAliveNotify*))((::PBYTE)hIl2Cpp + PROTO_KEEPALIVENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_KEEPALIVENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::KeepAliveNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::KeepAliveNotify*&))((::PBYTE)hIl2Cpp + PROTO_KEEPALIVENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_KEEPALIVENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_KEEPALIVENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_KEEPALIVENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::KeepAliveNotify* Clone()
		{
			return ((::Proto::KeepAliveNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_KEEPALIVENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_KEEPALIVENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::KeepAliveNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::KeepAliveNotify*))((::PBYTE)hIl2Cpp + PROTO_KEEPALIVENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_KEEPALIVENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::KeepAliveNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::KeepAliveNotify*&))((::PBYTE)hIl2Cpp + PROTO_KEEPALIVENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_KEEPALIVENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_KEEPALIVENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
