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

#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68A84B0)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68A8880)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x68A8210)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x68A7300)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68A82A0)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68A8160)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x68A8660)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x68A8640)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68A83D0)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x68A8620)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68A83A0)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68A89A0)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68A8980)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68A8510)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68A8330)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68A8AD0)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68A86D0)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68A8480)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x68A8650)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x68A8630)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68A8670)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x68A86A0)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x68A8B50)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68A84C0)
#define PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x68A8380)

namespace Proto
{
	inline static constexpr unsigned int MitaiDecorationOrder_Types_ItemBriefInfo_TypeDefinitionIndex = 31924;

	class MitaiDecorationOrder_Types_ItemBriefInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MitaiDecorationOrder_Types_ItemBriefInfo_TypeDefinitionIndex)->GetStaticField(0x17660, 2);
		}
		::System::UInt32 count_; // 0x20
		::System::UInt32 itemId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MitaiDecorationOrder_Types_ItemBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_ItemBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::MitaiDecorationOrder_Types_ItemBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_ItemBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::MitaiDecorationOrder_Types_ItemBriefInfo* CreateInstance()
		{
			return ((::Proto::MitaiDecorationOrder_Types_ItemBriefInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::MitaiDecorationOrder_Types_ItemBriefInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MitaiDecorationOrder_Types_ItemBriefInfo*&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::MitaiDecorationOrder_Types_ItemBriefInfo* Clone()
		{
			return ((::Proto::MitaiDecorationOrder_Types_ItemBriefInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MitaiDecorationOrder_Types_ItemBriefInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_ItemBriefInfo*&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_GET_ITEMID_OFFSET))(this);
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_GET_COUNT_OFFSET))(this);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::MitaiDecorationOrder_Types_ItemBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_ItemBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::MitaiDecorationOrder_Types_ItemBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MitaiDecorationOrder_Types_ItemBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MITAIDECORATIONORDER_TYPES_ITEMBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
