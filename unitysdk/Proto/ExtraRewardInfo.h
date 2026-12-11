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

#define PROTO_EXTRAREWARDINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6571230)
#define PROTO_EXTRAREWARDINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65719E0)
#define PROTO_EXTRAREWARDINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6571450)
#define PROTO_EXTRAREWARDINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6571AF0)
#define PROTO_EXTRAREWARDINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65714E0)
#define PROTO_EXTRAREWARDINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65713A0)
#define PROTO_EXTRAREWARDINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x65719C0)
#define PROTO_EXTRAREWARDINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6571630)
#define PROTO_EXTRAREWARDINFO_GET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x65719D0)
#define PROTO_EXTRAREWARDINFO_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x65715E0)
#define PROTO_EXTRAREWARDINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6571980)
#define PROTO_EXTRAREWARDINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6571B90)
#define PROTO_EXTRAREWARDINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6571270)
#define PROTO_EXTRAREWARDINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65717A0)
#define PROTO_EXTRAREWARDINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6571590)
#define PROTO_EXTRAREWARDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6571BB0)
#define PROTO_EXTRAREWARDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6571030)
#define PROTO_EXTRAREWARDINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65715F0)
#define PROTO_EXTRAREWARDINFO_SET_ITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x6571B80)
#define PROTO_EXTRAREWARDINFO_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6571AE0)
#define PROTO_EXTRAREWARDINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6571240)
#define PROTO_EXTRAREWARDINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6571200)
#define PROTO_EXTRAREWARDINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x65718B0)
#define PROTO_EXTRAREWARDINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6571750)
#define PROTO_EXTRAREWARDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x65711E0)

namespace Proto
{
	inline static constexpr unsigned int ExtraRewardInfo_TypeDefinitionIndex = 30279;

	class ExtraRewardInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ExtraRewardInfo_TypeDefinitionIndex)->GetStaticField(0x157E0, 2);
		}
		::System::UInt32 itemId_; // 0x20
		::System::UInt32 itemCount_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ExtraRewardInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExtraRewardInfo*))((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::ExtraRewardInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExtraRewardInfo*))((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ExtraRewardInfo* CreateInstance()
		{
			return ((::Proto::ExtraRewardInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO_GET_ITEMID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::ExtraRewardInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExtraRewardInfo*&))((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ExtraRewardInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ExtraRewardInfo*))((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO_GET_ITEMCOUNT_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ExtraRewardInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ExtraRewardInfo*&))((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::ExtraRewardInfo* Clone()
		{
			return ((::Proto::ExtraRewardInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_ItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO_SET_ITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::ExtraRewardInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ExtraRewardInfo*))((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_EXTRAREWARDINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
