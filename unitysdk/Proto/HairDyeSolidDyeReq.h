#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class HairDyeItemIdCount; }
namespace System { class String; }

#define PROTO_HAIRDYESOLIDDYEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6406610)
#define PROTO_HAIRDYESOLIDDYEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6406750)
#define PROTO_HAIRDYESOLIDDYEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x64069D0)
#define PROTO_HAIRDYESOLIDDYEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6406B10)
#define PROTO_HAIRDYESOLIDDYEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6407080)
#define PROTO_HAIRDYESOLIDDYEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6406C10)
#define PROTO_HAIRDYESOLIDDYEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x64069C0)
#define PROTO_HAIRDYESOLIDDYEREQ_GET_COLORID_OFFSET UNITYSDK_OFFSET(0x6406E40)
#define PROTO_HAIRDYESOLIDDYEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6406620)
#define PROTO_HAIRDYESOLIDDYEREQ_GET_DYEITEM_OFFSET UNITYSDK_OFFSET(0x64069B0)
#define PROTO_HAIRDYESOLIDDYEREQ_GET_HAIRID_OFFSET UNITYSDK_OFFSET(0x6407130)
#define PROTO_HAIRDYESOLIDDYEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6406240)
#define PROTO_HAIRDYESOLIDDYEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6406280)
#define PROTO_HAIRDYESOLIDDYEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6406180)
#define PROTO_HAIRDYESOLIDDYEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6406BA0)
#define PROTO_HAIRDYESOLIDDYEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6406590)
#define PROTO_HAIRDYESOLIDDYEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64063B0)
#define PROTO_HAIRDYESOLIDDYEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6406E50)
#define PROTO_HAIRDYESOLIDDYEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6406970)
#define PROTO_HAIRDYESOLIDDYEREQ_SET_COLORID_OFFSET UNITYSDK_OFFSET(0x6406740)
#define PROTO_HAIRDYESOLIDDYEREQ_SET_DYEITEM_OFFSET UNITYSDK_OFFSET(0x6406580)
#define PROTO_HAIRDYESOLIDDYEREQ_SET_HAIRID_OFFSET UNITYSDK_OFFSET(0x6406E00)
#define PROTO_HAIRDYESOLIDDYEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64065E0)
#define PROTO_HAIRDYESOLIDDYEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6406E10)
#define PROTO_HAIRDYESOLIDDYEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x64064B0)
#define PROTO_HAIRDYESOLIDDYEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6406950)
#define PROTO_HAIRDYESOLIDDYEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6406880)

namespace Proto
{
	inline static constexpr unsigned int HairDyeSolidDyeReq_TypeDefinitionIndex = 29556;

	class HairDyeSolidDyeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HairDyeSolidDyeReq_TypeDefinitionIndex)->GetStaticField(0x13570, 2);
		}
		::Proto::HairDyeItemIdCount* dyeItem_; // 0x20
		::System::UInt32 colorId_; // 0x28
		::System::UInt32 hairId_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::HairDyeSolidDyeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeSolidDyeReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::HairDyeSolidDyeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeSolidDyeReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_DyeItem(::Proto::HairDyeItemIdCount* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeItemIdCount*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_SET_DYEITEM_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::HairDyeSolidDyeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HairDyeSolidDyeReq*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ColorId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_SET_COLORID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::HairDyeItemIdCount* get_DyeItem()
		{
			return ((::Proto::HairDyeItemIdCount*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_GET_DYEITEM_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::HairDyeSolidDyeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HairDyeSolidDyeReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::HairDyeSolidDyeReq* Clone()
		{
			return ((::Proto::HairDyeSolidDyeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::HairDyeSolidDyeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeSolidDyeReq*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_HairId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_SET_HAIRID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::HairDyeSolidDyeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeSolidDyeReq*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ColorId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_GET_COLORID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::HairDyeSolidDyeReq* CreateInstance()
		{
			return ((::Proto::HairDyeSolidDyeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_HairId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYESOLIDDYEREQ_GET_HAIRID_OFFSET))(this);
		}
	};
}
