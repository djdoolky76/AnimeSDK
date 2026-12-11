#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CoffeeRpOrderInfo; }
namespace System { class String; }

#define PROTO_COFFEERPORDERUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E37490)
#define PROTO_COFFEERPORDERUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E37880)
#define PROTO_COFFEERPORDERUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E36DC0)
#define PROTO_COFFEERPORDERUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7E37720)
#define PROTO_COFFEERPORDERUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E372A0)
#define PROTO_COFFEERPORDERUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E36BE0)
#define PROTO_COFFEERPORDERUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E37290)
#define PROTO_COFFEERPORDERUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E37170)
#define PROTO_COFFEERPORDERUPDATENOTIFY_GET_ISDELETE_OFFSET UNITYSDK_OFFSET(0x7E37390)
#define PROTO_COFFEERPORDERUPDATENOTIFY_GET_ORDERINFO_OFFSET UNITYSDK_OFFSET(0x7E37020)
#define PROTO_COFFEERPORDERUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E37130)
#define PROTO_COFFEERPORDERUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E373A0)
#define PROTO_COFFEERPORDERUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E36EF0)
#define PROTO_COFFEERPORDERUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E374A0)
#define PROTO_COFFEERPORDERUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E36B80)
#define PROTO_COFFEERPORDERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E37630)
#define PROTO_COFFEERPORDERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E37510)
#define PROTO_COFFEERPORDERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E37350)
#define PROTO_COFFEERPORDERUPDATENOTIFY_SET_ISDELETE_OFFSET UNITYSDK_OFFSET(0x7E378D0)
#define PROTO_COFFEERPORDERUPDATENOTIFY_SET_ORDERINFO_OFFSET UNITYSDK_OFFSET(0x7E36BD0)
#define PROTO_COFFEERPORDERUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E37430)
#define PROTO_COFFEERPORDERUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E37460)
#define PROTO_COFFEERPORDERUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E377B0)
#define PROTO_COFFEERPORDERUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E37110)
#define PROTO_COFFEERPORDERUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7E37030)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpOrderUpdateNotify_TypeDefinitionIndex = 39500;

	class CoffeeRpOrderUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpOrderUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x1D8B8, 2);
		}
		::Proto::CoffeeRpOrderInfo* orderInfo_; // 0x20
		::System::Boolean isDelete_; // 0x28

		::System::Void _ctor(::Proto::CoffeeRpOrderUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpOrderUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpOrderUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_OrderInfo(::Proto::CoffeeRpOrderInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderInfo*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY_SET_ORDERINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpOrderUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CoffeeRpOrderInfo* get_OrderInfo()
		{
			return ((::Proto::CoffeeRpOrderInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY_GET_ORDERINFO_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::CoffeeRpOrderUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpOrderUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CoffeeRpOrderUpdateNotify* CreateInstance()
		{
			return ((::Proto::CoffeeRpOrderUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean get_IsDelete()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY_GET_ISDELETE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CoffeeRpOrderUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CoffeeRpOrderUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpOrderUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CoffeeRpOrderUpdateNotify* Clone()
		{
			return ((::Proto::CoffeeRpOrderUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsDelete(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY_SET_ISDELETE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPORDERUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
