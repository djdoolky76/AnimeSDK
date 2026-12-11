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

#define PROTO_BUYCARREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CD06F0)
#define PROTO_BUYCARREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CD0E10)
#define PROTO_BUYCARREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CD0B20)
#define PROTO_BUYCARREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7CD0780)
#define PROTO_BUYCARREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CD0D60)
#define PROTO_BUYCARREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CD0E90)
#define PROTO_BUYCARREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CD0BF0)
#define PROTO_BUYCARREQ_GET_CARID_OFFSET UNITYSDK_OFFSET(0x7CD09E0)
#define PROTO_BUYCARREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CD05D0)
#define PROTO_BUYCARREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CD1040)
#define PROTO_BUYCARREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CD0D50)
#define PROTO_BUYCARREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CD09F0)
#define PROTO_BUYCARREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CD08A0)
#define PROTO_BUYCARREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CD0C30)
#define PROTO_BUYCARREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CD0720)
#define PROTO_BUYCARREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CD0F30)
#define PROTO_BUYCARREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CD0590)
#define PROTO_BUYCARREQ_SET_CARID_OFFSET UNITYSDK_OFFSET(0x7CD0BB0)
#define PROTO_BUYCARREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CD0C00)
#define PROTO_BUYCARREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CD0BC0)
#define PROTO_BUYCARREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CD0C80)
#define PROTO_BUYCARREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CD09A0)
#define PROTO_BUYCARREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7CD0700)

namespace Proto
{
	inline static constexpr unsigned int BuyCarReq_TypeDefinitionIndex = 38667;

	class BuyCarReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BuyCarReq_TypeDefinitionIndex)->GetStaticField(0x186F0, 2);
		}
		::System::UInt32 carId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::BuyCarReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuyCarReq*))((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::BuyCarReq* Clone()
		{
			return ((::Proto::BuyCarReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_CarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ_GET_CARID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_CarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ_SET_CARID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::BuyCarReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BuyCarReq*))((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BuyCarReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BuyCarReq*&))((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::BuyCarReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuyCarReq*))((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::BuyCarReq* CreateInstance()
		{
			return ((::Proto::BuyCarReq*(*)())((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BuyCarReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuyCarReq*&))((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::BuyCarReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuyCarReq*))((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BUYCARREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
