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

#define PROTO_GACHASLOTINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E0B460)
#define PROTO_GACHASLOTINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E0B810)
#define PROTO_GACHASLOTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E0B570)
#define PROTO_GACHASLOTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6E0B970)
#define PROTO_GACHASLOTINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E0BC70)
#define PROTO_GACHASLOTINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E0B4C0)
#define PROTO_GACHASLOTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E0B1C0)
#define PROTO_GACHASLOTINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E0B6D0)
#define PROTO_GACHASLOTINFO_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x6E0B610)
#define PROTO_GACHASLOTINFO_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6E0B940)
#define PROTO_GACHASLOTINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E0BD00)
#define PROTO_GACHASLOTINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E0BB40)
#define PROTO_GACHASLOTINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E0B7F0)
#define PROTO_GACHASLOTINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E0B9E0)
#define PROTO_GACHASLOTINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E0B470)
#define PROTO_GACHASLOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E0B620)
#define PROTO_GACHASLOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E0B280)
#define PROTO_GACHASLOTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E0B6A0)
#define PROTO_GACHASLOTINFO_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x6E0B1D0)
#define PROTO_GACHASLOTINFO_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x6E0B600)
#define PROTO_GACHASLOTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E0B910)
#define PROTO_GACHASLOTINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E0B430)
#define PROTO_GACHASLOTINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E0B1E0)
#define PROTO_GACHASLOTINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E0BAF0)
#define PROTO_GACHASLOTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6E0B950)

namespace Proto
{
	inline static constexpr unsigned int GachaSlotInfo_TypeDefinitionIndex = 34670;

	class GachaSlotInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GachaSlotInfo_TypeDefinitionIndex)->GetStaticField(0x120D8, 2);
		}
		::System::UInt32 itemId_; // 0x20
		::System::UInt32 index_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GachaSlotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaSlotInfo*))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::GachaSlotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GachaSlotInfo*))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Index(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::GachaSlotInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GachaSlotInfo*&))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::GachaSlotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaSlotInfo*))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO_GET_INDEX_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::GachaSlotInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaSlotInfo*))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO_GET_ITEMID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::GachaSlotInfo* Clone()
		{
			return ((::Proto::GachaSlotInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::GachaSlotInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaSlotInfo*&))((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::GachaSlotInfo* CreateInstance()
		{
			return ((::Proto::GachaSlotInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHASLOTINFO_GET_PARSER_OFFSET))();
		}
	};
}
