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
namespace Proto { class NewBlueprintStatData; }
namespace System { class String; }

#define PROTO_QUERYNEWBLUEPRINTSTATRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C11F10)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C12400)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C11BA0)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7C11570)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C117B0)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C11F30)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C123E0)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C11D40)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C12510)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C11F20)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP_GET_STATLIST_OFFSET UNITYSDK_OFFSET(0x7C123F0)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C11E60)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C11A70)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C11600)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C11940)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C122E0)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C12550)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C11D00)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C11A60)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C123B0)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C11EE0)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C121B0)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C11990)
#define PROTO_QUERYNEWBLUEPRINTSTATRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7C11670)

namespace Proto
{
	inline static constexpr unsigned int QueryNewBlueprintStatRsp_TypeDefinitionIndex = 38263;

	class QueryNewBlueprintStatRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QueryNewBlueprintStatRsp_TypeDefinitionIndex)->GetStaticField(0x1DB08, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NewBlueprintStatData*>** StaticGet__repeated_statList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NewBlueprintStatData*>**)Il2CppClass::FromTypeDefinitionIndex(QueryNewBlueprintStatRsp_TypeDefinitionIndex)->GetStaticField(0x1DB10, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NewBlueprintStatData*>* statList_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::QueryNewBlueprintStatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryNewBlueprintStatRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP__CTOR_1_OFFSET))(this);
		}

		::Proto::QueryNewBlueprintStatRsp* Clone()
		{
			return ((::Proto::QueryNewBlueprintStatRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP_CLONE_OFFSET))(this);
		}

		static ::Proto::QueryNewBlueprintStatRsp* CreateInstance()
		{
			return ((::Proto::QueryNewBlueprintStatRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::QueryNewBlueprintStatRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QueryNewBlueprintStatRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::QueryNewBlueprintStatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryNewBlueprintStatRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::QueryNewBlueprintStatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryNewBlueprintStatRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::QueryNewBlueprintStatRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QueryNewBlueprintStatRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NewBlueprintStatData*>* get_StatList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NewBlueprintStatData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP_GET_STATLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::QueryNewBlueprintStatRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryNewBlueprintStatRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYNEWBLUEPRINTSTATRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
