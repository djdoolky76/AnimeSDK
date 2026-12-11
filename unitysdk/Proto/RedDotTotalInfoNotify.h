#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RedDotSystemInfo; }
namespace System { class String; }

#define PROTO_REDDOTTOTALINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8246EF0)
#define PROTO_REDDOTTOTALINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82471E0)
#define PROTO_REDDOTTOTALINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8247020)
#define PROTO_REDDOTTOTALINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x8247890)
#define PROTO_REDDOTTOTALINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8246F00)
#define PROTO_REDDOTTOTALINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8247400)
#define PROTO_REDDOTTOTALINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8247970)
#define PROTO_REDDOTTOTALINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8247B00)
#define PROTO_REDDOTTOTALINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8247850)
#define PROTO_REDDOTTOTALINFONOTIFY_GET_SYSTEMINFO_OFFSET UNITYSDK_OFFSET(0x8247570)
#define PROTO_REDDOTTOTALINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8247720)
#define PROTO_REDDOTTOTALINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8247130)
#define PROTO_REDDOTTOTALINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8247220)
#define PROTO_REDDOTTOTALINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8246FB0)
#define PROTO_REDDOTTOTALINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8247980)
#define PROTO_REDDOTTOTALINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8247590)
#define PROTO_REDDOTTOTALINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8247AC0)
#define PROTO_REDDOTTOTALINFONOTIFY_SET_SYSTEMINFO_OFFSET UNITYSDK_OFFSET(0x8247580)
#define PROTO_REDDOTTOTALINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82476F0)
#define PROTO_REDDOTTOTALINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8246EC0)
#define PROTO_REDDOTTOTALINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8247A20)
#define PROTO_REDDOTTOTALINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8247660)
#define PROTO_REDDOTTOTALINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x8247000)

namespace Proto
{
	inline static constexpr unsigned int RedDotTotalInfoNotify_TypeDefinitionIndex = 28433;

	class RedDotTotalInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RedDotTotalInfoNotify_TypeDefinitionIndex)->GetStaticField(0x1CB18, 2);
		}
		::Proto::RedDotSystemInfo* systemInfo_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RedDotTotalInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotTotalInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::RedDotTotalInfoNotify* CreateInstance()
		{
			return ((::Proto::RedDotTotalInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::RedDotTotalInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotTotalInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RedDotTotalInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotTotalInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::RedDotSystemInfo* get_SystemInfo()
		{
			return ((::Proto::RedDotSystemInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY_GET_SYSTEMINFO_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SystemInfo(::Proto::RedDotSystemInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotSystemInfo*))((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY_SET_SYSTEMINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::RedDotTotalInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotTotalInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::RedDotTotalInfoNotify* Clone()
		{
			return ((::Proto::RedDotTotalInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RedDotTotalInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RedDotTotalInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::RedDotTotalInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RedDotTotalInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_REDDOTTOTALINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
