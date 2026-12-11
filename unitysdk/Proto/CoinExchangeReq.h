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
namespace Proto { class CoinExchangeInfo; }
namespace System { class String; }

#define PROTO_COINEXCHANGEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x656C8E0)
#define PROTO_COINEXCHANGEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x656C910)
#define PROTO_COINEXCHANGEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x656C140)
#define PROTO_COINEXCHANGEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x656CFA0)
#define PROTO_COINEXCHANGEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x656C2B0)
#define PROTO_COINEXCHANGEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x656BEB0)
#define PROTO_COINEXCHANGEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x656CB20)
#define PROTO_COINEXCHANGEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x656C7C0)
#define PROTO_COINEXCHANGEREQ_GET_EXCHANGEINFOLIST_OFFSET UNITYSDK_OFFSET(0x656C8F0)
#define PROTO_COINEXCHANGEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x656CF60)
#define PROTO_COINEXCHANGEREQ_GET_SOURCECOINID_OFFSET UNITYSDK_OFFSET(0x656C490)
#define PROTO_COINEXCHANGEREQ_GET_TARGETCOINID_OFFSET UNITYSDK_OFFSET(0x656BE70)
#define PROTO_COINEXCHANGEREQ_GET_TARGETCOUNT_OFFSET UNITYSDK_OFFSET(0x656C2A0)
#define PROTO_COINEXCHANGEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x656CD20)
#define PROTO_COINEXCHANGEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x656CB60)
#define PROTO_COINEXCHANGEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x656D030)
#define PROTO_COINEXCHANGEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x656C440)
#define PROTO_COINEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x656CE50)
#define PROTO_COINEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x656C4B0)
#define PROTO_COINEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x656C780)
#define PROTO_COINEXCHANGEREQ_SET_SOURCECOINID_OFFSET UNITYSDK_OFFSET(0x656C900)
#define PROTO_COINEXCHANGEREQ_SET_TARGETCOINID_OFFSET UNITYSDK_OFFSET(0x656CB10)
#define PROTO_COINEXCHANGEREQ_SET_TARGETCOUNT_OFFSET UNITYSDK_OFFSET(0x656C4A0)
#define PROTO_COINEXCHANGEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x656BE80)
#define PROTO_COINEXCHANGEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x656CB30)
#define PROTO_COINEXCHANGEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x656CBF0)
#define PROTO_COINEXCHANGEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x656BDA0)
#define PROTO_COINEXCHANGEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x656BC50)

namespace Proto
{
	inline static constexpr unsigned int CoinExchangeReq_TypeDefinitionIndex = 30266;

	class CoinExchangeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::CoinExchangeInfo*>** StaticGet__repeated_exchangeInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CoinExchangeInfo*>**)Il2CppClass::FromTypeDefinitionIndex(CoinExchangeReq_TypeDefinitionIndex)->GetStaticField(0x15430, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoinExchangeReq_TypeDefinitionIndex)->GetStaticField(0x15438, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CoinExchangeInfo*>* exchangeInfoList_; // 0x20
		::System::UInt32 targetCount_; // 0x28
		::System::UInt32 sourceCoinId_; // 0x2C
		::System::UInt32 targetCoinId_; // 0x30

		::System::Void _ctor(::Proto::CoinExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_TargetCoinId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_GET_TARGETCOINID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CoinExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TargetCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_GET_TARGETCOUNT_OFFSET))(this);
		}

		static ::Proto::CoinExchangeReq* CreateInstance()
		{
			return ((::Proto::CoinExchangeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_SourceCoinId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_GET_SOURCECOINID_OFFSET))(this);
		}

		::System::Void set_TargetCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_SET_TARGETCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CoinExchangeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoinExchangeReq*&))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CoinExchangeInfo*>* get_ExchangeInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CoinExchangeInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_GET_EXCHANGEINFOLIST_OFFSET))(this);
		}

		::System::Void set_SourceCoinId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_SET_SOURCECOINID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_TargetCoinId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_SET_TARGETCOINID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::CoinExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoinExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::CoinExchangeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinExchangeReq*))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_GET_PARSER_OFFSET))();
		}

		::Proto::CoinExchangeReq* Clone()
		{
			return ((::Proto::CoinExchangeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::CoinExchangeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinExchangeReq*&))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
