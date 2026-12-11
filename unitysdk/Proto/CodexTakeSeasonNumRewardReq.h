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

#define PROTO_CODEXTAKESEASONNUMREWARDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BF25D0)
#define PROTO_CODEXTAKESEASONNUMREWARDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BF2180)
#define PROTO_CODEXTAKESEASONNUMREWARDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BF23C0)
#define PROTO_CODEXTAKESEASONNUMREWARDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6BF24B0)
#define PROTO_CODEXTAKESEASONNUMREWARDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BF27E0)
#define PROTO_CODEXTAKESEASONNUMREWARDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BF2010)
#define PROTO_CODEXTAKESEASONNUMREWARDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BF27A0)
#define PROTO_CODEXTAKESEASONNUMREWARDREQ_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6BF2790)
#define PROTO_CODEXTAKESEASONNUMREWARDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BF22A0)
#define PROTO_CODEXTAKESEASONNUMREWARDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BF2890)
#define PROTO_CODEXTAKESEASONNUMREWARDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BF28D0)
#define PROTO_CODEXTAKESEASONNUMREWARDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BF26F0)
#define PROTO_CODEXTAKESEASONNUMREWARDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BF1F10)
#define PROTO_CODEXTAKESEASONNUMREWARDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BF2740)
#define PROTO_CODEXTAKESEASONNUMREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BF2200)
#define PROTO_CODEXTAKESEASONNUMREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BF25E0)
#define PROTO_CODEXTAKESEASONNUMREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BF2260)
#define PROTO_CODEXTAKESEASONNUMREWARDREQ_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6BF2730)
#define PROTO_CODEXTAKESEASONNUMREWARDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BF2700)
#define PROTO_CODEXTAKESEASONNUMREWARDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BF27B0)
#define PROTO_CODEXTAKESEASONNUMREWARDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BF20B0)
#define PROTO_CODEXTAKESEASONNUMREWARDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BF2490)
#define PROTO_CODEXTAKESEASONNUMREWARDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6BF2450)

namespace Proto
{
	inline static constexpr unsigned int CodexTakeSeasonNumRewardReq_TypeDefinitionIndex = 33668;

	class CodexTakeSeasonNumRewardReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTakeSeasonNumRewardReq_TypeDefinitionIndex)->GetStaticField(0x1A0B0, 2);
		}
		::System::UInt32 configId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CodexTakeSeasonNumRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSeasonNumRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CodexTakeSeasonNumRewardReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSeasonNumRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTakeSeasonNumRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSeasonNumRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CodexTakeSeasonNumRewardReq* Clone()
		{
			return ((::Proto::CodexTakeSeasonNumRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::CodexTakeSeasonNumRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSeasonNumRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTakeSeasonNumRewardReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTakeSeasonNumRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::CodexTakeSeasonNumRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTakeSeasonNumRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CodexTakeSeasonNumRewardReq* CreateInstance()
		{
			return ((::Proto::CodexTakeSeasonNumRewardReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESEASONNUMREWARDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
