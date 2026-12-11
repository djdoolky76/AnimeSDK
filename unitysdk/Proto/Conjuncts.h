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

#define PROTO_CONJUNCTS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D04890)
#define PROTO_CONJUNCTS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D04C60)
#define PROTO_CONJUNCTS_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D04E00)
#define PROTO_CONJUNCTS_CLONE_OFFSET UNITYSDK_OFFSET(0x6D055D0)
#define PROTO_CONJUNCTS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D049E0)
#define PROTO_CONJUNCTS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D050C0)
#define PROTO_CONJUNCTS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D050B0)
#define PROTO_CONJUNCTS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D04CD0)
#define PROTO_CONJUNCTS_GET_DISJUNCTIVELITERALLIST_OFFSET UNITYSDK_OFFSET(0x6D054D0)
#define PROTO_CONJUNCTS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D05780)
#define PROTO_CONJUNCTS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D04F50)
#define PROTO_CONJUNCTS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D04D90)
#define PROTO_CONJUNCTS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D05460)
#define PROTO_CONJUNCTS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D04B40)
#define PROTO_CONJUNCTS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D04920)
#define PROTO_CONJUNCTS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D048A0)
#define PROTO_CONJUNCTS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D05430)
#define PROTO_CONJUNCTS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D05080)
#define PROTO_CONJUNCTS_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D04860)
#define PROTO_CONJUNCTS__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D054E0)
#define PROTO_CONJUNCTS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D05640)
#define PROTO_CONJUNCTS__CTOR_OFFSET UNITYSDK_OFFSET(0x6D04B90)

namespace Proto
{
	inline static constexpr unsigned int Conjuncts_TypeDefinitionIndex = 34337;

	class Conjuncts : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Conjuncts_TypeDefinitionIndex)->GetStaticField(0x12648, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::Condition*>** StaticGet__repeated_disjunctiveLiteralList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Condition*>**)Il2CppClass::FromTypeDefinitionIndex(Conjuncts_TypeDefinitionIndex)->GetStaticField(0x12650, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Condition*>* disjunctiveLiteralList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTS__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CONJUNCTS__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::Conjuncts* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Conjuncts*))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::Conjuncts* CreateInstance()
		{
			return ((::Proto::Conjuncts*(*)())((::PBYTE)hIl2Cpp + PROTO_CONJUNCTS_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTS_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CONJUNCTS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::Conjuncts* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Conjuncts*))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTS_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::Conjuncts* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Conjuncts*))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::Conjuncts* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Conjuncts*))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::Conjuncts*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Conjuncts*&))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Condition*>* get_DisjunctiveLiteralList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Condition*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTS_GET_DISJUNCTIVELITERALLIST_OFFSET))(this);
		}

		::Proto::Conjuncts* Clone()
		{
			return ((::Proto::Conjuncts*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTS_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::Conjuncts*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Conjuncts*&))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CONJUNCTS_GET_PARSER_OFFSET))();
		}
	};
}
