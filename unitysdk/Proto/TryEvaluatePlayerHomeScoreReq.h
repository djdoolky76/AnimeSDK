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

#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72BD9E0)
#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72BDA10)
#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x72BD740)
#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x72BDCF0)
#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72BDEE0)
#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72BDA50)
#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x72BDA00)
#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72BD8A0)
#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72BD7D0)
#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72BDAF0)
#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72BD9F0)
#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72BDDF0)
#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72BDF90)
#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72BD810)
#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72BDAE0)
#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72BD860)
#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72BDFE0)
#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x72BDA20)
#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x72BDC20)
#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72BD9C0)
#define PROTO_TRYEVALUATEPLAYERHOMESCOREREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x72BD720)

namespace Proto
{
	inline static constexpr unsigned int TryEvaluatePlayerHomeScoreReq_TypeDefinitionIndex = 36913;

	class TryEvaluatePlayerHomeScoreReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TryEvaluatePlayerHomeScoreReq_TypeDefinitionIndex)->GetStaticField(0x1CC70, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TryEvaluatePlayerHomeScoreReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryEvaluatePlayerHomeScoreReq*))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::TryEvaluatePlayerHomeScoreReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryEvaluatePlayerHomeScoreReq*))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TryEvaluatePlayerHomeScoreReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TryEvaluatePlayerHomeScoreReq*))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::TryEvaluatePlayerHomeScoreReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryEvaluatePlayerHomeScoreReq*))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::TryEvaluatePlayerHomeScoreReq* Clone()
		{
			return ((::Proto::TryEvaluatePlayerHomeScoreReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TryEvaluatePlayerHomeScoreReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TryEvaluatePlayerHomeScoreReq*&))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::TryEvaluatePlayerHomeScoreReq* CreateInstance()
		{
			return ((::Proto::TryEvaluatePlayerHomeScoreReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::TryEvaluatePlayerHomeScoreReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TryEvaluatePlayerHomeScoreReq*&))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRYEVALUATEPLAYERHOMESCOREREQ_TOSTRING_OFFSET))(this);
		}
	};
}
