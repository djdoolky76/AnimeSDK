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
namespace Proto { class StallBuyRecord; }
namespace Proto { class StallSlotInfo; }
namespace System { class String; }

#define PROTO_ENTITYSTALLINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x625A780)
#define PROTO_ENTITYSTALLINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x625AED0)
#define PROTO_ENTITYSTALLINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x625A2A0)
#define PROTO_ENTITYSTALLINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x625A790)
#define PROTO_ENTITYSTALLINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x625A1D0)
#define PROTO_ENTITYSTALLINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x625A900)
#define PROTO_ENTITYSTALLINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x625A4A0)
#define PROTO_ENTITYSTALLINFO_GET_BUYRECORDLIST_OFFSET UNITYSDK_OFFSET(0x625A8F0)
#define PROTO_ENTITYSTALLINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6259F40)
#define PROTO_ENTITYSTALLINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6259DE0)
#define PROTO_ENTITYSTALLINFO_GET_SLOTINFOLIST_OFFSET UNITYSDK_OFFSET(0x625AEC0)
#define PROTO_ENTITYSTALLINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x625A680)
#define PROTO_ENTITYSTALLINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x625A4B0)
#define PROTO_ENTITYSTALLINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x625A800)
#define PROTO_ENTITYSTALLINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x625A250)
#define PROTO_ENTITYSTALLINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6259E10)
#define PROTO_ENTITYSTALLINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x625A5E0)
#define PROTO_ENTITYSTALLINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6259F10)
#define PROTO_ENTITYSTALLINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x625A720)
#define PROTO_ENTITYSTALLINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x625A750)
#define PROTO_ENTITYSTALLINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x625AD10)
#define PROTO_ENTITYSTALLINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x625A870)
#define PROTO_ENTITYSTALLINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x625A060)

namespace Proto
{
	inline static constexpr unsigned int EntityStallInfo_TypeDefinitionIndex = 26189;

	class EntityStallInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::StallBuyRecord*>** StaticGet__repeated_buyRecordList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StallBuyRecord*>**)Il2CppClass::FromTypeDefinitionIndex(EntityStallInfo_TypeDefinitionIndex)->GetStaticField(0x12030, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StallSlotInfo*>** StaticGet__repeated_slotInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StallSlotInfo*>**)Il2CppClass::FromTypeDefinitionIndex(EntityStallInfo_TypeDefinitionIndex)->GetStaticField(0x12038, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityStallInfo_TypeDefinitionIndex)->GetStaticField(0x12040, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StallSlotInfo*>* slotInfoList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StallBuyRecord*>* buyRecordList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::EntityStallInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStallInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::EntityStallInfo* CreateInstance()
		{
			return ((::Proto::EntityStallInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::EntityStallInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityStallInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityStallInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityStallInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::EntityStallInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStallInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::EntityStallInfo* Clone()
		{
			return ((::Proto::EntityStallInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StallBuyRecord*>* get_BuyRecordList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StallBuyRecord*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO_GET_BUYRECORDLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EntityStallInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStallInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::EntityStallInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityStallInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StallSlotInfo*>* get_SlotInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StallSlotInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO_GET_SLOTINFOLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYSTALLINFO_CALCULATESIZE_OFFSET))(this);
		}
	};
}
