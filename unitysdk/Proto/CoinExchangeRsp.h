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
namespace Proto { class CoinExchangeResultInfo; }
namespace System { class String; }

#define PROTO_COINEXCHANGERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66F3FE0)
#define PROTO_COINEXCHANGERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66F4F50)
#define PROTO_COINEXCHANGERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x66F4B40)
#define PROTO_COINEXCHANGERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x66F56A0)
#define PROTO_COINEXCHANGERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66F5510)
#define PROTO_COINEXCHANGERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66F4060)
#define PROTO_COINEXCHANGERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x66F4F40)
#define PROTO_COINEXCHANGERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66F5390)
#define PROTO_COINEXCHANGERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66F4EF0)
#define PROTO_COINEXCHANGERSP_GET_RESULTLIST_OFFSET UNITYSDK_OFFSET(0x66F4D80)
#define PROTO_COINEXCHANGERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66F3FA0)
#define PROTO_COINEXCHANGERSP_GET_SOURCECOINID_OFFSET UNITYSDK_OFFSET(0x66F4D70)
#define PROTO_COINEXCHANGERSP_GET_SOURCECOST_OFFSET UNITYSDK_OFFSET(0x66F4CA0)
#define PROTO_COINEXCHANGERSP_GET_TARGETCOINID_OFFSET UNITYSDK_OFFSET(0x66F4550)
#define PROTO_COINEXCHANGERSP_GET_TARGETCOUNT_OFFSET UNITYSDK_OFFSET(0x66F4F30)
#define PROTO_COINEXCHANGERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66F4CB0)
#define PROTO_COINEXCHANGERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66F4A10)
#define PROTO_COINEXCHANGERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66F3FF0)
#define PROTO_COINEXCHANGERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66F54B0)
#define PROTO_COINEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66F4300)
#define PROTO_COINEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66F4590)
#define PROTO_COINEXCHANGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66F5730)
#define PROTO_COINEXCHANGERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66F4580)
#define PROTO_COINEXCHANGERSP_SET_SOURCECOINID_OFFSET UNITYSDK_OFFSET(0x66F4560)
#define PROTO_COINEXCHANGERSP_SET_SOURCECOST_OFFSET UNITYSDK_OFFSET(0x66F5500)
#define PROTO_COINEXCHANGERSP_SET_TARGETCOINID_OFFSET UNITYSDK_OFFSET(0x66F4D60)
#define PROTO_COINEXCHANGERSP_SET_TARGETCOUNT_OFFSET UNITYSDK_OFFSET(0x66F4570)
#define PROTO_COINEXCHANGERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66F4520)
#define PROTO_COINEXCHANGERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x66F3FB0)
#define PROTO_COINEXCHANGERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x66F5260)
#define PROTO_COINEXCHANGERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66F4D90)
#define PROTO_COINEXCHANGERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x66F4450)

namespace Proto
{
	inline static constexpr unsigned int CoinExchangeRsp_TypeDefinitionIndex = 31171;

	class CoinExchangeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::CoinExchangeResultInfo*>** StaticGet__repeated_resultList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CoinExchangeResultInfo*>**)Il2CppClass::FromTypeDefinitionIndex(CoinExchangeRsp_TypeDefinitionIndex)->GetStaticField(0x165C8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoinExchangeRsp_TypeDefinitionIndex)->GetStaticField(0x165D0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CoinExchangeResultInfo*>* resultList_; // 0x20
		::System::UInt32 targetCoinId_; // 0x28
		::System::UInt32 targetCount_; // 0x2C
		::System::Int32 retcode_; // 0x30
		::System::UInt32 sourceCoinId_; // 0x34
		::System::UInt32 sourceCost_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CoinExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP__CCTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CoinExchangeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinExchangeRsp*&))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_TargetCoinId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_GET_TARGETCOINID_OFFSET))(this);
		}

		::System::Void set_SourceCoinId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_SET_SOURCECOINID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TargetCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_SET_TARGETCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::CoinExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SourceCost()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_GET_SOURCECOST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CoinExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TargetCoinId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_SET_TARGETCOINID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SourceCoinId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_GET_SOURCECOINID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CoinExchangeResultInfo*>* get_ResultList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CoinExchangeResultInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_GET_RESULTLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_TargetCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_GET_TARGETCOUNT_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CoinExchangeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoinExchangeRsp*))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CoinExchangeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoinExchangeRsp*&))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_SourceCost(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_SET_SOURCECOST_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CoinExchangeRsp* CreateInstance()
		{
			return ((::Proto::CoinExchangeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::CoinExchangeRsp* Clone()
		{
			return ((::Proto::CoinExchangeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
