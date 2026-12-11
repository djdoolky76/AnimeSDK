#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BackPackType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SORTBAGREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DBBA70)
#define PROTO_SORTBAGREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DBB190)
#define PROTO_SORTBAGREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DBB100)
#define PROTO_SORTBAGREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7DBB7D0)
#define PROTO_SORTBAGREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DBB930)
#define PROTO_SORTBAGREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DBB5C0)
#define PROTO_SORTBAGREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DBB4B0)
#define PROTO_SORTBAGREQ_GET_BAGTYPE_OFFSET UNITYSDK_OFFSET(0x7DBB760)
#define PROTO_SORTBAGREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DBB220)
#define PROTO_SORTBAGREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DBBB70)
#define PROTO_SORTBAGREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DBB770)
#define PROTO_SORTBAGREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DBB380)
#define PROTO_SORTBAGREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DBB4C0)
#define PROTO_SORTBAGREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DBB780)
#define PROTO_SORTBAGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DBBA10)
#define PROTO_SORTBAGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DBBA80)
#define PROTO_SORTBAGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DBB340)
#define PROTO_SORTBAGREQ_SET_BAGTYPE_OFFSET UNITYSDK_OFFSET(0x7DBBA00)
#define PROTO_SORTBAGREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DBB730)
#define PROTO_SORTBAGREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DBBB40)
#define PROTO_SORTBAGREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DBB660)
#define PROTO_SORTBAGREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DBB8F0)
#define PROTO_SORTBAGREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7DBB9E0)

namespace Proto
{
	inline static constexpr unsigned int SortBagReq_TypeDefinitionIndex = 39261;

	class SortBagReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SortBagReq_TypeDefinitionIndex)->GetStaticField(0x1EFF8, 2);
		}
		::Proto::BackPackType bagType_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SortBagReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SortBagReq*))((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SortBagReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SortBagReq*))((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SortBagReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SortBagReq*&))((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::BackPackType get_BagType()
		{
			return ((::Proto::BackPackType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ_GET_BAGTYPE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SortBagReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SortBagReq*))((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SortBagReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SortBagReq*&))((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SortBagReq* Clone()
		{
			return ((::Proto::SortBagReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::SortBagReq* CreateInstance()
		{
			return ((::Proto::SortBagReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_BagType(::Proto::BackPackType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BackPackType))((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ_SET_BAGTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SortBagReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SortBagReq*))((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SORTBAGREQ_GET_PARSER_OFFSET))();
		}
	};
}
