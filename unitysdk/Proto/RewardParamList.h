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
namespace Proto { class RewardParam; }
namespace System { class String; }

#define PROTO_REWARDPARAMLIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FF0A20)
#define PROTO_REWARDPARAMLIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FF0270)
#define PROTO_REWARDPARAMLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FF0BF0)
#define PROTO_REWARDPARAMLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x6FF0B60)
#define PROTO_REWARDPARAMLIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FF0090)
#define PROTO_REWARDPARAMLIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FF0680)
#define PROTO_REWARDPARAMLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FF02E0)
#define PROTO_REWARDPARAMLIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FEFF70)
#define PROTO_REWARDPARAMLIST_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0x6FF0DE0)
#define PROTO_REWARDPARAMLIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FEFEF0)
#define PROTO_REWARDPARAMLIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FF0D70)
#define PROTO_REWARDPARAMLIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FF0A30)
#define PROTO_REWARDPARAMLIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FF0610)
#define PROTO_REWARDPARAMLIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FF0220)
#define PROTO_REWARDPARAMLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FEFD60)
#define PROTO_REWARDPARAMLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FF02F0)
#define PROTO_REWARDPARAMLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FEFF30)
#define PROTO_REWARDPARAMLIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FF04A0)
#define PROTO_REWARDPARAMLIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FF0D40)
#define PROTO_REWARDPARAMLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FF0370)
#define PROTO_REWARDPARAMLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FF04D0)
#define PROTO_REWARDPARAMLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x6FEFE20)

namespace Proto
{
	inline static constexpr unsigned int RewardParamList_TypeDefinitionIndex = 35292;

	class RewardParamList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::RewardParam*>** StaticGet__repeated_itemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RewardParam*>**)Il2CppClass::FromTypeDefinitionIndex(RewardParamList_TypeDefinitionIndex)->GetStaticField(0x1BD60, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RewardParamList_TypeDefinitionIndex)->GetStaticField(0x1BD68, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardParam*>* itemList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::RewardParamList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardParamList*))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::RewardParamList* CreateInstance()
		{
			return ((::Proto::RewardParamList*(*)())((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RewardParamList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RewardParamList*))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::RewardParamList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardParamList*&))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::RewardParamList* Clone()
		{
			return ((::Proto::RewardParamList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::RewardParamList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RewardParamList*&))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::RewardParamList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardParamList*))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardParam*>* get_ItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardParam*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST_GET_ITEMLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RewardParamList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardParamList*))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAMLIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
