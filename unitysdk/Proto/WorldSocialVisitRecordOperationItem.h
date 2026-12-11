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

#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F07DE0)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F07CB0)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F080C0)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_CLONE_OFFSET UNITYSDK_OFFSET(0x7F083A0)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F08670)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F07EF0)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F08340)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F07FA0)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x7F07DF0)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_GET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0x7F08480)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F08300)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F08170)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F07B80)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F07E00)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F08240)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F08280)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F08490)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F086E0)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x7F08330)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_SET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0x7F08230)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F08640)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F07DB0)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F08190)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F08350)
#define PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x7F08150)

namespace Proto
{
	inline static constexpr unsigned int WorldSocialVisitRecordOperationItem_TypeDefinitionIndex = 39702;

	class WorldSocialVisitRecordOperationItem : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldSocialVisitRecordOperationItem_TypeDefinitionIndex)->GetStaticField(0x13040, 2);
		}
		::System::UInt32 itemId_; // 0x20
		::System::UInt32 itemNum_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::WorldSocialVisitRecordOperationItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSocialVisitRecordOperationItem*))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_GET_ITEMID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldSocialVisitRecordOperationItem*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSocialVisitRecordOperationItem*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::WorldSocialVisitRecordOperationItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSocialVisitRecordOperationItem*))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_SET_ITEMNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::WorldSocialVisitRecordOperationItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSocialVisitRecordOperationItem*))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldSocialVisitRecordOperationItem*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldSocialVisitRecordOperationItem*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_GET_PARSER_OFFSET))();
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::WorldSocialVisitRecordOperationItem* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldSocialVisitRecordOperationItem*))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WorldSocialVisitRecordOperationItem* Clone()
		{
			return ((::Proto::WorldSocialVisitRecordOperationItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_ItemNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_GET_ITEMNUM_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_TOSTRING_OFFSET))(this);
		}

		static ::Proto::WorldSocialVisitRecordOperationItem* CreateInstance()
		{
			return ((::Proto::WorldSocialVisitRecordOperationItem*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALVISITRECORDOPERATIONITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
