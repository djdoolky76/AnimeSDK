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

#define PROTO_USEITEMWATERINGCANPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D9CCC0)
#define PROTO_USEITEMWATERINGCANPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D9CE60)
#define PROTO_USEITEMWATERINGCANPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D9C910)
#define PROTO_USEITEMWATERINGCANPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x7D9D260)
#define PROTO_USEITEMWATERINGCANPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D9D500)
#define PROTO_USEITEMWATERINGCANPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D9CFB0)
#define PROTO_USEITEMWATERINGCANPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D9D250)
#define PROTO_USEITEMWATERINGCANPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D9D130)
#define PROTO_USEITEMWATERINGCANPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D9CA10)
#define PROTO_USEITEMWATERINGCANPARAM_GET_SCARECROWENTITYGUIDLIST_OFFSET UNITYSDK_OFFSET(0x7D9CA50)
#define PROTO_USEITEMWATERINGCANPARAM_GET_TARGETGUIDLIST_OFFSET UNITYSDK_OFFSET(0x7D9D2F0)
#define PROTO_USEITEMWATERINGCANPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D9D300)
#define PROTO_USEITEMWATERINGCANPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D9CB60)
#define PROTO_USEITEMWATERINGCANPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D9CF40)
#define PROTO_USEITEMWATERINGCANPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D9CEF0)
#define PROTO_USEITEMWATERINGCANPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D9CA60)
#define PROTO_USEITEMWATERINGCANPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D9D440)
#define PROTO_USEITEMWATERINGCANPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D9D0F0)
#define PROTO_USEITEMWATERINGCANPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D9D4D0)
#define PROTO_USEITEMWATERINGCANPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D9CC90)
#define PROTO_USEITEMWATERINGCANPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D9D350)
#define PROTO_USEITEMWATERINGCANPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D9CDC0)
#define PROTO_USEITEMWATERINGCANPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x7D9CCD0)

namespace Proto
{
	inline static constexpr unsigned int UseItemWateringCanParam_TypeDefinitionIndex = 39170;

	class UseItemWateringCanParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UseItemWateringCanParam_TypeDefinitionIndex)->GetStaticField(0x1E8E0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_targetGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(UseItemWateringCanParam_TypeDefinitionIndex)->GetStaticField(0x1E8E8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_scarecrowEntityGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(UseItemWateringCanParam_TypeDefinitionIndex)->GetStaticField(0x1E8F0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* scarecrowEntityGuidList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* targetGuidList_; // 0x28

		::System::Void _ctor(::Proto::UseItemWateringCanParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemWateringCanParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_ScarecrowEntityGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM_GET_SCARECROWENTITYGUIDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::UseItemWateringCanParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UseItemWateringCanParam*&))((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::UseItemWateringCanParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemWateringCanParam*&))((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::UseItemWateringCanParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemWateringCanParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UseItemWateringCanParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UseItemWateringCanParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UseItemWateringCanParam* Clone()
		{
			return ((::Proto::UseItemWateringCanParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_TargetGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM_GET_TARGETGUIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::UseItemWateringCanParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemWateringCanParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM_TOSTRING_OFFSET))(this);
		}

		static ::Proto::UseItemWateringCanParam* CreateInstance()
		{
			return ((::Proto::UseItemWateringCanParam*(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMWATERINGCANPARAM_CREATEINSTANCE_OFFSET))();
		}
	};
}
