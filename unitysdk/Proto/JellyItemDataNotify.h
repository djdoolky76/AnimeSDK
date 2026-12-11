#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class JellyItemCollideTimesInfo; }
namespace System { class String; }

#define PROTO_JELLYITEMDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x696EE20)
#define PROTO_JELLYITEMDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x696F0D0)
#define PROTO_JELLYITEMDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x696F4D0)
#define PROTO_JELLYITEMDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x696EEC0)
#define PROTO_JELLYITEMDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x696F210)
#define PROTO_JELLYITEMDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x696F2F0)
#define PROTO_JELLYITEMDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x696F2E0)
#define PROTO_JELLYITEMDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x696EA10)
#define PROTO_JELLYITEMDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x696EE30)
#define PROTO_JELLYITEMDATANOTIFY_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x696F650)
#define PROTO_JELLYITEMDATANOTIFY_GET_TIMESINFO_OFFSET UNITYSDK_OFFSET(0x696E880)
#define PROTO_JELLYITEMDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x696ED40)
#define PROTO_JELLYITEMDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x696EB30)
#define PROTO_JELLYITEMDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x696EF50)
#define PROTO_JELLYITEMDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x696EE70)
#define PROTO_JELLYITEMDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x696EC60)
#define PROTO_JELLYITEMDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x696E890)
#define PROTO_JELLYITEMDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x696F610)
#define PROTO_JELLYITEMDATANOTIFY_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x696F730)
#define PROTO_JELLYITEMDATANOTIFY_SET_TIMESINFO_OFFSET UNITYSDK_OFFSET(0x696EA00)
#define PROTO_JELLYITEMDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x696F0A0)
#define PROTO_JELLYITEMDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x696F1E0)
#define PROTO_JELLYITEMDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x696F660)
#define PROTO_JELLYITEMDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x696F2C0)
#define PROTO_JELLYITEMDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x696EFC0)

namespace Proto
{
	inline static constexpr unsigned int JellyItemDataNotify_TypeDefinitionIndex = 32406;

	class JellyItemDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(JellyItemDataNotify_TypeDefinitionIndex)->GetStaticField(0x18390, 2);
		}
		::Proto::JellyItemCollideTimesInfo* timesInfo_; // 0x20
		::System::UInt64 targetGuid_; // 0x28

		::System::Void _ctor(::Proto::JellyItemDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::JellyItemDataNotify*))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY__CCTOR_OFFSET))();
		}

		::Proto::JellyItemCollideTimesInfo* get_TimesInfo()
		{
			return ((::Proto::JellyItemCollideTimesInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY_GET_TIMESINFO_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TimesInfo(::Proto::JellyItemCollideTimesInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::JellyItemCollideTimesInfo*))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY_SET_TIMESINFO_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::JellyItemDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::JellyItemDataNotify*))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::JellyItemDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::JellyItemDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::JellyItemDataNotify* Clone()
		{
			return ((::Proto::JellyItemDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::JellyItemDataNotify* CreateInstance()
		{
			return ((::Proto::JellyItemDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::JellyItemDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::JellyItemDataNotify*))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::JellyItemDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::JellyItemDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY_GET_TARGETGUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::JellyItemDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::JellyItemDataNotify*))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_JELLYITEMDATANOTIFY_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
