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

#define PROTO_GADGETINTERACTITEM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D3FF10)
#define PROTO_GADGETINTERACTITEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D3FB80)
#define PROTO_GADGETINTERACTITEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D3F8E0)
#define PROTO_GADGETINTERACTITEM_CLONE_OFFSET UNITYSDK_OFFSET(0x6D3F680)
#define PROTO_GADGETINTERACTITEM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D3FE60)
#define PROTO_GADGETINTERACTITEM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D3F830)
#define PROTO_GADGETINTERACTITEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D3F820)
#define PROTO_GADGETINTERACTITEM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D3FF60)
#define PROTO_GADGETINTERACTITEM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D40070)
#define PROTO_GADGETINTERACTITEM_GET_TARGETGADGETSTATE_OFFSET UNITYSDK_OFFSET(0x6D3FD70)
#define PROTO_GADGETINTERACTITEM_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x6D3FCD0)
#define PROTO_GADGETINTERACTITEM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D3F4E0)
#define PROTO_GADGETINTERACTITEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D3F490)
#define PROTO_GADGETINTERACTITEM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D3F710)
#define PROTO_GADGETINTERACTITEM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D3FB30)
#define PROTO_GADGETINTERACTITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D3FCF0)
#define PROTO_GADGETINTERACTITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D3F980)
#define PROTO_GADGETINTERACTITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D3FF20)
#define PROTO_GADGETINTERACTITEM_SET_TARGETGADGETSTATE_OFFSET UNITYSDK_OFFSET(0x6D3FCE0)
#define PROTO_GADGETINTERACTITEM_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x6D3FD80)
#define PROTO_GADGETINTERACTITEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D3F4B0)
#define PROTO_GADGETINTERACTITEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D400B0)
#define PROTO_GADGETINTERACTITEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D3FD90)
#define PROTO_GADGETINTERACTITEM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D3F660)
#define PROTO_GADGETINTERACTITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x6D3F610)

namespace Proto
{
	inline static constexpr unsigned int GadgetInteractItem_TypeDefinitionIndex = 34451;

	class GadgetInteractItem : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GadgetInteractItem_TypeDefinitionIndex)->GetStaticField(0x15A18, 2);
		}
		::System::UInt32 targetGadgetState_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 targetGuid_; // 0x28

		::System::Void _ctor(::Proto::GadgetInteractItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetInteractItem*))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::GadgetInteractItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetInteractItem*))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::GadgetInteractItem* Clone()
		{
			return ((::Proto::GadgetInteractItem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GadgetInteractItem* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GadgetInteractItem*))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::GadgetInteractItem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetInteractItem*))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::GadgetInteractItem*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GadgetInteractItem*&))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM_GET_TARGETGUID_OFFSET))(this);
		}

		::System::Void set_TargetGadgetState(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM_SET_TARGETGADGETSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_TargetGadgetState()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM_GET_TARGETGADGETSTATE_OFFSET))(this);
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::GadgetInteractItem* CreateInstance()
		{
			return ((::Proto::GadgetInteractItem*(*)())((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::GadgetInteractItem*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GadgetInteractItem*&))((::PBYTE)hIl2Cpp + PROTO_GADGETINTERACTITEM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
