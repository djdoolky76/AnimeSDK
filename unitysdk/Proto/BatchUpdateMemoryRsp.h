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

#define PROTO_BATCHUPDATEMEMORYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6ADCA60)
#define PROTO_BATCHUPDATEMEMORYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6ADD290)
#define PROTO_BATCHUPDATEMEMORYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6ADC990)
#define PROTO_BATCHUPDATEMEMORYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6ADCEC0)
#define PROTO_BATCHUPDATEMEMORYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6ADCA70)
#define PROTO_BATCHUPDATEMEMORYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6ADC8F0)
#define PROTO_BATCHUPDATEMEMORYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6ADCA20)
#define PROTO_BATCHUPDATEMEMORYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6ADCBD0)
#define PROTO_BATCHUPDATEMEMORYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6ADCCF0)
#define PROTO_BATCHUPDATEMEMORYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6ADD0E0)
#define PROTO_BATCHUPDATEMEMORYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6ADD280)
#define PROTO_BATCHUPDATEMEMORYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6ADD0F0)
#define PROTO_BATCHUPDATEMEMORYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6ADCFE0)
#define PROTO_BATCHUPDATEMEMORYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6ADCB20)
#define PROTO_BATCHUPDATEMEMORYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6ADD220)
#define PROTO_BATCHUPDATEMEMORYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6ADCD70)
#define PROTO_BATCHUPDATEMEMORYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6ADCB90)
#define PROTO_BATCHUPDATEMEMORYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6ADC8E0)
#define PROTO_BATCHUPDATEMEMORYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6ADD310)
#define PROTO_BATCHUPDATEMEMORYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6ADCA30)
#define PROTO_BATCHUPDATEMEMORYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6ADD340)
#define PROTO_BATCHUPDATEMEMORYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6ADCB70)
#define PROTO_BATCHUPDATEMEMORYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6ADCD30)

namespace Proto
{
	inline static constexpr unsigned int BatchUpdateMemoryRsp_TypeDefinitionIndex = 33328;

	class BatchUpdateMemoryRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BatchUpdateMemoryRsp_TypeDefinitionIndex)->GetStaticField(0x17490, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::BatchUpdateMemoryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchUpdateMemoryRsp*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP__CCTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::BatchUpdateMemoryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchUpdateMemoryRsp*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::BatchUpdateMemoryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BatchUpdateMemoryRsp*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::BatchUpdateMemoryRsp* CreateInstance()
		{
			return ((::Proto::BatchUpdateMemoryRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::BatchUpdateMemoryRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BatchUpdateMemoryRsp*&))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BatchUpdateMemoryRsp* Clone()
		{
			return ((::Proto::BatchUpdateMemoryRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::BatchUpdateMemoryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchUpdateMemoryRsp*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BatchUpdateMemoryRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchUpdateMemoryRsp*&))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
