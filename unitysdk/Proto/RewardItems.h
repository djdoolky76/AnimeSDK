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
namespace Proto { class RewardItemData; }
namespace System { class String; }

#define PROTO_REWARDITEMS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D59910)
#define PROTO_REWARDITEMS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D59BF0)
#define PROTO_REWARDITEMS_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D59690)
#define PROTO_REWARDITEMS_CLONE_OFFSET UNITYSDK_OFFSET(0x6D5A200)
#define PROTO_REWARDITEMS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D5A280)
#define PROTO_REWARDITEMS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D59CB0)
#define PROTO_REWARDITEMS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D5A0B0)
#define PROTO_REWARDITEMS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D59820)
#define PROTO_REWARDITEMS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D597C0)
#define PROTO_REWARDITEMS_GET_REWARDITEMLIST_OFFSET UNITYSDK_OFFSET(0x6D5A0A0)
#define PROTO_REWARDITEMS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D59AC0)
#define PROTO_REWARDITEMS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D59920)
#define PROTO_REWARDITEMS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D59C60)
#define PROTO_REWARDITEMS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D5A1C0)
#define PROTO_REWARDITEMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D5A000)
#define PROTO_REWARDITEMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D59990)
#define PROTO_REWARDITEMS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D597F0)
#define PROTO_REWARDITEMS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D5A250)
#define PROTO_REWARDITEMS_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D598E0)
#define PROTO_REWARDITEMS__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D595A0)
#define PROTO_REWARDITEMS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D5A0C0)
#define PROTO_REWARDITEMS__CTOR_OFFSET UNITYSDK_OFFSET(0x6D59A10)

namespace Proto
{
	inline static constexpr unsigned int RewardItems_TypeDefinitionIndex = 34523;

	class RewardItems : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RewardItems_TypeDefinitionIndex)->GetStaticField(0x1AC40, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::RewardItemData*>** StaticGet__repeated_rewardItemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RewardItemData*>**)Il2CppClass::FromTypeDefinitionIndex(RewardItems_TypeDefinitionIndex)->GetStaticField(0x1AC48, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>* rewardItemList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RewardItems* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::RewardItems* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RewardItems*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*&))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>* get_RewardItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS_GET_REWARDITEMLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RewardItems* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::RewardItems* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::RewardItems*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RewardItems*&))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::RewardItems* Clone()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS_TOSTRING_OFFSET))(this);
		}

		static ::Proto::RewardItems* CreateInstance()
		{
			return ((::Proto::RewardItems*(*)())((::PBYTE)hIl2Cpp + PROTO_REWARDITEMS_CREATEINSTANCE_OFFSET))();
		}
	};
}
