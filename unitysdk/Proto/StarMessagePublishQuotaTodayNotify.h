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

#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F8C4B0)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F8CD60)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F8C440)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7F8C6E0)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F8CC60)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F8C390)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F8CC50)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x7F8CAE0)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F8C9C0)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F8C6A0)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_GET_TOTALLIMIT_OFFSET UNITYSDK_OFFSET(0x7F8CE60)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F8CB20)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F8C460)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F8C770)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F8CD10)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F8CE70)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F8C4F0)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F8C980)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x7F8C4C0)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_SET_TOTALLIMIT_OFFSET UNITYSDK_OFFSET(0x7F8C970)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F8CAF0)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F8C480)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F8C8D0)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F8C880)
#define PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7F8C4D0)

namespace Proto
{
	inline static constexpr unsigned int StarMessagePublishQuotaTodayNotify_TypeDefinitionIndex = 40032;

	class StarMessagePublishQuotaTodayNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarMessagePublishQuotaTodayNotify_TypeDefinitionIndex)->GetStaticField(0x1E180, 2);
		}
		::System::UInt32 count_; // 0x20
		::System::UInt32 totalLimit_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StarMessagePublishQuotaTodayNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePublishQuotaTodayNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::StarMessagePublishQuotaTodayNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePublishQuotaTodayNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::StarMessagePublishQuotaTodayNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePublishQuotaTodayNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::StarMessagePublishQuotaTodayNotify* Clone()
		{
			return ((::Proto::StarMessagePublishQuotaTodayNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_TotalLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_SET_TOTALLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_GET_COUNT_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StarMessagePublishQuotaTodayNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarMessagePublishQuotaTodayNotify*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::StarMessagePublishQuotaTodayNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarMessagePublishQuotaTodayNotify*))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StarMessagePublishQuotaTodayNotify* CreateInstance()
		{
			return ((::Proto::StarMessagePublishQuotaTodayNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_TotalLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_GET_TOTALLIMIT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::StarMessagePublishQuotaTodayNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarMessagePublishQuotaTodayNotify*&))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARMESSAGEPUBLISHQUOTATODAYNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
