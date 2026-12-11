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

#define PROTO_STELLARSEASTARCOLLECTEDITEM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7027E10)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7027F30)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x70285D0)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_CLONE_OFFSET UNITYSDK_OFFSET(0x7027E20)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7027CC0)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7027AC0)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x7027980)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x70287B0)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x7027BA0)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7027790)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_GET_GIFTNPCID_OFFSET UNITYSDK_OFFSET(0x70285C0)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_GET_GUID_OFFSET UNITYSDK_OFFSET(0x70285A0)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_GET_ISNEW_OFFSET UNITYSDK_OFFSET(0x7028590)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7027710)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7028670)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7027C80)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7027990)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7027D70)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7027BB0)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70281A0)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7027750)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x70285B0)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x7027B90)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_SET_GIFTNPCID_OFFSET UNITYSDK_OFFSET(0x7027F20)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_SET_GUID_OFFSET UNITYSDK_OFFSET(0x7028190)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_SET_ISNEW_OFFSET UNITYSDK_OFFSET(0x70287A0)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7028560)
#define PROTO_STELLARSEASTARCOLLECTEDITEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x7027DE0)
#define PROTO_STELLARSEASTARCOLLECTEDITEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x70278B0)
#define PROTO_STELLARSEASTARCOLLECTEDITEM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7027DC0)
#define PROTO_STELLARSEASTARCOLLECTEDITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x7027EC0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaStarCollectedItem_TypeDefinitionIndex = 35437;

	class StellarSeaStarCollectedItem : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaStarCollectedItem_TypeDefinitionIndex)->GetStaticField(0x14AE0, 2);
		}
		::System::UInt64 guid_; // 0x20
		::System::Boolean isNew_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 giftNpcId_; // 0x2C
		::System::UInt32 count_; // 0x30
		::System::UInt32 configId_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StellarSeaStarCollectedItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarCollectedItem*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::StellarSeaStarCollectedItem* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaStarCollectedItem*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::StellarSeaStarCollectedItem*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarCollectedItem*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_GET_COUNT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::StellarSeaStarCollectedItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarCollectedItem*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StellarSeaStarCollectedItem* CreateInstance()
		{
			return ((::Proto::StellarSeaStarCollectedItem*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StellarSeaStarCollectedItem* Clone()
		{
			return ((::Proto::StellarSeaStarCollectedItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_CLONE_OFFSET))(this);
		}

		::System::Void set_GiftNpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_SET_GIFTNPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsNew()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_GET_ISNEW_OFFSET))(this);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_GET_GUID_OFFSET))(this);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GiftNpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_GET_GIFTNPCID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaStarCollectedItem*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaStarCollectedItem*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_IsNew(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_SET_ISNEW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaStarCollectedItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStarCollectedItem*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTARCOLLECTEDITEM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
