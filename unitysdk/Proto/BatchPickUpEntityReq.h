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

#define PROTO_BATCHPICKUPENTITYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62CB970)
#define PROTO_BATCHPICKUPENTITYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62CC0F0)
#define PROTO_BATCHPICKUPENTITYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x62CBE10)
#define PROTO_BATCHPICKUPENTITYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x62CBB70)
#define PROTO_BATCHPICKUPENTITYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62CBFB0)
#define PROTO_BATCHPICKUPENTITYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62CB750)
#define PROTO_BATCHPICKUPENTITYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x62CBA40)
#define PROTO_BATCHPICKUPENTITYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62CBA50)
#define PROTO_BATCHPICKUPENTITYREQ_GET_ENTITYGUIDLIST_OFFSET UNITYSDK_OFFSET(0x62CC0B0)
#define PROTO_BATCHPICKUPENTITYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62CB980)
#define PROTO_BATCHPICKUPENTITYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62CC0C0)
#define PROTO_BATCHPICKUPENTITYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62CBBE0)
#define PROTO_BATCHPICKUPENTITYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62CB600)
#define PROTO_BATCHPICKUPENTITYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62CB9C0)
#define PROTO_BATCHPICKUPENTITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62CBD10)
#define PROTO_BATCHPICKUPENTITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62CC160)
#define PROTO_BATCHPICKUPENTITYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62CBDD0)
#define PROTO_BATCHPICKUPENTITYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62CB940)
#define PROTO_BATCHPICKUPENTITYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x62CBA10)
#define PROTO_BATCHPICKUPENTITYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x62CBED0)
#define PROTO_BATCHPICKUPENTITYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62CB8D0)
#define PROTO_BATCHPICKUPENTITYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x62CB840)

namespace Proto
{
	inline static constexpr unsigned int BatchPickUpEntityReq_TypeDefinitionIndex = 26475;

	class BatchPickUpEntityReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_entityGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(BatchPickUpEntityReq_TypeDefinitionIndex)->GetStaticField(0x11EE0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BatchPickUpEntityReq_TypeDefinitionIndex)->GetStaticField(0x11EE8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* entityGuidList_; // 0x20

		::System::Void _ctor(::Proto::BatchPickUpEntityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchPickUpEntityReq*))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BatchPickUpEntityReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchPickUpEntityReq*&))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::BatchPickUpEntityReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BatchPickUpEntityReq*&))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::BatchPickUpEntityReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BatchPickUpEntityReq*))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::BatchPickUpEntityReq* Clone()
		{
			return ((::Proto::BatchPickUpEntityReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BatchPickUpEntityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchPickUpEntityReq*))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::BatchPickUpEntityReq* CreateInstance()
		{
			return ((::Proto::BatchPickUpEntityReq*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_EntityGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYREQ_GET_ENTITYGUIDLIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::BatchPickUpEntityReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchPickUpEntityReq*))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BATCHPICKUPENTITYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
