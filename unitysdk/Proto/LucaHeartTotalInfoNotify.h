#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LucaHeartTotalInfo; }
namespace System { class String; }

#define PROTO_LUCAHEARTTOTALINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72C9CC0)
#define PROTO_LUCAHEARTTOTALINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72C9D90)
#define PROTO_LUCAHEARTTOTALINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x72CA780)
#define PROTO_LUCAHEARTTOTALINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x72C9DD0)
#define PROTO_LUCAHEARTTOTALINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72CA090)
#define PROTO_LUCAHEARTTOTALINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72CA460)
#define PROTO_LUCAHEARTTOTALINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x72CA450)
#define PROTO_LUCAHEARTTOTALINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72CA1C0)
#define PROTO_LUCAHEARTTOTALINFONOTIFY_GET_INFO_OFFSET UNITYSDK_OFFSET(0x72CA930)
#define PROTO_LUCAHEARTTOTALINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72CA6D0)
#define PROTO_LUCAHEARTTOTALINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72CA710)
#define PROTO_LUCAHEARTTOTALINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72CA2E0)
#define PROTO_LUCAHEARTTOTALINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72C9EB0)
#define PROTO_LUCAHEARTTOTALINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72CA140)
#define PROTO_LUCAHEARTTOTALINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72C9C20)
#define PROTO_LUCAHEARTTOTALINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72CA600)
#define PROTO_LUCAHEARTTOTALINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72CA410)
#define PROTO_LUCAHEARTTOTALINFONOTIFY_SET_INFO_OFFSET UNITYSDK_OFFSET(0x72C9CD0)
#define PROTO_LUCAHEARTTOTALINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72CA5D0)
#define PROTO_LUCAHEARTTOTALINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x72CA190)
#define PROTO_LUCAHEARTTOTALINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x72CA890)
#define PROTO_LUCAHEARTTOTALINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72C9D70)
#define PROTO_LUCAHEARTTOTALINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x72C9CE0)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartTotalInfoNotify_TypeDefinitionIndex = 36939;

	class LucaHeartTotalInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartTotalInfoNotify_TypeDefinitionIndex)->GetStaticField(0x16B50, 2);
		}
		::Proto::LucaHeartTotalInfo* info_; // 0x20

		::System::Void _ctor(::Proto::LucaHeartTotalInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartTotalInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Info(::Proto::LucaHeartTotalInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartTotalInfo*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY_SET_INFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::LucaHeartTotalInfoNotify* Clone()
		{
			return ((::Proto::LucaHeartTotalInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY_CLONE_OFFSET))(this);
		}

		static ::Proto::LucaHeartTotalInfoNotify* CreateInstance()
		{
			return ((::Proto::LucaHeartTotalInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LucaHeartTotalInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LucaHeartTotalInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::LucaHeartTotalInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartTotalInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::LucaHeartTotalInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartTotalInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::LucaHeartTotalInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartTotalInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LucaHeartTotalInfo* get_Info()
		{
			return ((::Proto::LucaHeartTotalInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY_GET_INFO_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::LucaHeartTotalInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LucaHeartTotalInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTTOTALINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
