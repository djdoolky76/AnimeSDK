#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcDecorateIndoorSource.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_NPCDECORATEINDOORITEM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6300AA0)
#define PROTO_NPCDECORATEINDOORITEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6300BC0)
#define PROTO_NPCDECORATEINDOORITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x63000A0)
#define PROTO_NPCDECORATEINDOORITEM_CLONE_OFFSET UNITYSDK_OFFSET(0x6300710)
#define PROTO_NPCDECORATEINDOORITEM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6300AF0)
#define PROTO_NPCDECORATEINDOORITEM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62FFFE0)
#define PROTO_NPCDECORATEINDOORITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x6300BB0)
#define PROTO_NPCDECORATEINDOORITEM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6300950)
#define PROTO_NPCDECORATEINDOORITEM_GET_EMOTIONID_OFFSET UNITYSDK_OFFSET(0x63006B0)
#define PROTO_NPCDECORATEINDOORITEM_GET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x6300E50)
#define PROTO_NPCDECORATEINDOORITEM_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x6300F70)
#define PROTO_NPCDECORATEINDOORITEM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6300670)
#define PROTO_NPCDECORATEINDOORITEM_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x63002A0)
#define PROTO_NPCDECORATEINDOORITEM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6300260)
#define PROTO_NPCDECORATEINDOORITEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6300130)
#define PROTO_NPCDECORATEINDOORITEM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63007B0)
#define PROTO_NPCDECORATEINDOORITEM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63006C0)
#define PROTO_NPCDECORATEINDOORITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63005B0)
#define PROTO_NPCDECORATEINDOORITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63002B0)
#define PROTO_NPCDECORATEINDOORITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6300AB0)
#define PROTO_NPCDECORATEINDOORITEM_SET_EMOTIONID_OFFSET UNITYSDK_OFFSET(0x6300E60)
#define PROTO_NPCDECORATEINDOORITEM_SET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x6300660)
#define PROTO_NPCDECORATEINDOORITEM_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x6300BA0)
#define PROTO_NPCDECORATEINDOORITEM_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0x6300E40)
#define PROTO_NPCDECORATEINDOORITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6300E70)
#define PROTO_NPCDECORATEINDOORITEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x6300A70)
#define PROTO_NPCDECORATEINDOORITEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x6300EA0)
#define PROTO_NPCDECORATEINDOORITEM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6300930)
#define PROTO_NPCDECORATEINDOORITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x63008D0)

namespace Proto
{
	inline static constexpr unsigned int NpcDecorateIndoorItem_TypeDefinitionIndex = 28913;

	class NpcDecorateIndoorItem : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDecorateIndoorItem_TypeDefinitionIndex)->GetStaticField(0x127D0, 2);
		}
		::System::UInt64 itemGuid_; // 0x20
		::Proto::NpcDecorateIndoorSource source_; // 0x28
		::System::UInt32 itemCfgId_; // 0x2C
		::System::UInt32 emotionId_; // 0x30

		::System::Void _ctor(::Proto::NpcDecorateIndoorItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorItem*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcDecorateIndoorItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorItem*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::NpcDecorateIndoorItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorItem*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcDecorateIndoorSource get_Source()
		{
			return ((::Proto::NpcDecorateIndoorSource(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_GET_SOURCE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ItemCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_SET_ITEMCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_EmotionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_GET_EMOTIONID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDecorateIndoorItem*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDecorateIndoorItem*&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::NpcDecorateIndoorItem* Clone()
		{
			return ((::Proto::NpcDecorateIndoorItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::NpcDecorateIndoorItem* CreateInstance()
		{
			return ((::Proto::NpcDecorateIndoorItem*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcDecorateIndoorItem* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDecorateIndoorItem*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcDecorateIndoorItem*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorItem*&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Source(::Proto::NpcDecorateIndoorSource E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorSource))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_SET_SOURCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ItemCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_GET_ITEMCFGID_OFFSET))(this);
		}

		::System::Void set_EmotionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_SET_EMOTIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORITEM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
