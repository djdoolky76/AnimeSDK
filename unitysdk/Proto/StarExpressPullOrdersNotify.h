#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StarExpressOrderType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ExpressOrderInfo; }
namespace System { class String; }

#define PROTO_STAREXPRESSPULLORDERSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DCB8C0)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DCB320)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DCB1C0)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6DCAB70)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DCA8C0)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DCAFD0)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DCA7E0)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DCB770)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY_GET_ORDERLIST_OFFSET UNITYSDK_OFFSET(0x6DCB4C0)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DCA880)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6DCB8D0)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x6DCA870)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DCB600)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DCA7F0)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DCAC00)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DCAA50)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DCB8E0)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DCADD0)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DCB730)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6DCADC0)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x6DCBA00)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DCB9D0)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DCB890)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DCB4D0)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DCAAA0)
#define PROTO_STAREXPRESSPULLORDERSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6DCAC70)

namespace Proto
{
	inline static constexpr unsigned int StarExpressPullOrdersNotify_TypeDefinitionIndex = 27018;

	class StarExpressPullOrdersNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ExpressOrderInfo*>** StaticGet__repeated_orderList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ExpressOrderInfo*>**)Il2CppClass::FromTypeDefinitionIndex(StarExpressPullOrdersNotify_TypeDefinitionIndex)->GetStaticField(0x1AF58, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarExpressPullOrdersNotify_TypeDefinitionIndex)->GetStaticField(0x1AF60, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ExpressOrderInfo*>* orderList_; // 0x20
		::Proto::StarExpressOrderType type_; // 0x28
		::System::Int32 retcode_; // 0x2C

		::System::Void _ctor(::Proto::StarExpressPullOrdersNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressPullOrdersNotify*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StarExpressPullOrdersNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarExpressPullOrdersNotify*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::StarExpressPullOrdersNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressPullOrdersNotify*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StarExpressOrderType get_Type()
		{
			return ((::Proto::StarExpressOrderType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_GET_TYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::StarExpressPullOrdersNotify* CreateInstance()
		{
			return ((::Proto::StarExpressPullOrdersNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::StarExpressPullOrdersNotify* Clone()
		{
			return ((::Proto::StarExpressPullOrdersNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::StarExpressPullOrdersNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressPullOrdersNotify*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ExpressOrderInfo*>* get_OrderList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ExpressOrderInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_GET_ORDERLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StarExpressPullOrdersNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarExpressPullOrdersNotify*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::StarExpressPullOrdersNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressPullOrdersNotify*&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Type(::Proto::StarExpressOrderType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarExpressOrderType))((::PBYTE)hIl2Cpp + PROTO_STAREXPRESSPULLORDERSNOTIFY_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
