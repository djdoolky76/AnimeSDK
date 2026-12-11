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

#define PROTO_FINISHORDERCELEBRATIONREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6854EE0)
#define PROTO_FINISHORDERCELEBRATIONREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6854820)
#define PROTO_FINISHORDERCELEBRATIONREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6854790)
#define PROTO_FINISHORDERCELEBRATIONREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x68548E0)
#define PROTO_FINISHORDERCELEBRATIONREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68545C0)
#define PROTO_FINISHORDERCELEBRATIONREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68546F0)
#define PROTO_FINISHORDERCELEBRATIONREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6854B00)
#define PROTO_FINISHORDERCELEBRATIONREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6854470)
#define PROTO_FINISHORDERCELEBRATIONREQ_GET_ORDERCFGID_OFFSET UNITYSDK_OFFSET(0x6854B10)
#define PROTO_FINISHORDERCELEBRATIONREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6854CC0)
#define PROTO_FINISHORDERCELEBRATIONREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6854C50)
#define PROTO_FINISHORDERCELEBRATIONREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6854B20)
#define PROTO_FINISHORDERCELEBRATIONREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6854A00)
#define PROTO_FINISHORDERCELEBRATIONREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6854670)
#define PROTO_FINISHORDERCELEBRATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6854C60)
#define PROTO_FINISHORDERCELEBRATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6854DD0)
#define PROTO_FINISHORDERCELEBRATIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6854430)
#define PROTO_FINISHORDERCELEBRATIONREQ_SET_ORDERCFGID_OFFSET UNITYSDK_OFFSET(0x68546E0)
#define PROTO_FINISHORDERCELEBRATIONREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6854590)
#define PROTO_FINISHORDERCELEBRATIONREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6854EF0)
#define PROTO_FINISHORDERCELEBRATIONREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6854D00)
#define PROTO_FINISHORDERCELEBRATIONREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68546C0)
#define PROTO_FINISHORDERCELEBRATIONREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x68548A0)

namespace Proto
{
	inline static constexpr unsigned int FinishOrderCelebrationReq_TypeDefinitionIndex = 31741;

	class FinishOrderCelebrationReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishOrderCelebrationReq_TypeDefinitionIndex)->GetStaticField(0x174D8, 2);
		}
		::System::UInt32 orderCfgId_; // 0x20

		::System::Void _ctor(::Proto::FinishOrderCelebrationReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishOrderCelebrationReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::FinishOrderCelebrationReq* CreateInstance()
		{
			return ((::Proto::FinishOrderCelebrationReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_OrderCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ_SET_ORDERCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::FinishOrderCelebrationReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishOrderCelebrationReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::FinishOrderCelebrationReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FinishOrderCelebrationReq*&))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::FinishOrderCelebrationReq* Clone()
		{
			return ((::Proto::FinishOrderCelebrationReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FinishOrderCelebrationReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FinishOrderCelebrationReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::FinishOrderCelebrationReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishOrderCelebrationReq*&))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_OrderCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ_GET_ORDERCFGID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::FinishOrderCelebrationReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishOrderCelebrationReq*))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHORDERCELEBRATIONREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
