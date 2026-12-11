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

#define PROTO_TESTCLIENTAUTHORITYMERGEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67C4210)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67C4600)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x67C3950)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x67C4850)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67C4350)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67C3BD0)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x67C4840)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ_GET_DELTALIST_OFFSET UNITYSDK_OFFSET(0x67C3B50)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67C3EC0)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ_GET_ENTITYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x67C40E0)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67C4A90)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67C4B00)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67C46E0)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67C3B60)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67C44E0)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67C40F0)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67C3FE0)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67C46A0)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ_SET_ENTITYSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x67C4C60)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67C4C30)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x67C4AD0)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x67C4220)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67C4530)
#define PROTO_TESTCLIENTAUTHORITYMERGEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x67C48E0)

namespace Proto
{
	inline static constexpr unsigned int TestClientAuthorityMergeReq_TypeDefinitionIndex = 26520;

	class TestClientAuthorityMergeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TestClientAuthorityMergeReq_TypeDefinitionIndex)->GetStaticField(0x17230, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::RepEntityDelta*>** StaticGet__repeated_deltaList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RepEntityDelta*>**)Il2CppClass::FromTypeDefinitionIndex(TestClientAuthorityMergeReq_TypeDefinitionIndex)->GetStaticField(0x17238, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntityDelta*>* deltaList_; // 0x20
		::Proto::RepEntitySnapshot* entitySnapshot_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TestClientAuthorityMergeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestClientAuthorityMergeReq*))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntityDelta*>* get_DeltaList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepEntityDelta*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ_GET_DELTALIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TestClientAuthorityMergeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestClientAuthorityMergeReq*&))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::RepEntitySnapshot* get_EntitySnapshot()
		{
			return ((::Proto::RepEntitySnapshot*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ_GET_ENTITYSNAPSHOT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::TestClientAuthorityMergeReq* CreateInstance()
		{
			return ((::Proto::TestClientAuthorityMergeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TestClientAuthorityMergeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestClientAuthorityMergeReq*))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::TestClientAuthorityMergeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TestClientAuthorityMergeReq*))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TestClientAuthorityMergeReq* Clone()
		{
			return ((::Proto::TestClientAuthorityMergeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::TestClientAuthorityMergeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestClientAuthorityMergeReq*))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TestClientAuthorityMergeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TestClientAuthorityMergeReq*&))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_EntitySnapshot(::Proto::RepEntitySnapshot* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepEntitySnapshot*))((::PBYTE)hIl2Cpp + PROTO_TESTCLIENTAUTHORITYMERGEREQ_SET_ENTITYSNAPSHOT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
