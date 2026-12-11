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

#define PROTO_COINEXCHANGERESULTINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A30600)
#define PROTO_COINEXCHANGERESULTINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A303F0)
#define PROTO_COINEXCHANGERESULTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A30970)
#define PROTO_COINEXCHANGERESULTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6A311B0)
#define PROTO_COINEXCHANGERESULTINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A30760)
#define PROTO_COINEXCHANGERESULTINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A308B0)
#define PROTO_COINEXCHANGERESULTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A30860)
#define PROTO_COINEXCHANGERESULTINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A30A00)
#define PROTO_COINEXCHANGERESULTINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A30870)
#define PROTO_COINEXCHANGERESULTINFO_GET_SOURCECOINID_OFFSET UNITYSDK_OFFSET(0x6A30610)
#define PROTO_COINEXCHANGERESULTINFO_GET_SOURCECOST_OFFSET UNITYSDK_OFFSET(0x6A30620)
#define PROTO_COINEXCHANGERESULTINFO_GET_TARGETCOINID_OFFSET UNITYSDK_OFFSET(0x6A31150)
#define PROTO_COINEXCHANGERESULTINFO_GET_TARGETCOUNT_OFFSET UNITYSDK_OFFSET(0x6A31000)
#define PROTO_COINEXCHANGERESULTINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A30FB0)
#define PROTO_COINEXCHANGERESULTINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A30630)
#define PROTO_COINEXCHANGERESULTINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A31040)
#define PROTO_COINEXCHANGERESULTINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A30810)
#define PROTO_COINEXCHANGERESULTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A31260)
#define PROTO_COINEXCHANGERESULTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A30C20)
#define PROTO_COINEXCHANGERESULTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A31170)
#define PROTO_COINEXCHANGERESULTINFO_SET_SOURCECOINID_OFFSET UNITYSDK_OFFSET(0x6A30FF0)
#define PROTO_COINEXCHANGERESULTINFO_SET_SOURCECOST_OFFSET UNITYSDK_OFFSET(0x6A31250)
#define PROTO_COINEXCHANGERESULTINFO_SET_TARGETCOINID_OFFSET UNITYSDK_OFFSET(0x6A31160)
#define PROTO_COINEXCHANGERESULTINFO_SET_TARGETCOUNT_OFFSET UNITYSDK_OFFSET(0x6A30FE0)
#define PROTO_COINEXCHANGERESULTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A31010)
#define PROTO_COINEXCHANGERESULTINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A30B20)
#define PROTO_COINEXCHANGERESULTINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A30B50)
#define PROTO_COINEXCHANGERESULTINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A30F50)
#define PROTO_COINEXCHANGERESULTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6A303D0)

namespace Proto
{
	inline static constexpr unsigned int CoinExchangeResultInfo_TypeDefinitionIndex = 32915;

	class CoinExchangeResultInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoinExchangeResultInfo_TypeDefinitionIndex)->GetStaticField(0x165C0, 2);
		}
		::System::UInt32 targetCount_; // 0x20
		::System::UInt32 sourceCost_; // 0x24
		::System::UInt32 sourceCoinId_; // 0x28
		::System::UInt32 targetCoinId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CoinExchangeResultInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinExchangeResultInfo*))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SourceCoinId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_GET_SOURCECOINID_OFFSET))(this);
		}

		::System::UInt32 get_SourceCost()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_GET_SOURCECOST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::CoinExchangeResultInfo* CreateInstance()
		{
			return ((::Proto::CoinExchangeResultInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CoinExchangeResultInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoinExchangeResultInfo*))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::CoinExchangeResultInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinExchangeResultInfo*))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::CoinExchangeResultInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinExchangeResultInfo*))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TargetCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_SET_TARGETCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SourceCoinId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_SET_SOURCECOINID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TargetCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_GET_TARGETCOUNT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::CoinExchangeResultInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoinExchangeResultInfo*&))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_TargetCoinId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_GET_TARGETCOINID_OFFSET))(this);
		}

		::System::Void set_TargetCoinId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_SET_TARGETCOINID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::CoinExchangeResultInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoinExchangeResultInfo*&))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::CoinExchangeResultInfo* Clone()
		{
			return ((::Proto::CoinExchangeResultInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_SourceCost(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_SET_SOURCECOST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COINEXCHANGERESULTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
