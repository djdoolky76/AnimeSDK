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

#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C59F60)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C5A800)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C5A6B0)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7C5A080)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C5A740)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C5A610)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C5A5C0)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7C5A600)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C59E40)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C5A880)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C5A3C0)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C5A340)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C5A1A0)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C5A370)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C5A2E0)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C59F70)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C5A8C0)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7C5A7F0)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C5A900)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C5A5D0)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C5A4F0)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C5A2A0)
#define PROTO_CODEXTAKECREATURETAGNUMREWARDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7C5A350)

namespace Proto
{
	inline static constexpr unsigned int CodexTakeCreatureTagNumRewardReq_TypeDefinitionIndex = 38444;

	class CodexTakeCreatureTagNumRewardReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTakeCreatureTagNumRewardReq_TypeDefinitionIndex)->GetStaticField(0x1B540, 2);
		}
		::System::UInt32 configId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CodexTakeCreatureTagNumRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeCreatureTagNumRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CodexTakeCreatureTagNumRewardReq* Clone()
		{
			return ((::Proto::CodexTakeCreatureTagNumRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::CodexTakeCreatureTagNumRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeCreatureTagNumRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTakeCreatureTagNumRewardReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTakeCreatureTagNumRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::CodexTakeCreatureTagNumRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTakeCreatureTagNumRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTakeCreatureTagNumRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeCreatureTagNumRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CodexTakeCreatureTagNumRewardReq* CreateInstance()
		{
			return ((::Proto::CodexTakeCreatureTagNumRewardReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CodexTakeCreatureTagNumRewardReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeCreatureTagNumRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKECREATURETAGNUMREWARDREQ_TOSTRING_OFFSET))(this);
		}
	};
}
