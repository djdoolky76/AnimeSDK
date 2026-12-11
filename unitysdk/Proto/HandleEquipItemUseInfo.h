#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/HandEquipItemType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_HANDLEEQUIPITEMUSEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70965F0)
#define PROTO_HANDLEEQUIPITEMUSEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7096AC0)
#define PROTO_HANDLEEQUIPITEMUSEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7096A10)
#define PROTO_HANDLEEQUIPITEMUSEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7096720)
#define PROTO_HANDLEEQUIPITEMUSEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70961B0)
#define PROTO_HANDLEEQUIPITEMUSEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7096430)
#define PROTO_HANDLEEQUIPITEMUSEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7096030)
#define PROTO_HANDLEEQUIPITEMUSEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7096070)
#define PROTO_HANDLEEQUIPITEMUSEINFO_GET_ITEMTYPE_OFFSET UNITYSDK_OFFSET(0x70968D0)
#define PROTO_HANDLEEQUIPITEMUSEINFO_GET_LASTUSETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7096310)
#define PROTO_HANDLEEQUIPITEMUSEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70964E0)
#define PROTO_HANDLEEQUIPITEMUSEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70968E0)
#define PROTO_HANDLEEQUIPITEMUSEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7096190)
#define PROTO_HANDLEEQUIPITEMUSEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7096320)
#define PROTO_HANDLEEQUIPITEMUSEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7096260)
#define PROTO_HANDLEEQUIPITEMUSEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7096800)
#define PROTO_HANDLEEQUIPITEMUSEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7096600)
#define PROTO_HANDLEEQUIPITEMUSEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70962D0)
#define PROTO_HANDLEEQUIPITEMUSEINFO_SET_ITEMTYPE_OFFSET UNITYSDK_OFFSET(0x7096020)
#define PROTO_HANDLEEQUIPITEMUSEINFO_SET_LASTUSETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7096AB0)
#define PROTO_HANDLEEQUIPITEMUSEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7096040)
#define PROTO_HANDLEEQUIPITEMUSEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x70968A0)
#define PROTO_HANDLEEQUIPITEMUSEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7096520)
#define PROTO_HANDLEEQUIPITEMUSEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70967B0)
#define PROTO_HANDLEEQUIPITEMUSEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x70962B0)

namespace Proto
{
	inline static constexpr unsigned int HandleEquipItemUseInfo_TypeDefinitionIndex = 35682;

	class HandleEquipItemUseInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HandleEquipItemUseInfo_TypeDefinitionIndex)->GetStaticField(0x1C0C0, 2);
		}
		::Proto::HandEquipItemType itemType_; // 0x20
		::System::Byte _padding0[0x4];
		::System::Int64 lastUseTimestamp_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::HandleEquipItemUseInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleEquipItemUseInfo*))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemType(::Proto::HandEquipItemType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandEquipItemType))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO_SET_ITEMTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::HandleEquipItemUseInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HandleEquipItemUseInfo*))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::HandleEquipItemUseInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleEquipItemUseInfo*))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::HandleEquipItemUseInfo* CreateInstance()
		{
			return ((::Proto::HandleEquipItemUseInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int64 get_LastUseTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO_GET_LASTUSETIMESTAMP_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::HandleEquipItemUseInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleEquipItemUseInfo*&))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::HandleEquipItemUseInfo* Clone()
		{
			return ((::Proto::HandleEquipItemUseInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::HandEquipItemType get_ItemType()
		{
			return ((::Proto::HandEquipItemType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO_GET_ITEMTYPE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::HandleEquipItemUseInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HandleEquipItemUseInfo*))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::HandleEquipItemUseInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HandleEquipItemUseInfo*&))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_LastUseTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO_SET_LASTUSETIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HANDLEEQUIPITEMUSEINFO_CALCULATESIZE_OFFSET))(this);
		}
	};
}
