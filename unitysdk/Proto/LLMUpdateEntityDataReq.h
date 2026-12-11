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
namespace Proto { class LLMObjectEntityFullData; }
namespace System { class String; }

#define PROTO_LLMUPDATEENTITYDATAREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CA0BB0)
#define PROTO_LLMUPDATEENTITYDATAREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C9FCE0)
#define PROTO_LLMUPDATEENTITYDATAREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C9FFC0)
#define PROTO_LLMUPDATEENTITYDATAREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6C9FD80)
#define PROTO_LLMUPDATEENTITYDATAREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CA0790)
#define PROTO_LLMUPDATEENTITYDATAREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CA0270)
#define PROTO_LLMUPDATEENTITYDATAREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CA0A40)
#define PROTO_LLMUPDATEENTITYDATAREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CA0150)
#define PROTO_LLMUPDATEENTITYDATAREQ_GET_ENTITIES_OFFSET UNITYSDK_OFFSET(0x6CA0C30)
#define PROTO_LLMUPDATEENTITYDATAREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CA0620)
#define PROTO_LLMUPDATEENTITYDATAREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CA0BC0)
#define PROTO_LLMUPDATEENTITYDATAREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CA0660)
#define PROTO_LLMUPDATEENTITYDATAREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C9FE10)
#define PROTO_LLMUPDATEENTITYDATAREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CA0920)
#define PROTO_LLMUPDATEENTITYDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C9FC20)
#define PROTO_LLMUPDATEENTITYDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CA0C40)
#define PROTO_LLMUPDATEENTITYDATAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CA0110)
#define PROTO_LLMUPDATEENTITYDATAREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C9FD50)
#define PROTO_LLMUPDATEENTITYDATAREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CA0B80)
#define PROTO_LLMUPDATEENTITYDATAREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CA0A50)
#define PROTO_LLMUPDATEENTITYDATAREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C9FE80)
#define PROTO_LLMUPDATEENTITYDATAREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6CA0970)

namespace Proto
{
	inline static constexpr unsigned int LLMUpdateEntityDataReq_TypeDefinitionIndex = 34110;

	class LLMUpdateEntityDataReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::LLMObjectEntityFullData*>** StaticGet__repeated_entities_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::LLMObjectEntityFullData*>**)Il2CppClass::FromTypeDefinitionIndex(LLMUpdateEntityDataReq_TypeDefinitionIndex)->GetStaticField(0x1A2D0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LLMUpdateEntityDataReq_TypeDefinitionIndex)->GetStaticField(0x1A2D8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LLMObjectEntityFullData*>* entities_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEENTITYDATAREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEENTITYDATAREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::LLMUpdateEntityDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateEntityDataReq*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEENTITYDATAREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEENTITYDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEENTITYDATAREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEENTITYDATAREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::LLMUpdateEntityDataReq* Clone()
		{
			return ((::Proto::LLMUpdateEntityDataReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEENTITYDATAREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEENTITYDATAREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEENTITYDATAREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LLMUpdateEntityDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateEntityDataReq*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEENTITYDATAREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEENTITYDATAREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEENTITYDATAREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::LLMUpdateEntityDataReq* CreateInstance()
		{
			return ((::Proto::LLMUpdateEntityDataReq*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEENTITYDATAREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::LLMUpdateEntityDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LLMUpdateEntityDataReq*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEENTITYDATAREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEENTITYDATAREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::LLMUpdateEntityDataReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateEntityDataReq*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEENTITYDATAREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEENTITYDATAREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEENTITYDATAREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LLMObjectEntityFullData*>* get_Entities()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::LLMObjectEntityFullData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEENTITYDATAREQ_GET_ENTITIES_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LLMUpdateEntityDataReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LLMUpdateEntityDataReq*&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEENTITYDATAREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::LLMUpdateEntityDataReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateEntityDataReq*&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEENTITYDATAREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEENTITYDATAREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
