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
namespace Proto { class UpdateMemoryReq; }
namespace System { class String; }

#define PROTO_BATCHUPDATEMEMORYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64E9FF0)
#define PROTO_BATCHUPDATEMEMORYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64EA110)
#define PROTO_BATCHUPDATEMEMORYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x64E9BC0)
#define PROTO_BATCHUPDATEMEMORYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x64EA000)
#define PROTO_BATCHUPDATEMEMORYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64EA250)
#define PROTO_BATCHUPDATEMEMORYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64E9580)
#define PROTO_BATCHUPDATEMEMORYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x64E9E90)
#define PROTO_BATCHUPDATEMEMORYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64E99A0)
#define PROTO_BATCHUPDATEMEMORYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64EA0E0)
#define PROTO_BATCHUPDATEMEMORYREQ_GET_UPDATELIST_OFFSET UNITYSDK_OFFSET(0x64EA380)
#define PROTO_BATCHUPDATEMEMORYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64EA070)
#define PROTO_BATCHUPDATEMEMORYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64E9D60)
#define PROTO_BATCHUPDATEMEMORYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64E9510)
#define PROTO_BATCHUPDATEMEMORYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64E9950)
#define PROTO_BATCHUPDATEMEMORYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64EA160)
#define PROTO_BATCHUPDATEMEMORYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64E9D10)
#define PROTO_BATCHUPDATEMEMORYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64EA220)
#define PROTO_BATCHUPDATEMEMORYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64E9F90)
#define PROTO_BATCHUPDATEMEMORYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x64E9FC0)
#define PROTO_BATCHUPDATEMEMORYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x64E9EA0)
#define PROTO_BATCHUPDATEMEMORYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64E9AC0)
#define PROTO_BATCHUPDATEMEMORYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x64E98A0)

namespace Proto
{
	inline static constexpr unsigned int BatchUpdateMemoryReq_TypeDefinitionIndex = 29932;

	class BatchUpdateMemoryReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::UpdateMemoryReq*>** StaticGet__repeated_updateList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::UpdateMemoryReq*>**)Il2CppClass::FromTypeDefinitionIndex(BatchUpdateMemoryReq_TypeDefinitionIndex)->GetStaticField(0x14DF8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BatchUpdateMemoryReq_TypeDefinitionIndex)->GetStaticField(0x14E00, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::UpdateMemoryReq*>* updateList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BatchUpdateMemoryReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchUpdateMemoryReq*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYREQ__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::BatchUpdateMemoryReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchUpdateMemoryReq*&))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::BatchUpdateMemoryReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BatchUpdateMemoryReq*&))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::BatchUpdateMemoryReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchUpdateMemoryReq*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::BatchUpdateMemoryReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BatchUpdateMemoryReq*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::BatchUpdateMemoryReq* Clone()
		{
			return ((::Proto::BatchUpdateMemoryReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::BatchUpdateMemoryReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchUpdateMemoryReq*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::BatchUpdateMemoryReq* CreateInstance()
		{
			return ((::Proto::BatchUpdateMemoryReq*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::UpdateMemoryReq*>* get_UpdateList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::UpdateMemoryReq*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYREQ_GET_UPDATELIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATEMEMORYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
