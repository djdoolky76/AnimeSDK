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

#define PROTO_COOKRECIPETRYMATCHDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82E29F0)
#define PROTO_COOKRECIPETRYMATCHDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82E2B70)
#define PROTO_COOKRECIPETRYMATCHDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x82E2920)
#define PROTO_COOKRECIPETRYMATCHDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x82E2EE0)
#define PROTO_COOKRECIPETRYMATCHDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82E2C20)
#define PROTO_COOKRECIPETRYMATCHDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82E2830)
#define PROTO_COOKRECIPETRYMATCHDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x82E2F50)
#define PROTO_COOKRECIPETRYMATCHDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82E25B0)
#define PROTO_COOKRECIPETRYMATCHDATA_GET_ISCOOKWAREMATCHED_OFFSET UNITYSDK_OFFSET(0x82E2B60)
#define PROTO_COOKRECIPETRYMATCHDATA_GET_MATCHEDSLOTLIST_OFFSET UNITYSDK_OFFSET(0x82E2A00)
#define PROTO_COOKRECIPETRYMATCHDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82E2D70)
#define PROTO_COOKRECIPETRYMATCHDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82E2DB0)
#define PROTO_COOKRECIPETRYMATCHDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82E2A10)
#define PROTO_COOKRECIPETRYMATCHDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82E26D0)
#define PROTO_COOKRECIPETRYMATCHDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82E2D20)
#define PROTO_COOKRECIPETRYMATCHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82E2F90)
#define PROTO_COOKRECIPETRYMATCHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82E2A50)
#define PROTO_COOKRECIPETRYMATCHDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82E2570)
#define PROTO_COOKRECIPETRYMATCHDATA_SET_ISCOOKWAREMATCHED_OFFSET UNITYSDK_OFFSET(0x82E2BE0)
#define PROTO_COOKRECIPETRYMATCHDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82E2BF0)
#define PROTO_COOKRECIPETRYMATCHDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x82E2F60)
#define PROTO_COOKRECIPETRYMATCHDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x82E3070)
#define PROTO_COOKRECIPETRYMATCHDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82E2500)
#define PROTO_COOKRECIPETRYMATCHDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x82E2470)

namespace Proto
{
	inline static constexpr unsigned int CookRecipeTryMatchData_TypeDefinitionIndex = 28768;

	class CookRecipeTryMatchData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_matchedSlotList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CookRecipeTryMatchData_TypeDefinitionIndex)->GetStaticField(0x1FE18, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookRecipeTryMatchData_TypeDefinitionIndex)->GetStaticField(0x1FE20, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* matchedSlotList_; // 0x20
		::System::Boolean isCookwareMatched_; // 0x28

		::System::Void _ctor(::Proto::CookRecipeTryMatchData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeTryMatchData*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CookRecipeTryMatchData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeTryMatchData*&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::CookRecipeTryMatchData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeTryMatchData*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_MatchedSlotList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA_GET_MATCHEDSLOTLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CookRecipeTryMatchData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeTryMatchData*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsCookwareMatched()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA_GET_ISCOOKWAREMATCHED_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsCookwareMatched(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA_SET_ISCOOKWAREMATCHED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA_TOSTRING_OFFSET))(this);
		}

		static ::Proto::CookRecipeTryMatchData* CreateInstance()
		{
			return ((::Proto::CookRecipeTryMatchData*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CookRecipeTryMatchData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CookRecipeTryMatchData*&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CookRecipeTryMatchData* Clone()
		{
			return ((::Proto::CookRecipeTryMatchData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CookRecipeTryMatchData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookRecipeTryMatchData*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPETRYMATCHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
