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

#define PROTO_UNLOCKSOUVENIRSLOTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72478E0)
#define PROTO_UNLOCKSOUVENIRSLOTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7247590)
#define PROTO_UNLOCKSOUVENIRSLOTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7247850)
#define PROTO_UNLOCKSOUVENIRSLOTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x72478F0)
#define PROTO_UNLOCKSOUVENIRSLOTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7247290)
#define PROTO_UNLOCKSOUVENIRSLOTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7247690)
#define PROTO_UNLOCKSOUVENIRSLOTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7247230)
#define PROTO_UNLOCKSOUVENIRSLOTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7247420)
#define PROTO_UNLOCKSOUVENIRSLOTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7247540)
#define PROTO_UNLOCKSOUVENIRSLOTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7247720)
#define PROTO_UNLOCKSOUVENIRSLOTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7247580)
#define PROTO_UNLOCKSOUVENIRSLOTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72475A0)
#define PROTO_UNLOCKSOUVENIRSLOTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7247340)
#define PROTO_UNLOCKSOUVENIRSLOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7247390)
#define PROTO_UNLOCKSOUVENIRSLOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7247280)
#define PROTO_UNLOCKSOUVENIRSLOTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72473E0)
#define PROTO_UNLOCKSOUVENIRSLOTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7247200)
#define PROTO_UNLOCKSOUVENIRSLOTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x72479F0)
#define PROTO_UNLOCKSOUVENIRSLOTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7247A20)
#define PROTO_UNLOCKSOUVENIRSLOTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7247260)
#define PROTO_UNLOCKSOUVENIRSLOTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7247240)

namespace Proto
{
	inline static constexpr unsigned int UnlockSouvenirSlotReq_TypeDefinitionIndex = 36673;

	class UnlockSouvenirSlotReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UnlockSouvenirSlotReq_TypeDefinitionIndex)->GetStaticField(0x1C330, 2);
		}

		::System::Void _ctor(::Proto::UnlockSouvenirSlotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockSouvenirSlotReq*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTREQ__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UnlockSouvenirSlotReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UnlockSouvenirSlotReq*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::UnlockSouvenirSlotReq* CreateInstance()
		{
			return ((::Proto::UnlockSouvenirSlotReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::UnlockSouvenirSlotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockSouvenirSlotReq*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UnlockSouvenirSlotReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockSouvenirSlotReq*&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::UnlockSouvenirSlotReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UnlockSouvenirSlotReq*&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::UnlockSouvenirSlotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockSouvenirSlotReq*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::UnlockSouvenirSlotReq* Clone()
		{
			return ((::Proto::UnlockSouvenirSlotReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
