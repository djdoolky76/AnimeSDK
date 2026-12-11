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

#define PROTO_RUNNINGAPPRAISALPRICECHANGE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x657C550)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x657C560)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE_CLEAR_OFFSET UNITYSDK_OFFSET(0x657C480)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE_CLONE_OFFSET UNITYSDK_OFFSET(0x657C6B0)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x657C2B0)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x657C3D0)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE_EQUALS_OFFSET UNITYSDK_OFFSET(0x657BFF0)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE_GET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x657C8A0)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x657C040)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x657BFB0)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE_GET_PRICEADJUSTID_OFFSET UNITYSDK_OFFSET(0x657CA20)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x657CA40)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x657C8C0)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x657C740)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x657C360)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x657C230)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x657CA60)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x657C000)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE_SET_DECISIONID_OFFSET UNITYSDK_OFFSET(0x657CA30)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE_SET_PRICEADJUSTID_OFFSET UNITYSDK_OFFSET(0x657C8B0)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x657C9F0)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE_WRITETO_OFFSET UNITYSDK_OFFSET(0x657C520)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE__CCTOR_OFFSET UNITYSDK_OFFSET(0x657C160)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x657C850)
#define PROTO_RUNNINGAPPRAISALPRICECHANGE__CTOR_OFFSET UNITYSDK_OFFSET(0x657C3B0)

namespace Proto
{
	inline static constexpr unsigned int RunningAppraisalPriceChange_TypeDefinitionIndex = 30307;

	class RunningAppraisalPriceChange : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RunningAppraisalPriceChange_TypeDefinitionIndex)->GetStaticField(0x15610, 2);
		}
		::System::UInt64 decisionId_; // 0x20
		::System::UInt32 priceAdjustId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RunningAppraisalPriceChange* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RunningAppraisalPriceChange*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::RunningAppraisalPriceChange* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RunningAppraisalPriceChange*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::RunningAppraisalPriceChange* CreateInstance()
		{
			return ((::Proto::RunningAppraisalPriceChange*(*)())((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::RunningAppraisalPriceChange* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RunningAppraisalPriceChange*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::RunningAppraisalPriceChange* Clone()
		{
			return ((::Proto::RunningAppraisalPriceChange*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_DecisionId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE_GET_DECISIONID_OFFSET))(this);
		}

		::System::Void set_PriceAdjustId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE_SET_PRICEADJUSTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RunningAppraisalPriceChange*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RunningAppraisalPriceChange*&))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_PriceAdjustId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE_GET_PRICEADJUSTID_OFFSET))(this);
		}

		::System::Void set_DecisionId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE_SET_DECISIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::RunningAppraisalPriceChange* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RunningAppraisalPriceChange*))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::RunningAppraisalPriceChange*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RunningAppraisalPriceChange*&))((::PBYTE)hIl2Cpp + PROTO_RUNNINGAPPRAISALPRICECHANGE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
