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

#define PROTO_LLMUPDATEOUTLOOKRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6271530)
#define PROTO_LLMUPDATEOUTLOOKRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6271960)
#define PROTO_LLMUPDATEOUTLOOKRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6271B30)
#define PROTO_LLMUPDATEOUTLOOKRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6271D40)
#define PROTO_LLMUPDATEOUTLOOKRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6271F20)
#define PROTO_LLMUPDATEOUTLOOKRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62718C0)
#define PROTO_LLMUPDATEOUTLOOKRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6271520)
#define PROTO_LLMUPDATEOUTLOOKRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6271C20)
#define PROTO_LLMUPDATEOUTLOOKRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6271780)
#define PROTO_LLMUPDATEOUTLOOKRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6271BC0)
#define PROTO_LLMUPDATEOUTLOOKRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6271EE0)
#define PROTO_LLMUPDATEOUTLOOKRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6271650)
#define PROTO_LLMUPDATEOUTLOOKRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62717C0)
#define PROTO_LLMUPDATEOUTLOOKRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6271E90)
#define PROTO_LLMUPDATEOUTLOOKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6271FD0)
#define PROTO_LLMUPDATEOUTLOOKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62719E0)
#define PROTO_LLMUPDATEOUTLOOKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6271BE0)
#define PROTO_LLMUPDATEOUTLOOKRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6271BD0)
#define PROTO_LLMUPDATEOUTLOOKRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6271EF0)
#define PROTO_LLMUPDATEOUTLOOKRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6271E60)
#define PROTO_LLMUPDATEOUTLOOKRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6271540)
#define PROTO_LLMUPDATEOUTLOOKRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6271610)
#define PROTO_LLMUPDATEOUTLOOKRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6271500)

namespace Proto
{
	inline static constexpr unsigned int LLMUpdateOutLookRsp_TypeDefinitionIndex = 26254;

	class LLMUpdateOutLookRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LLMUpdateOutLookRsp_TypeDefinitionIndex)->GetStaticField(0x123B0, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::LLMUpdateOutLookRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateOutLookRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::LLMUpdateOutLookRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LLMUpdateOutLookRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::LLMUpdateOutLookRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateOutLookRsp*&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::LLMUpdateOutLookRsp* Clone()
		{
			return ((::Proto::LLMUpdateOutLookRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::LLMUpdateOutLookRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateOutLookRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::LLMUpdateOutLookRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LLMUpdateOutLookRsp*&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::LLMUpdateOutLookRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateOutLookRsp*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::LLMUpdateOutLookRsp* CreateInstance()
		{
			return ((::Proto::LLMUpdateOutLookRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEOUTLOOKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
