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

#define PROTO_LANTERNINTERACTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F218F0)
#define PROTO_LANTERNINTERACTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F220C0)
#define PROTO_LANTERNINTERACTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F21850)
#define PROTO_LANTERNINTERACTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7F21C20)
#define PROTO_LANTERNINTERACTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F223F0)
#define PROTO_LANTERNINTERACTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F21E10)
#define PROTO_LANTERNINTERACTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F220B0)
#define PROTO_LANTERNINTERACTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F21A50)
#define PROTO_LANTERNINTERACTREQ_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7F22210)
#define PROTO_LANTERNINTERACTREQ_GET_LANTERNINDEX_OFFSET UNITYSDK_OFFSET(0x7F22220)
#define PROTO_LANTERNINTERACTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F22070)
#define PROTO_LANTERNINTERACTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F21F40)
#define PROTO_LANTERNINTERACTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F21EE0)
#define PROTO_LANTERNINTERACTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F21CB0)
#define PROTO_LANTERNINTERACTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F21BA0)
#define PROTO_LANTERNINTERACTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F21900)
#define PROTO_LANTERNINTERACTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F22230)
#define PROTO_LANTERNINTERACTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F21F00)
#define PROTO_LANTERNINTERACTREQ_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7F223E0)
#define PROTO_LANTERNINTERACTREQ_SET_LANTERNINDEX_OFFSET UNITYSDK_OFFSET(0x7F21840)
#define PROTO_LANTERNINTERACTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F21B70)
#define PROTO_LANTERNINTERACTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F21BF0)
#define PROTO_LANTERNINTERACTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F21980)
#define PROTO_LANTERNINTERACTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F21DC0)
#define PROTO_LANTERNINTERACTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7F21EC0)

namespace Proto
{
	inline static constexpr unsigned int LanternInteractReq_TypeDefinitionIndex = 39760;

	class LanternInteractReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LanternInteractReq_TypeDefinitionIndex)->GetStaticField(0x1D658, 2);
		}
		::System::UInt32 lanternIndex_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 entityGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LanternInteractReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanternInteractReq*))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_LanternIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ_SET_LANTERNINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LanternInteractReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LanternInteractReq*&))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::LanternInteractReq* Clone()
		{
			return ((::Proto::LanternInteractReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LanternInteractReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanternInteractReq*))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::LanternInteractReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanternInteractReq*&))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::LanternInteractReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanternInteractReq*))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::LanternInteractReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LanternInteractReq*))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::UInt32 get_LanternIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ_GET_LANTERNINDEX_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::LanternInteractReq* CreateInstance()
		{
			return ((::Proto::LanternInteractReq*(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
