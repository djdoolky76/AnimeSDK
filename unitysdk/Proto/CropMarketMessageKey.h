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

#define PROTO_CROPMARKETMESSAGEKEY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62F0890)
#define PROTO_CROPMARKETMESSAGEKEY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62F05B0)
#define PROTO_CROPMARKETMESSAGEKEY_CLEAR_OFFSET UNITYSDK_OFFSET(0x62F09A0)
#define PROTO_CROPMARKETMESSAGEKEY_CLONE_OFFSET UNITYSDK_OFFSET(0x62F0A30)
#define PROTO_CROPMARKETMESSAGEKEY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62F0ED0)
#define PROTO_CROPMARKETMESSAGEKEY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62F08F0)
#define PROTO_CROPMARKETMESSAGEKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0x62F05A0)
#define PROTO_CROPMARKETMESSAGEKEY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62F03C0)
#define PROTO_CROPMARKETMESSAGEKEY_GET_MARKETID_OFFSET UNITYSDK_OFFSET(0x62F0EB0)
#define PROTO_CROPMARKETMESSAGEKEY_GET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0x62F0C90)
#define PROTO_CROPMARKETMESSAGEKEY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62F0C50)
#define PROTO_CROPMARKETMESSAGEKEY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62F0CA0)
#define PROTO_CROPMARKETMESSAGEKEY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62F0580)
#define PROTO_CROPMARKETMESSAGEKEY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62F0AC0)
#define PROTO_CROPMARKETMESSAGEKEY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62F08A0)
#define PROTO_CROPMARKETMESSAGEKEY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62F0BD0)
#define PROTO_CROPMARKETMESSAGEKEY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62F06B0)
#define PROTO_CROPMARKETMESSAGEKEY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62F0380)
#define PROTO_CROPMARKETMESSAGEKEY_SET_MARKETID_OFFSET UNITYSDK_OFFSET(0x62F0EC0)
#define PROTO_CROPMARKETMESSAGEKEY_SET_MESSAGEID_OFFSET UNITYSDK_OFFSET(0x62F0DD0)
#define PROTO_CROPMARKETMESSAGEKEY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62F0550)
#define PROTO_CROPMARKETMESSAGEKEY_WRITETO_OFFSET UNITYSDK_OFFSET(0x62F0860)
#define PROTO_CROPMARKETMESSAGEKEY__CCTOR_OFFSET UNITYSDK_OFFSET(0x62F0DE0)
#define PROTO_CROPMARKETMESSAGEKEY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62F0530)
#define PROTO_CROPMARKETMESSAGEKEY__CTOR_OFFSET UNITYSDK_OFFSET(0x62F04E0)

namespace Proto
{
	inline static constexpr unsigned int CropMarketMessageKey_TypeDefinitionIndex = 28867;

	class CropMarketMessageKey : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CropMarketMessageKey_TypeDefinitionIndex)->GetStaticField(0x12668, 2);
		}
		::System::UInt32 marketId_; // 0x20
		::System::UInt32 messageId_; // 0x24

		::System::Void _ctor(::Proto::CropMarketMessageKey* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMarketMessageKey*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CropMarketMessageKey* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMarketMessageKey*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::CropMarketMessageKey* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CropMarketMessageKey*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CropMarketMessageKey*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CropMarketMessageKey*&))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::CropMarketMessageKey* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMarketMessageKey*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CropMarketMessageKey* Clone()
		{
			return ((::Proto::CropMarketMessageKey*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CropMarketMessageKey*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CropMarketMessageKey*&))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_MessageId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY_GET_MESSAGEID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_MessageId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY_SET_MESSAGEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MarketId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY_GET_MARKETID_OFFSET))(this);
		}

		::System::Void set_MarketId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY_SET_MARKETID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CropMarketMessageKey* CreateInstance()
		{
			return ((::Proto::CropMarketMessageKey*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CROPMARKETMESSAGEKEY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
