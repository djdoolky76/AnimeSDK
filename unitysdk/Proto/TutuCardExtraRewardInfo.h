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

#define PROTO_TUTUCARDEXTRAREWARDINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x817AEC0)
#define PROTO_TUTUCARDEXTRAREWARDINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x817B5D0)
#define PROTO_TUTUCARDEXTRAREWARDINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x817B2D0)
#define PROTO_TUTUCARDEXTRAREWARDINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x817B7C0)
#define PROTO_TUTUCARDEXTRAREWARDINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x817AFB0)
#define PROTO_TUTUCARDEXTRAREWARDINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x817B220)
#define PROTO_TUTUCARDEXTRAREWARDINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x817AEB0)
#define PROTO_TUTUCARDEXTRAREWARDINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x817B100)
#define PROTO_TUTUCARDEXTRAREWARDINFO_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x817B6E0)
#define PROTO_TUTUCARDEXTRAREWARDINFO_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x817B6D0)
#define PROTO_TUTUCARDEXTRAREWARDINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x817AF50)
#define PROTO_TUTUCARDEXTRAREWARDINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x817B390)
#define PROTO_TUTUCARDEXTRAREWARDINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x817AF90)
#define PROTO_TUTUCARDEXTRAREWARDINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x817B4C0)
#define PROTO_TUTUCARDEXTRAREWARDINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x817B060)
#define PROTO_TUTUCARDEXTRAREWARDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x817AE30)
#define PROTO_TUTUCARDEXTRAREWARDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x817AC80)
#define PROTO_TUTUCARDEXTRAREWARDINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x817B0C0)
#define PROTO_TUTUCARDEXTRAREWARDINFO_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x817AF40)
#define PROTO_TUTUCARDEXTRAREWARDINFO_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x817B0B0)
#define PROTO_TUTUCARDEXTRAREWARDINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x817B850)
#define PROTO_TUTUCARDEXTRAREWARDINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x817B360)
#define PROTO_TUTUCARDEXTRAREWARDINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x817B6F0)
#define PROTO_TUTUCARDEXTRAREWARDINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x817AEF0)
#define PROTO_TUTUCARDEXTRAREWARDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x817AED0)

namespace Proto
{
	inline static constexpr unsigned int TutuCardExtraRewardInfo_TypeDefinitionIndex = 27966;

	class TutuCardExtraRewardInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TutuCardExtraRewardInfo_TypeDefinitionIndex)->GetStaticField(0x1AA48, 2);
		}
		::System::UInt32 itemId_; // 0x20
		::System::UInt32 itemCount_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TutuCardExtraRewardInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardExtraRewardInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::TutuCardExtraRewardInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TutuCardExtraRewardInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO_SET_ITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::TutuCardExtraRewardInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardExtraRewardInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::TutuCardExtraRewardInfo* CreateInstance()
		{
			return ((::Proto::TutuCardExtraRewardInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TutuCardExtraRewardInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardExtraRewardInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::TutuCardExtraRewardInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TutuCardExtraRewardInfo*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::TutuCardExtraRewardInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardExtraRewardInfo*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO_GET_ITEMID_OFFSET))(this);
		}

		::System::UInt32 get_ItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO_GET_ITEMCOUNT_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::TutuCardExtraRewardInfo* Clone()
		{
			return ((::Proto::TutuCardExtraRewardInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDEXTRAREWARDINFO_TOSTRING_OFFSET))(this);
		}
	};
}
