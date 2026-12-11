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

#define PROTO_SHOPLIMITDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69441B0)
#define PROTO_SHOPLIMITDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6944B20)
#define PROTO_SHOPLIMITDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6944990)
#define PROTO_SHOPLIMITDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6944D80)
#define PROTO_SHOPLIMITDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6944080)
#define PROTO_SHOPLIMITDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69445D0)
#define PROTO_SHOPLIMITDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6944980)
#define PROTO_SHOPLIMITDATA_GET_BUYCOUNT_OFFSET UNITYSDK_OFFSET(0x69441A0)
#define PROTO_SHOPLIMITDATA_GET_BUYLIMIT_OFFSET UNITYSDK_OFFSET(0x6944B10)
#define PROTO_SHOPLIMITDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69441D0)
#define PROTO_SHOPLIMITDATA_GET_LIMITID_OFFSET UNITYSDK_OFFSET(0x6944A30)
#define PROTO_SHOPLIMITDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6944340)
#define PROTO_SHOPLIMITDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6944CB0)
#define PROTO_SHOPLIMITDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6944380)
#define PROTO_SHOPLIMITDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69444B0)
#define PROTO_SHOPLIMITDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6944130)
#define PROTO_SHOPLIMITDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6944CE0)
#define PROTO_SHOPLIMITDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69446C0)
#define PROTO_SHOPLIMITDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6944940)
#define PROTO_SHOPLIMITDATA_SET_BUYCOUNT_OFFSET UNITYSDK_OFFSET(0x6944930)
#define PROTO_SHOPLIMITDATA_SET_BUYLIMIT_OFFSET UNITYSDK_OFFSET(0x69441C0)
#define PROTO_SHOPLIMITDATA_SET_LIMITID_OFFSET UNITYSDK_OFFSET(0x6944E10)
#define PROTO_SHOPLIMITDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6944E20)
#define PROTO_SHOPLIMITDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6944690)
#define PROTO_SHOPLIMITDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6944A40)
#define PROTO_SHOPLIMITDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6944180)
#define PROTO_SHOPLIMITDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x69442F0)

namespace Proto
{
	inline static constexpr unsigned int ShopLimitData_TypeDefinitionIndex = 32288;

	class ShopLimitData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ShopLimitData_TypeDefinitionIndex)->GetStaticField(0x184D8, 2);
		}
		::System::UInt32 buyLimit_; // 0x20
		::System::UInt32 buyCount_; // 0x24
		::System::UInt32 limitId_; // 0x28

		::System::Void _ctor(::Proto::ShopLimitData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopLimitData*))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA__CCTOR_OFFSET))();
		}

		static ::Proto::ShopLimitData* CreateInstance()
		{
			return ((::Proto::ShopLimitData*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_BuyCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_GET_BUYCOUNT_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_BuyLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_SET_BUYLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ShopLimitData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ShopLimitData*&))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ShopLimitData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopLimitData*&))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_BuyCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_SET_BUYCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ShopLimitData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ShopLimitData*))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ShopLimitData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopLimitData*))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_LimitId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_GET_LIMITID_OFFSET))(this);
		}

		::System::UInt32 get_BuyLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_GET_BUYLIMIT_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ShopLimitData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ShopLimitData*))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ShopLimitData* Clone()
		{
			return ((::Proto::ShopLimitData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_LimitId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_SET_LIMITID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHOPLIMITDATA_TOSTRING_OFFSET))(this);
		}
	};
}
