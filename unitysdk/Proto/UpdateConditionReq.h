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
namespace Proto { class Condition; }
namespace System { class String; }

#define PROTO_UPDATECONDITIONREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xBB6EA20)
#define PROTO_UPDATECONDITIONREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xBB6F180)
#define PROTO_UPDATECONDITIONREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0xBB6EB60)
#define PROTO_UPDATECONDITIONREQ_CLONE_OFFSET UNITYSDK_OFFSET(0xBB6F290)
#define PROTO_UPDATECONDITIONREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBB6E630)
#define PROTO_UPDATECONDITIONREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xBB6F390)
#define PROTO_UPDATECONDITIONREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0xBB6F770)
#define PROTO_UPDATECONDITIONREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBB6E8D0)
#define PROTO_UPDATECONDITIONREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xBB6F210)
#define PROTO_UPDATECONDITIONREQ_GET_REPLACECONDITIONLIST_OFFSET UNITYSDK_OFFSET(0xBB6F250)
#define PROTO_UPDATECONDITIONREQ_GET_REPLACEWORLDCONDITIONLIST_OFFSET UNITYSDK_OFFSET(0xBB6EF00)
#define PROTO_UPDATECONDITIONREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xBB6F0E0)
#define PROTO_UPDATECONDITIONREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xBB6EA30)
#define PROTO_UPDATECONDITIONREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0xBB6F320)
#define PROTO_UPDATECONDITIONREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xBB6E6D0)
#define PROTO_UPDATECONDITIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xBB6ED60)
#define PROTO_UPDATECONDITIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xBB6EE60)
#define PROTO_UPDATECONDITIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xBB6E890)
#define PROTO_UPDATECONDITIONREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBB6F260)
#define PROTO_UPDATECONDITIONREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0xBB6E9F0)
#define PROTO_UPDATECONDITIONREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0xBB6EF10)
#define PROTO_UPDATECONDITIONREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBB6F060)
#define PROTO_UPDATECONDITIONREQ__CTOR_OFFSET UNITYSDK_OFFSET(0xBB6E720)

namespace Proto
{
	inline static constexpr unsigned int UpdateConditionReq_TypeDefinitionIndex = 10066;

	class UpdateConditionReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::Condition*>** StaticGet__repeated_replaceConditionList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Condition*>**)Il2CppClass::FromTypeDefinitionIndex(UpdateConditionReq_TypeDefinitionIndex)->GetStaticField(0xCF10, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateConditionReq_TypeDefinitionIndex)->GetStaticField(0xCF18, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::Condition*>** StaticGet__repeated_replaceWorldConditionList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Condition*>**)Il2CppClass::FromTypeDefinitionIndex(UpdateConditionReq_TypeDefinitionIndex)->GetStaticField(0xCF20, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Condition*>* replaceWorldConditionList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Condition*>* replaceConditionList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::UpdateConditionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateConditionReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::UpdateConditionReq* CreateInstance()
		{
			return ((::Proto::UpdateConditionReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateConditionReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateConditionReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Condition*>* get_ReplaceWorldConditionList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Condition*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ_GET_REPLACEWORLDCONDITIONLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::UpdateConditionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateConditionReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Condition*>* get_ReplaceConditionList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Condition*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ_GET_REPLACECONDITIONLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::UpdateConditionReq* Clone()
		{
			return ((::Proto::UpdateConditionReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateConditionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateConditionReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::UpdateConditionReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateConditionReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::UpdateConditionReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateConditionReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATECONDITIONREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
