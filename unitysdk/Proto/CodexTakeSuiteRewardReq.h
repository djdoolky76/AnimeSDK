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

#define PROTO_CODEXTAKESUITEREWARDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D9A8C0)
#define PROTO_CODEXTAKESUITEREWARDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D9A500)
#define PROTO_CODEXTAKESUITEREWARDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D9A9D0)
#define PROTO_CODEXTAKESUITEREWARDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6D9A200)
#define PROTO_CODEXTAKESUITEREWARDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D9AAA0)
#define PROTO_CODEXTAKESUITEREWARDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D9A160)
#define PROTO_CODEXTAKESUITEREWARDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D9AA90)
#define PROTO_CODEXTAKESUITEREWARDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D9A6F0)
#define PROTO_CODEXTAKESUITEREWARDREQ_GET_ID_OFFSET UNITYSDK_OFFSET(0x6D9A3A0)
#define PROTO_CODEXTAKESUITEREWARDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D9A360)
#define PROTO_CODEXTAKESUITEREWARDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D9A690)
#define PROTO_CODEXTAKESUITEREWARDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D9A3D0)
#define PROTO_CODEXTAKESUITEREWARDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D9A060)
#define PROTO_CODEXTAKESUITEREWARDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D9A870)
#define PROTO_CODEXTAKESUITEREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D9A810)
#define PROTO_CODEXTAKESUITEREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D9A580)
#define PROTO_CODEXTAKESUITEREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D9A6B0)
#define PROTO_CODEXTAKESUITEREWARDREQ_SET_ID_OFFSET UNITYSDK_OFFSET(0x6D9A6A0)
#define PROTO_CODEXTAKESUITEREWARDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D9AA60)
#define PROTO_CODEXTAKESUITEREWARDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D9A9A0)
#define PROTO_CODEXTAKESUITEREWARDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D9A8D0)
#define PROTO_CODEXTAKESUITEREWARDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D9A320)
#define PROTO_CODEXTAKESUITEREWARDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6D9A3B0)

namespace Proto
{
	inline static constexpr unsigned int CodexTakeSuiteRewardReq_TypeDefinitionIndex = 26885;

	class CodexTakeSuiteRewardReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTakeSuiteRewardReq_TypeDefinitionIndex)->GetStaticField(0x1AD10, 2);
		}
		::System::UInt32 id_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CodexTakeSuiteRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSuiteRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::CodexTakeSuiteRewardReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSuiteRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::CodexTakeSuiteRewardReq* Clone()
		{
			return ((::Proto::CodexTakeSuiteRewardReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ_GET_ID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::CodexTakeSuiteRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSuiteRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTakeSuiteRewardReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTakeSuiteRewardReq*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTakeSuiteRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTakeSuiteRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CodexTakeSuiteRewardReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTakeSuiteRewardReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CodexTakeSuiteRewardReq* CreateInstance()
		{
			return ((::Proto::CodexTakeSuiteRewardReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAKESUITEREWARDREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
