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

#define PROTO_CODEXTAKETOPICMEDALREWARDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C4B0A0)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C4B680)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C4B0B0)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7C4B140)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C4BAA0)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C4B460)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C4B970)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C4B980)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ_GET_ID_OFFSET UNITYSDK_OFFSET(0x7C4BB90)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ_GET_MEDALLEVEL_OFFSET UNITYSDK_OFFSET(0x7C4B330)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C4B510)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C4B780)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C4B550)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C4B1D0)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C4B410)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C4BBB0)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C4B7C0)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C4BB50)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ_SET_ID_OFFSET UNITYSDK_OFFSET(0x7C4BC60)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ_SET_MEDALLEVEL_OFFSET UNITYSDK_OFFSET(0x7C4BBA0)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C4BC30)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C4B070)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C4B340)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C4B7A0)
#define PROTO_CODEXTAKETOPICMEDALREWARDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7C4B2E0)

namespace Proto
{
	inline static constexpr unsigned int CodexTakeTopicMedalRewardReq_TypeDefinitionIndex = 38398;

	class CodexTakeTopicMedalRewardReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTakeTopicMedalRewardReq_TypeDefinitionIndex)->GetStaticField(0x1B570, 2);
		}
		::System::UInt32 medalLevel_; // 0x20
		::System::UInt32 id_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CodexTakeTopicMedalRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTopicMedalRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::CodexTakeTopicMedalRewardReq* Clone()
		{
			return ((::Proto::CodexTakeTopicMedalRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_MedalLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ_GET_MEDALLEVEL_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTakeTopicMedalRewardReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTakeTopicMedalRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::CodexTakeTopicMedalRewardReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTopicMedalRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::CodexTakeTopicMedalRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTopicMedalRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTakeTopicMedalRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeTopicMedalRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::CodexTakeTopicMedalRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTakeTopicMedalRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::CodexTakeTopicMedalRewardReq* CreateInstance()
		{
			return ((::Proto::CodexTakeTopicMedalRewardReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ_GET_ID_OFFSET))(this);
		}

		::System::Void set_MedalLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ_SET_MEDALLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKETOPICMEDALREWARDREQ_SET_ID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
