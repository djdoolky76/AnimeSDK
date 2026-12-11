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
namespace Proto { class CombineLuckyBagItem; }
namespace System { class String; }

#define PROTO_COMBINELUCKYBAGREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82C4A10)
#define PROTO_COMBINELUCKYBAGREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82C4A20)
#define PROTO_COMBINELUCKYBAGREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x82C3AD0)
#define PROTO_COMBINELUCKYBAGREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x82C4720)
#define PROTO_COMBINELUCKYBAGREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82C47E0)
#define PROTO_COMBINELUCKYBAGREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82C3ED0)
#define PROTO_COMBINELUCKYBAGREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x82C4C80)
#define PROTO_COMBINELUCKYBAGREQ_GET_COMBINELUCKYBAGITEMLIST_OFFSET UNITYSDK_OFFSET(0x82C3D00)
#define PROTO_COMBINELUCKYBAGREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82C4150)
#define PROTO_COMBINELUCKYBAGREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82C45B0)
#define PROTO_COMBINELUCKYBAGREQ_GET_TARGETCOUNT_OFFSET UNITYSDK_OFFSET(0x82C49D0)
#define PROTO_COMBINELUCKYBAGREQ_GET_TARGETLUCKYBAGID_OFFSET UNITYSDK_OFFSET(0x82C49C0)
#define PROTO_COMBINELUCKYBAGREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82C4BB0)
#define PROTO_COMBINELUCKYBAGREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82C45F0)
#define PROTO_COMBINELUCKYBAGREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82C3E60)
#define PROTO_COMBINELUCKYBAGREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82C4970)
#define PROTO_COMBINELUCKYBAGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82C39E0)
#define PROTO_COMBINELUCKYBAGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82C43A0)
#define PROTO_COMBINELUCKYBAGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82C4C40)
#define PROTO_COMBINELUCKYBAGREQ_SET_TARGETCOUNT_OFFSET UNITYSDK_OFFSET(0x82C4BA0)
#define PROTO_COMBINELUCKYBAGREQ_SET_TARGETLUCKYBAGID_OFFSET UNITYSDK_OFFSET(0x82C4C90)
#define PROTO_COMBINELUCKYBAGREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82C47B0)
#define PROTO_COMBINELUCKYBAGREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x82C49E0)
#define PROTO_COMBINELUCKYBAGREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x82C4270)
#define PROTO_COMBINELUCKYBAGREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82C3D10)
#define PROTO_COMBINELUCKYBAGREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x82C3C30)

namespace Proto
{
	inline static constexpr unsigned int CombineLuckyBagReq_TypeDefinitionIndex = 28692;

	class CombineLuckyBagReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::CombineLuckyBagItem*>** StaticGet__repeated_combineLuckyBagItemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CombineLuckyBagItem*>**)Il2CppClass::FromTypeDefinitionIndex(CombineLuckyBagReq_TypeDefinitionIndex)->GetStaticField(0x16038, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CombineLuckyBagReq_TypeDefinitionIndex)->GetStaticField(0x16040, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CombineLuckyBagItem*>* combineLuckyBagItemList_; // 0x20
		::System::UInt32 targetLuckyBagId_; // 0x28
		::System::UInt32 targetCount_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CombineLuckyBagReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CombineLuckyBagReq*))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CombineLuckyBagItem*>* get_CombineLuckyBagItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CombineLuckyBagItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_GET_COMBINELUCKYBAGITEMLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CombineLuckyBagReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CombineLuckyBagReq*&))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::CombineLuckyBagReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CombineLuckyBagReq*))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CombineLuckyBagReq* Clone()
		{
			return ((::Proto::CombineLuckyBagReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::CombineLuckyBagReq* CreateInstance()
		{
			return ((::Proto::CombineLuckyBagReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_TargetLuckyBagId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_GET_TARGETLUCKYBAGID_OFFSET))(this);
		}

		::System::UInt32 get_TargetCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_GET_TARGETCOUNT_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_TargetCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_SET_TARGETCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::CombineLuckyBagReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CombineLuckyBagReq*))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CombineLuckyBagReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CombineLuckyBagReq*&))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::CombineLuckyBagReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CombineLuckyBagReq*))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TargetLuckyBagId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COMBINELUCKYBAGREQ_SET_TARGETLUCKYBAGID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
