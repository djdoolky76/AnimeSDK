#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PRIZEWHEELEXTRAREWARDINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x740E790)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x740EB50)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x740E680)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x740EAD0)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x740E7F0)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x740E3A0)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x740EB40)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x740E470)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x740E8C0)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x740E8B0)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x740E7A0)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x740E9A0)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x740E450)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x740E290)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x740E710)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x740E920)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x740EC50)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x740E5B0)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x740E5A0)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x740E590)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x740E880)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x740E760)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x740E5E0)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x740E8D0)
#define PROTO_PRIZEWHEELEXTRAREWARDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x740E7D0)

namespace Proto
{
	inline static constexpr unsigned int PrizeWheelExtraRewardInfo_TypeDefinitionIndex = 37336;

	class PrizeWheelExtraRewardInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PrizeWheelExtraRewardInfo_TypeDefinitionIndex)->GetStaticField(0x198B8, 2);
		}
		::System::UInt32 itemCount_; // 0x20
		::System::UInt32 itemId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PrizeWheelExtraRewardInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelExtraRewardInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PrizeWheelExtraRewardInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelExtraRewardInfo*&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::PrizeWheelExtraRewardInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelExtraRewardInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO_SET_ITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::PrizeWheelExtraRewardInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PrizeWheelExtraRewardInfo*&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO_GET_PARSER_OFFSET))();
		}

		static ::Proto::PrizeWheelExtraRewardInfo* CreateInstance()
		{
			return ((::Proto::PrizeWheelExtraRewardInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO_GET_ITEMID_OFFSET))(this);
		}

		::System::UInt32 get_ItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO_GET_ITEMCOUNT_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PrizeWheelExtraRewardInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelExtraRewardInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PrizeWheelExtraRewardInfo* Clone()
		{
			return ((::Proto::PrizeWheelExtraRewardInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PrizeWheelExtraRewardInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PrizeWheelExtraRewardInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELEXTRAREWARDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
