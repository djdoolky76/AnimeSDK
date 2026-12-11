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

#define PROTO_PICKUPENTITYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73CC9B0)
#define PROTO_PICKUPENTITYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73CC9D0)
#define PROTO_PICKUPENTITYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x73CC5E0)
#define PROTO_PICKUPENTITYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x73CCF00)
#define PROTO_PICKUPENTITYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73CC6D0)
#define PROTO_PICKUPENTITYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73CC520)
#define PROTO_PICKUPENTITYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x73CCD20)
#define PROTO_PICKUPENTITYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73CC850)
#define PROTO_PICKUPENTITYRSP_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x73CC670)
#define PROTO_PICKUPENTITYRSP_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x73CC9C0)
#define PROTO_PICKUPENTITYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73CC7E0)
#define PROTO_PICKUPENTITYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73CCD30)
#define PROTO_PICKUPENTITYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73CC680)
#define PROTO_PICKUPENTITYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73CC3F0)
#define PROTO_PICKUPENTITYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73CCDE0)
#define PROTO_PICKUPENTITYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73CC780)
#define PROTO_PICKUPENTITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73CCD40)
#define PROTO_PICKUPENTITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73CCFF0)
#define PROTO_PICKUPENTITYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73CCC00)
#define PROTO_PICKUPENTITYRSP_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x73CC7D0)
#define PROTO_PICKUPENTITYRSP_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x73CCC40)
#define PROTO_PICKUPENTITYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73CC970)
#define PROTO_PICKUPENTITYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73CC820)
#define PROTO_PICKUPENTITYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x73CC980)
#define PROTO_PICKUPENTITYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x73CCC50)
#define PROTO_PICKUPENTITYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73CCFA0)
#define PROTO_PICKUPENTITYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x73CC6B0)

namespace Proto
{
	inline static constexpr unsigned int PickUpEntityRsp_TypeDefinitionIndex = 37221;

	class PickUpEntityRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PickUpEntityRsp_TypeDefinitionIndex)->GetStaticField(0x1A388, 2);
		}
		::System::UInt64 entityGuid_; // 0x20
		::System::UInt64 itemGuid_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PickUpEntityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PickUpEntityRsp*))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PickUpEntityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PickUpEntityRsp*))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PickUpEntityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PickUpEntityRsp*))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::PickUpEntityRsp* CreateInstance()
		{
			return ((::Proto::PickUpEntityRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PickUpEntityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PickUpEntityRsp*))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::PickUpEntityRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PickUpEntityRsp*&))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::PickUpEntityRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PickUpEntityRsp*&))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::PickUpEntityRsp* Clone()
		{
			return ((::Proto::PickUpEntityRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PICKUPENTITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
