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
namespace Proto { class NewBlueprintBriefData; }
namespace System { class String; }

#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FACEE0)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FADF40)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FACEF0)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7FAE0F0)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FAD100)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FAD300)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FADF30)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP_GET_BRIEFLIST_OFFSET UNITYSDK_OFFSET(0x7FADEB0)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP_GET_COPIEDBRIEFLIST_OFFSET UNITYSDK_OFFSET(0x7FAE060)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FAD780)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FAE070)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FADF20)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FADCF0)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FAD1F0)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FAD290)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FAD1A0)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FAD8A0)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FADB60)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FAE0B0)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FAD0F0)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FADEC0)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FADEF0)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FAD9C0)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FADE20)
#define PROTO_QUERYNEWBLUEPRINTBRIEFRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7FACD70)

namespace Proto
{
	inline static constexpr unsigned int QueryNewBlueprintBriefRsp_TypeDefinitionIndex = 40106;

	class QueryNewBlueprintBriefRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QueryNewBlueprintBriefRsp_TypeDefinitionIndex)->GetStaticField(0x1DAE0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NewBlueprintBriefData*>** StaticGet__repeated_copiedBriefList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NewBlueprintBriefData*>**)Il2CppClass::FromTypeDefinitionIndex(QueryNewBlueprintBriefRsp_TypeDefinitionIndex)->GetStaticField(0x1DAE8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NewBlueprintBriefData*>** StaticGet__repeated_briefList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NewBlueprintBriefData*>**)Il2CppClass::FromTypeDefinitionIndex(QueryNewBlueprintBriefRsp_TypeDefinitionIndex)->GetStaticField(0x1DAF0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NewBlueprintBriefData*>* copiedBriefList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NewBlueprintBriefData*>* briefList_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::QueryNewBlueprintBriefRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryNewBlueprintBriefRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::QueryNewBlueprintBriefRsp* CreateInstance()
		{
			return ((::Proto::QueryNewBlueprintBriefRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::QueryNewBlueprintBriefRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryNewBlueprintBriefRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::QueryNewBlueprintBriefRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryNewBlueprintBriefRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::QueryNewBlueprintBriefRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryNewBlueprintBriefRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::QueryNewBlueprintBriefRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QueryNewBlueprintBriefRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NewBlueprintBriefData*>* get_BriefList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NewBlueprintBriefData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP_GET_BRIEFLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::QueryNewBlueprintBriefRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QueryNewBlueprintBriefRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NewBlueprintBriefData*>* get_CopiedBriefList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NewBlueprintBriefData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP_GET_COPIEDBRIEFLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::QueryNewBlueprintBriefRsp* Clone()
		{
			return ((::Proto::QueryNewBlueprintBriefRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTBRIEFRSP_CLONE_OFFSET))(this);
		}
	};
}
