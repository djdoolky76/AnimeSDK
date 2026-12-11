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

#define PROTO_ITEMDROPTOMAPREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FC6640)
#define PROTO_ITEMDROPTOMAPREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FC59D0)
#define PROTO_ITEMDROPTOMAPREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FC5CE0)
#define PROTO_ITEMDROPTOMAPREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6FC5D70)
#define PROTO_ITEMDROPTOMAPREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FC6510)
#define PROTO_ITEMDROPTOMAPREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FC5F60)
#define PROTO_ITEMDROPTOMAPREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FC6800)
#define PROTO_ITEMDROPTOMAPREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FC63F0)
#define PROTO_ITEMDROPTOMAPREQ_GET_GUID_OFFSET UNITYSDK_OFFSET(0x6FC6010)
#define PROTO_ITEMDROPTOMAPREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FC5BD0)
#define PROTO_ITEMDROPTOMAPREQ_GET_X_OFFSET UNITYSDK_OFFSET(0x6FC67F0)
#define PROTO_ITEMDROPTOMAPREQ_GET_Y_OFFSET UNITYSDK_OFFSET(0x6FC6630)
#define PROTO_ITEMDROPTOMAPREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FC66B0)
#define PROTO_ITEMDROPTOMAPREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FC63C0)
#define PROTO_ITEMDROPTOMAPREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FC5E00)
#define PROTO_ITEMDROPTOMAPREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FC65C0)
#define PROTO_ITEMDROPTOMAPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FC6320)
#define PROTO_ITEMDROPTOMAPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FC6020)
#define PROTO_ITEMDROPTOMAPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FC6660)
#define PROTO_ITEMDROPTOMAPREQ_SET_GUID_OFFSET UNITYSDK_OFFSET(0x6FC67E0)
#define PROTO_ITEMDROPTOMAPREQ_SET_X_OFFSET UNITYSDK_OFFSET(0x6FC6650)
#define PROTO_ITEMDROPTOMAPREQ_SET_Y_OFFSET UNITYSDK_OFFSET(0x6FC66A0)
#define PROTO_ITEMDROPTOMAPREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FC62F0)
#define PROTO_ITEMDROPTOMAPREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FC6810)
#define PROTO_ITEMDROPTOMAPREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FC5C10)
#define PROTO_ITEMDROPTOMAPREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FC5F10)
#define PROTO_ITEMDROPTOMAPREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6FC6610)

namespace Proto
{
	inline static constexpr unsigned int ItemDropToMapReq_TypeDefinitionIndex = 35215;

	class ItemDropToMapReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemDropToMapReq_TypeDefinitionIndex)->GetStaticField(0x1BBC0, 2);
		}
		::System::Int32 y_; // 0x20
		::System::Int32 x_; // 0x24
		::System::UInt64 gUID_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ItemDropToMapReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemDropToMapReq*))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ItemDropToMapReq* Clone()
		{
			return ((::Proto::ItemDropToMapReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ItemDropToMapReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemDropToMapReq*&))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_GET_GUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ItemDropToMapReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemDropToMapReq*))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::ItemDropToMapReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemDropToMapReq*))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::ItemDropToMapReq* CreateInstance()
		{
			return ((::Proto::ItemDropToMapReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Y()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_GET_Y_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_X(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_SET_X_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Y(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_SET_Y_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_X()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_GET_X_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ItemDropToMapReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ItemDropToMapReq*&))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::ItemDropToMapReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ItemDropToMapReq*))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMDROPTOMAPREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
