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

#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x828DF60)
#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x828E890)
#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x828DDA0)
#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x828E530)
#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x828E730)
#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x828DC60)
#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x828E720)
#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ_GET_BPGUIDLIST_OFFSET UNITYSDK_OFFSET(0x828E130)
#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ_GET_COPIEDBPGUIDLIST_OFFSET UNITYSDK_OFFSET(0x828E880)
#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x828E140)
#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x828E0A0)
#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x828DF70)
#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x828DBE0)
#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x828E5C0)
#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x828E0E0)
#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x828E350)
#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x828DEA0)
#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x828E450)
#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x828DC30)
#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x828DF30)
#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x828E260)
#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x828E630)
#define PROTO_QUERYNEWBLUEPRINTBRIEFREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x828E490)

namespace Proto
{
	inline static constexpr unsigned int QueryNewBlueprintBriefReq_TypeDefinitionIndex = 28598;

	class QueryNewBlueprintBriefReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_copiedBpGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(QueryNewBlueprintBriefReq_TypeDefinitionIndex)->GetStaticField(0x1DAC8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QueryNewBlueprintBriefReq_TypeDefinitionIndex)->GetStaticField(0x1DAD0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_bpGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(QueryNewBlueprintBriefReq_TypeDefinitionIndex)->GetStaticField(0x1DAD8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* bpGuidList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* copiedBpGuidList_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::QueryNewBlueprintBriefReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryNewBlueprintBriefReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::QueryNewBlueprintBriefReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryNewBlueprintBriefReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::QueryNewBlueprintBriefReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryNewBlueprintBriefReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::QueryNewBlueprintBriefReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QueryNewBlueprintBriefReq*&))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_BpGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ_GET_BPGUIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::QueryNewBlueprintBriefReq* Clone()
		{
			return ((::Proto::QueryNewBlueprintBriefReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::QueryNewBlueprintBriefReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QueryNewBlueprintBriefReq*))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::QueryNewBlueprintBriefReq* CreateInstance()
		{
			return ((::Proto::QueryNewBlueprintBriefReq*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_CopiedBpGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ_GET_COPIEDBPGUIDLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::QueryNewBlueprintBriefReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryNewBlueprintBriefReq*&))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
