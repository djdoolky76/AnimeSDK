#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_BATCHPICKUPENTITYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72E5DC0)
#define PROTO_BATCHPICKUPENTITYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72E6260)
#define PROTO_BATCHPICKUPENTITYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x72E5F60)
#define PROTO_BATCHPICKUPENTITYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x72E5B20)
#define PROTO_BATCHPICKUPENTITYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72E60E0)
#define PROTO_BATCHPICKUPENTITYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72E5740)
#define PROTO_BATCHPICKUPENTITYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x72E60D0)
#define PROTO_BATCHPICKUPENTITYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72E5A00)
#define PROTO_BATCHPICKUPENTITYRSP_GET_FAILGUIDLIST_OFFSET UNITYSDK_OFFSET(0x72E6060)
#define PROTO_BATCHPICKUPENTITYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72E5DD0)
#define PROTO_BATCHPICKUPENTITYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x72E64F0)
#define PROTO_BATCHPICKUPENTITYRSP_GET_SUCCGUIDLIST_OFFSET UNITYSDK_OFFSET(0x72E5F40)
#define PROTO_BATCHPICKUPENTITYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72E6070)
#define PROTO_BATCHPICKUPENTITYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72E5E10)
#define PROTO_BATCHPICKUPENTITYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72E56D0)
#define PROTO_BATCHPICKUPENTITYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72E5CA0)
#define PROTO_BATCHPICKUPENTITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72E5890)
#define PROTO_BATCHPICKUPENTITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72E6370)
#define PROTO_BATCHPICKUPENTITYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72E59C0)
#define PROTO_BATCHPICKUPENTITYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x72E5F50)
#define PROTO_BATCHPICKUPENTITYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72E6230)
#define PROTO_BATCHPICKUPENTITYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x72E5D90)
#define PROTO_BATCHPICKUPENTITYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x72E6500)
#define PROTO_BATCHPICKUPENTITYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72E5CF0)
#define PROTO_BATCHPICKUPENTITYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x72E5BB0)

namespace Proto
{
	inline static constexpr unsigned int BatchPickUpEntityRsp_TypeDefinitionIndex = 37005;

	class BatchPickUpEntityRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_failGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(BatchPickUpEntityRsp_TypeDefinitionIndex)->GetStaticField(0x1A180, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BatchPickUpEntityRsp_TypeDefinitionIndex)->GetStaticField(0x1A188, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_succGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(BatchPickUpEntityRsp_TypeDefinitionIndex)->GetStaticField(0x1A190, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* succGuidList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* failGuidList_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::BatchPickUpEntityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchPickUpEntityRsp*))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BatchPickUpEntityRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchPickUpEntityRsp*&))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::BatchPickUpEntityRsp* Clone()
		{
			return ((::Proto::BatchPickUpEntityRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BatchPickUpEntityRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BatchPickUpEntityRsp*&))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_SuccGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP_GET_SUCCGUIDLIST_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::BatchPickUpEntityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchPickUpEntityRsp*))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_FailGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP_GET_FAILGUIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::BatchPickUpEntityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchPickUpEntityRsp*))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::BatchPickUpEntityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BatchPickUpEntityRsp*))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::BatchPickUpEntityRsp* CreateInstance()
		{
			return ((::Proto::BatchPickUpEntityRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
