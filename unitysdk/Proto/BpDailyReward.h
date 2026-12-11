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
namespace Proto { class DailyRewardItem; }
namespace System { class String; }

#define PROTO_BPDAILYREWARD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D6CC90)
#define PROTO_BPDAILYREWARD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D6CD60)
#define PROTO_BPDAILYREWARD_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D6CB40)
#define PROTO_BPDAILYREWARD_CLONE_OFFSET UNITYSDK_OFFSET(0x7D6C550)
#define PROTO_BPDAILYREWARD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D6CF00)
#define PROTO_BPDAILYREWARD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D6C790)
#define PROTO_BPDAILYREWARD_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D6D5E0)
#define PROTO_BPDAILYREWARD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D6D260)
#define PROTO_BPDAILYREWARD_GET_ITEMLIST_OFFSET UNITYSDK_OFFSET(0x7D6CDD0)
#define PROTO_BPDAILYREWARD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D6CDE0)
#define PROTO_BPDAILYREWARD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D6D4B0)
#define PROTO_BPDAILYREWARD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D6D1B0)
#define PROTO_BPDAILYREWARD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D6C5E0)
#define PROTO_BPDAILYREWARD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D6D090)
#define PROTO_BPDAILYREWARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D6CCA0)
#define PROTO_BPDAILYREWARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D6CE80)
#define PROTO_BPDAILYREWARD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D6D220)
#define PROTO_BPDAILYREWARD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D6CE50)
#define PROTO_BPDAILYREWARD_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D6CE20)
#define PROTO_BPDAILYREWARD__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D6D380)
#define PROTO_BPDAILYREWARD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D6D0E0)
#define PROTO_BPDAILYREWARD__CTOR_OFFSET UNITYSDK_OFFSET(0x7D6C650)

namespace Proto
{
	inline static constexpr unsigned int BpDailyReward_TypeDefinitionIndex = 39050;

	class BpDailyReward : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BpDailyReward_TypeDefinitionIndex)->GetStaticField(0x1F558, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::DailyRewardItem*>** StaticGet__repeated_itemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::DailyRewardItem*>**)Il2CppClass::FromTypeDefinitionIndex(BpDailyReward_TypeDefinitionIndex)->GetStaticField(0x1F560, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyRewardItem*>* itemList_; // 0x20

		::System::Void _ctor(::Proto::BpDailyReward* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BpDailyReward*))((::PBYTE)hIl2Cpp + PROTO_BPDAILYREWARD__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BPDAILYREWARD__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BPDAILYREWARD__CCTOR_OFFSET))();
		}

		::Proto::BpDailyReward* Clone()
		{
			return ((::Proto::BpDailyReward*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BPDAILYREWARD_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BpDailyReward* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BpDailyReward*))((::PBYTE)hIl2Cpp + PROTO_BPDAILYREWARD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BPDAILYREWARD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BPDAILYREWARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BPDAILYREWARD_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyRewardItem*>* get_ItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::DailyRewardItem*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BPDAILYREWARD_GET_ITEMLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BpDailyReward*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BpDailyReward*&))((::PBYTE)hIl2Cpp + PROTO_BPDAILYREWARD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BPDAILYREWARD_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BPDAILYREWARD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BPDAILYREWARD_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BPDAILYREWARD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::BpDailyReward* CreateInstance()
		{
			return ((::Proto::BpDailyReward*(*)())((::PBYTE)hIl2Cpp + PROTO_BPDAILYREWARD_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::BpDailyReward* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BpDailyReward*))((::PBYTE)hIl2Cpp + PROTO_BPDAILYREWARD_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BPDAILYREWARD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BPDAILYREWARD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BPDAILYREWARD_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::BpDailyReward* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BpDailyReward*))((::PBYTE)hIl2Cpp + PROTO_BPDAILYREWARD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::BpDailyReward*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BpDailyReward*&))((::PBYTE)hIl2Cpp + PROTO_BPDAILYREWARD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BPDAILYREWARD_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
