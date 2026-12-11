#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CoffeeRpGptOrderContent; }
namespace System { class String; }

#define PROTO_COFFEERPTRYORDERNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66348F0)
#define PROTO_COFFEERPTRYORDERNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6633EA0)
#define PROTO_COFFEERPTRYORDERNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6633A60)
#define PROTO_COFFEERPTRYORDERNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6633C20)
#define PROTO_COFFEERPTRYORDERNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6634610)
#define PROTO_COFFEERPTRYORDERNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6633790)
#define PROTO_COFFEERPTRYORDERNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6634480)
#define PROTO_COFFEERPTRYORDERNOTIFY_GET_COFFEECONFIGID_OFFSET UNITYSDK_OFFSET(0x6634940)
#define PROTO_COFFEERPTRYORDERNOTIFY_GET_COFFEESWEETNESS_OFFSET UNITYSDK_OFFSET(0x6633BF0)
#define PROTO_COFFEERPTRYORDERNOTIFY_GET_COFFEETEMPERATURE_OFFSET UNITYSDK_OFFSET(0x66344C0)
#define PROTO_COFFEERPTRYORDERNOTIFY_GET_CONTENTLIST_OFFSET UNITYSDK_OFFSET(0x6633C00)
#define PROTO_COFFEERPTRYORDERNOTIFY_GET_CTXID_OFFSET UNITYSDK_OFFSET(0x6633C10)
#define PROTO_COFFEERPTRYORDERNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6634360)
#define PROTO_COFFEERPTRYORDERNOTIFY_GET_INVITEEUID_OFFSET UNITYSDK_OFFSET(0x66353A0)
#define PROTO_COFFEERPTRYORDERNOTIFY_GET_INVITERUID_OFFSET UNITYSDK_OFFSET(0x6634350)
#define PROTO_COFFEERPTRYORDERNOTIFY_GET_ORDERID_OFFSET UNITYSDK_OFFSET(0x6634BB0)
#define PROTO_COFFEERPTRYORDERNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6634900)
#define PROTO_COFFEERPTRYORDERNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6634AE0)
#define PROTO_COFFEERPTRYORDERNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66344E0)
#define PROTO_COFFEERPTRYORDERNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6633CB0)
#define PROTO_COFFEERPTRYORDERNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66347A0)
#define PROTO_COFFEERPTRYORDERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6634960)
#define PROTO_COFFEERPTRYORDERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6634BD0)
#define PROTO_COFFEERPTRYORDERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6635220)
#define PROTO_COFFEERPTRYORDERNOTIFY_SET_COFFEECONFIGID_OFFSET UNITYSDK_OFFSET(0x6634BC0)
#define PROTO_COFFEERPTRYORDERNOTIFY_SET_COFFEESWEETNESS_OFFSET UNITYSDK_OFFSET(0x6633BE0)
#define PROTO_COFFEERPTRYORDERNOTIFY_SET_COFFEETEMPERATURE_OFFSET UNITYSDK_OFFSET(0x6635390)
#define PROTO_COFFEERPTRYORDERNOTIFY_SET_CTXID_OFFSET UNITYSDK_OFFSET(0x6633E90)
#define PROTO_COFFEERPTRYORDERNOTIFY_SET_INVITEEUID_OFFSET UNITYSDK_OFFSET(0x6633BD0)
#define PROTO_COFFEERPTRYORDERNOTIFY_SET_INVITERUID_OFFSET UNITYSDK_OFFSET(0x66344D0)
#define PROTO_COFFEERPTRYORDERNOTIFY_SET_ORDERID_OFFSET UNITYSDK_OFFSET(0x6634950)
#define PROTO_COFFEERPTRYORDERNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6634490)
#define PROTO_COFFEERPTRYORDERNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x66348C0)
#define PROTO_COFFEERPTRYORDERNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6635260)
#define PROTO_COFFEERPTRYORDERNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66347F0)
#define PROTO_COFFEERPTRYORDERNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6633D20)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpTryOrderNotify_TypeDefinitionIndex = 30780;

	class CoffeeRpTryOrderNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpTryOrderNotify_TypeDefinitionIndex)->GetStaticField(0x15940, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CoffeeRpGptOrderContent*>** StaticGet__repeated_contentList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CoffeeRpGptOrderContent*>**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpTryOrderNotify_TypeDefinitionIndex)->GetStaticField(0x15948, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CoffeeRpGptOrderContent*>* contentList_; // 0x20
		::System::UInt32 coffeeConfigId_; // 0x28
		::System::UInt32 orderId_; // 0x2C
		::System::UInt64 ctxId_; // 0x30
		::System::Int32 coffeeSweetness_; // 0x38
		::System::Int32 coffeeTemperature_; // 0x3C
		::System::UInt64 inviteeUid_; // 0x40
		::System::UInt64 inviterUid_; // 0x48

		::System::Void _ctor(::Proto::CoffeeRpTryOrderNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpTryOrderNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpTryOrderNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpTryOrderNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_InviteeUid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_SET_INVITEEUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CoffeeSweetness(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_SET_COFFEESWEETNESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_CoffeeSweetness()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_GET_COFFEESWEETNESS_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CoffeeRpGptOrderContent*>* get_ContentList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CoffeeRpGptOrderContent*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_GET_CONTENTLIST_OFFSET))(this);
		}

		::System::UInt64 get_CtxId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_GET_CTXID_OFFSET))(this);
		}

		::Proto::CoffeeRpTryOrderNotify* Clone()
		{
			return ((::Proto::CoffeeRpTryOrderNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_CtxId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_SET_CTXID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_InviterUid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_GET_INVITERUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CoffeeRpTryOrderNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpTryOrderNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CoffeeRpTryOrderNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpTryOrderNotify*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_CoffeeTemperature()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_GET_COFFEETEMPERATURE_OFFSET))(this);
		}

		::System::Void set_InviterUid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_SET_INVITERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::CoffeeRpTryOrderNotify* CreateInstance()
		{
			return ((::Proto::CoffeeRpTryOrderNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_CoffeeConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_GET_COFFEECONFIGID_OFFSET))(this);
		}

		::System::Void set_OrderId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_SET_ORDERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::CoffeeRpTryOrderNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpTryOrderNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_OrderId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_GET_ORDERID_OFFSET))(this);
		}

		::System::Void set_CoffeeConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_SET_COFFEECONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_CoffeeTemperature(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_SET_COFFEETEMPERATURE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpTryOrderNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpTryOrderNotify*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_InviteeUid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPTRYORDERNOTIFY_GET_INVITEEUID_OFFSET))(this);
		}
	};
}
