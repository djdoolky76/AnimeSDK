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

#define PROTO_AIQUEUECANCELRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8229C10)
#define PROTO_AIQUEUECANCELRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8229B80)
#define PROTO_AIQUEUECANCELRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8229310)
#define PROTO_AIQUEUECANCELRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8229650)
#define PROTO_AIQUEUECANCELRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82291F0)
#define PROTO_AIQUEUECANCELRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8229900)
#define PROTO_AIQUEUECANCELRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x8229B60)
#define PROTO_AIQUEUECANCELRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8229530)
#define PROTO_AIQUEUECANCELRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82298B0)
#define PROTO_AIQUEUECANCELRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8229C00)
#define PROTO_AIQUEUECANCELRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8229B70)
#define PROTO_AIQUEUECANCELRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8229A00)
#define PROTO_AIQUEUECANCELRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8229770)
#define PROTO_AIQUEUECANCELRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82292A0)
#define PROTO_AIQUEUECANCELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82299A0)
#define PROTO_AIQUEUECANCELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82293A0)
#define PROTO_AIQUEUECANCELRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82294F0)
#define PROTO_AIQUEUECANCELRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x82298F0)
#define PROTO_AIQUEUECANCELRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8229B30)
#define PROTO_AIQUEUECANCELRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x8229CF0)
#define PROTO_AIQUEUECANCELRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8229C20)
#define PROTO_AIQUEUECANCELRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8229870)
#define PROTO_AIQUEUECANCELRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x82292F0)

namespace Proto
{
	inline static constexpr unsigned int AiQueueCancelRsp_TypeDefinitionIndex = 28373;

	class AiQueueCancelRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AiQueueCancelRsp_TypeDefinitionIndex)->GetStaticField(0x20388, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AiQueueCancelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueCancelRsp*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP__CCTOR_OFFSET))();
		}

		static ::Proto::AiQueueCancelRsp* CreateInstance()
		{
			return ((::Proto::AiQueueCancelRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::AiQueueCancelRsp* Clone()
		{
			return ((::Proto::AiQueueCancelRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::AiQueueCancelRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueCancelRsp*&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::AiQueueCancelRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AiQueueCancelRsp*&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::AiQueueCancelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueCancelRsp*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AiQueueCancelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AiQueueCancelRsp*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::AiQueueCancelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AiQueueCancelRsp*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AIQUEUECANCELRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
