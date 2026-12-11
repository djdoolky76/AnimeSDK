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
namespace Proto { class RepEntityDelta; }
namespace Proto { class RepEntitySnapshot; }
namespace System { class String; }

#define PROTO_TESTCLIENTAUTHORITYMERGERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DACF20)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DAD390)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DAD530)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7DAD300)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DAD110)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DACB10)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DAD850)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_GET_CLIENTENTITYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x7DAD9C0)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_GET_DELTALIST_OFFSET UNITYSDK_OFFSET(0x7DAD2F0)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DAC630)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_GET_ENTITYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x7DAD0F0)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_GET_MERGEENTITYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x7DAD100)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DACA60)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7DAD9B0)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DAD860)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DAC750)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DACAA0)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DAD2A0)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DACF30)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DABF30)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DAC5F0)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_SET_CLIENTENTITYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x7DAD990)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_SET_ENTITYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x7DAD9A0)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_SET_MERGEENTITYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x7DADB00)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7DAD840)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DAC5C0)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DACEF0)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DAD9D0)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DAC4F0)
#define PROTO_TESTCLIENTAUTHORITYMERGERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7DAC240)

namespace Proto
{
	inline static constexpr unsigned int TestClientAuthorityMergeRsp_TypeDefinitionIndex = 39223;

	class TestClientAuthorityMergeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::RepEntityDelta*>** StaticGet__repeated_deltaList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RepEntityDelta*>**)Il2CppClass::FromTypeDefinitionIndex(TestClientAuthorityMergeRsp_TypeDefinitionIndex)->GetStaticField(0x1AA20, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TestClientAuthorityMergeRsp_TypeDefinitionIndex)->GetStaticField(0x1AA28, 2);
		}
		::Proto::RepEntitySnapshot* mergeEntitySnapshot_; // 0x20
		::Proto::RepEntitySnapshot* clientEntitySnapshot_; // 0x28
		::Proto::RepEntitySnapshot* entitySnapshot_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntityDelta*>* deltaList_; // 0x38
		::System::Int32 retcode_; // 0x40

		::System::Void _ctor(::Proto::TestClientAuthorityMergeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestClientAuthorityMergeRsp*))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TestClientAuthorityMergeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestClientAuthorityMergeRsp*))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::TestClientAuthorityMergeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestClientAuthorityMergeRsp*&))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::RepEntitySnapshot* get_EntitySnapshot()
		{
			return ((::Proto::RepEntitySnapshot*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_GET_ENTITYSNAPSHOT_OFFSET))(this);
		}

		::Proto::RepEntitySnapshot* get_MergeEntitySnapshot()
		{
			return ((::Proto::RepEntitySnapshot*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_GET_MERGEENTITYSNAPSHOT_OFFSET))(this);
		}

		static ::Proto::TestClientAuthorityMergeRsp* CreateInstance()
		{
			return ((::Proto::TestClientAuthorityMergeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntityDelta*>* get_DeltaList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntityDelta*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_GET_DELTALIST_OFFSET))(this);
		}

		::Proto::TestClientAuthorityMergeRsp* Clone()
		{
			return ((::Proto::TestClientAuthorityMergeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::TestClientAuthorityMergeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestClientAuthorityMergeRsp*))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::TestClientAuthorityMergeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TestClientAuthorityMergeRsp*))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ClientEntitySnapshot(::Proto::RepEntitySnapshot* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepEntitySnapshot*))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_SET_CLIENTENTITYSNAPSHOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EntitySnapshot(::Proto::RepEntitySnapshot* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepEntitySnapshot*))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_SET_ENTITYSNAPSHOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TestClientAuthorityMergeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TestClientAuthorityMergeRsp*&))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::RepEntitySnapshot* get_ClientEntitySnapshot()
		{
			return ((::Proto::RepEntitySnapshot*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_GET_CLIENTENTITYSNAPSHOT_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_MergeEntitySnapshot(::Proto::RepEntitySnapshot* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepEntitySnapshot*))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGERSP_SET_MERGEENTITYSNAPSHOT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
