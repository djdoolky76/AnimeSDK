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
namespace Proto { class Conjuncts; }
namespace System { class String; }

#define PROTO_CONJUNCTIVENORMALFORM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6563F50)
#define PROTO_CONJUNCTIVENORMALFORM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65644F0)
#define PROTO_CONJUNCTIVENORMALFORM_CLEAR_OFFSET UNITYSDK_OFFSET(0x6563CA0)
#define PROTO_CONJUNCTIVENORMALFORM_CLONE_OFFSET UNITYSDK_OFFSET(0x6563910)
#define PROTO_CONJUNCTIVENORMALFORM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65646D0)
#define PROTO_CONJUNCTIVENORMALFORM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6564060)
#define PROTO_CONJUNCTIVENORMALFORM_EQUALS_OFFSET UNITYSDK_OFFSET(0x6564690)
#define PROTO_CONJUNCTIVENORMALFORM_GET_CONJUNCTLIST_OFFSET UNITYSDK_OFFSET(0x6564050)
#define PROTO_CONJUNCTIVENORMALFORM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6563F90)
#define PROTO_CONJUNCTIVENORMALFORM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65643F0)
#define PROTO_CONJUNCTIVENORMALFORM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6564560)
#define PROTO_CONJUNCTIVENORMALFORM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6563DF0)
#define PROTO_CONJUNCTIVENORMALFORM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6563980)
#define PROTO_CONJUNCTIVENORMALFORM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65638C0)
#define PROTO_CONJUNCTIVENORMALFORM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6563E60)
#define PROTO_CONJUNCTIVENORMALFORM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6563B30)
#define PROTO_CONJUNCTIVENORMALFORM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6563F60)
#define PROTO_CONJUNCTIVENORMALFORM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65646A0)
#define PROTO_CONJUNCTIVENORMALFORM_WRITETO_OFFSET UNITYSDK_OFFSET(0x6563F20)
#define PROTO_CONJUNCTIVENORMALFORM__CCTOR_OFFSET UNITYSDK_OFFSET(0x6563BB0)
#define PROTO_CONJUNCTIVENORMALFORM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6564420)
#define PROTO_CONJUNCTIVENORMALFORM__CTOR_OFFSET UNITYSDK_OFFSET(0x65639F0)

namespace Proto
{
	inline static constexpr unsigned int ConjunctiveNormalForm_TypeDefinitionIndex = 30242;

	class ConjunctiveNormalForm : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ConjunctiveNormalForm_TypeDefinitionIndex)->GetStaticField(0x12638, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::Conjuncts*>** StaticGet__repeated_conjunctList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Conjuncts*>**)Il2CppClass::FromTypeDefinitionIndex(ConjunctiveNormalForm_TypeDefinitionIndex)->GetStaticField(0x12640, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Conjuncts*>* conjunctList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ConjunctiveNormalForm* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConjunctiveNormalForm*))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ConjunctiveNormalForm*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ConjunctiveNormalForm*&))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::ConjunctiveNormalForm* Clone()
		{
			return ((::Proto::ConjunctiveNormalForm*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::ConjunctiveNormalForm* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConjunctiveNormalForm*))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Conjuncts*>* get_ConjunctList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Conjuncts*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM_GET_CONJUNCTLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ConjunctiveNormalForm*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConjunctiveNormalForm*&))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ConjunctiveNormalForm* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConjunctiveNormalForm*))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::ConjunctiveNormalForm* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ConjunctiveNormalForm*))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM_TOSTRING_OFFSET))(this);
		}

		static ::Proto::ConjunctiveNormalForm* CreateInstance()
		{
			return ((::Proto::ConjunctiveNormalForm*(*)())((::PBYTE)hIl2Cpp + PROTO_CONJUNCTIVENORMALFORM_CREATEINSTANCE_OFFSET))();
		}
	};
}
