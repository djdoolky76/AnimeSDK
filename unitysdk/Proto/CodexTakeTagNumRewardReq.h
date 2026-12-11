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

#define PROTO_CODEXTAKETAGNUMREWARDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D5FC00)
#define PROTO_CODEXTAKETAGNUMREWARDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D5F580)
#define PROTO_CODEXTAKETAGNUMREWARDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D5F4F0)
#define PROTO_CODEXTAKETAGNUMREWARDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7D5FD40)
#define PROTO_CODEXTAKETAGNUMREWARDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D5F800)
#define PROTO_CODEXTAKETAGNUMREWARDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D5F600)
#define PROTO_CODEXTAKETAGNUMREWARDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D5FE70)
#define PROTO_CODEXTAKETAGNUMREWARDREQ_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7D5F900)
#define PROTO_CODEXTAKETAGNUMREWARDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D5F3D0)
#define PROTO_CODEXTAKETAGNUMREWARDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D5F980)
#define PROTO_CODEXTAKETAGNUMREWARDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D5FAD0)
#define PROTO_CODEXTAKETAGNUMREWARDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D5F970)
#define PROTO_CODEXTAKETAGNUMREWARDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D5F700)
#define PROTO_CODEXTAKETAGNUMREWARDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D5F8B0)
#define PROTO_CODEXTAKETAGNUMREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D5F910)
#define PROTO_CODEXTAKETAGNUMREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D5F9C0)
#define PROTO_CODEXTAKETAGNUMREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D5F390)
#define PROTO_CODEXTAKETAGNUMREWARDREQ_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7D5FE60)
#define PROTO_CODEXTAKETAGNUMREWARDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D5FD10)
#define PROTO_CODEXTAKETAGNUMREWARDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D5FC10)
#define PROTO_CODEXTAKETAGNUMREWARDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D5FC40)
#define PROTO_CODEXTAKETAGNUMREWARDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D5F6E0)
#define PROTO_CODEXTAKETAGNUMREWARDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7D5F6A0)

namespace Proto
{
	inline static constexpr unsigned int CodexTakeTagNumRewardReq_TypeDefinitionIndex = 39016;

	class CodexTakeTagNumRewardReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTakeTagNumRewardReq_TypeDefinitionIndex)->GetStaticField(0x1B560, 2);
		}
		::System::UInt32 configId_; // 0x20

		::System::Void _ctor(::Proto::CodexTakeTagNumRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTagNumRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTakeTagNumRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTagNumRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CodexTakeTagNumRewardReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTagNumRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::CodexTakeTagNumRewardReq* CreateInstance()
		{
			return ((::Proto::CodexTakeTagNumRewardReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTakeTagNumRewardReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTakeTagNumRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::CodexTakeTagNumRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTagNumRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::CodexTakeTagNumRewardReq* Clone()
		{
			return ((::Proto::CodexTakeTagNumRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::CodexTakeTagNumRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTakeTagNumRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETAGNUMREWARDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
