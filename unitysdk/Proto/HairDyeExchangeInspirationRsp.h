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

#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82755E0)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8275420)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8275800)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8275770)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82755F0)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8275200)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x82755C0)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82752F0)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8275A20)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_GET_RESULTCOLORID_OFFSET UNITYSDK_OFFSET(0x82755D0)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8275A60)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82758C0)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82755A0)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82750F0)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82756A0)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82756F0)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8274E60)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82752B0)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_SET_RESULTCOLORID_OFFSET UNITYSDK_OFFSET(0x8275410)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8275A70)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8275890)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x82759F0)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8275020)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8275580)
#define PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8275530)

namespace Proto
{
	inline static constexpr unsigned int HairDyeExchangeInspirationRsp_TypeDefinitionIndex = 28526;

	class HairDyeExchangeInspirationRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HairDyeExchangeInspirationRsp_TypeDefinitionIndex)->GetStaticField(0x1C5E8, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 resultColorId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::HairDyeExchangeInspirationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeExchangeInspirationRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::HairDyeExchangeInspirationRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeExchangeInspirationRsp*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ResultColorId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_SET_RESULTCOLORID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::HairDyeExchangeInspirationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeExchangeInspirationRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::HairDyeExchangeInspirationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HairDyeExchangeInspirationRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ResultColorId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_GET_RESULTCOLORID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::HairDyeExchangeInspirationRsp* CreateInstance()
		{
			return ((::Proto::HairDyeExchangeInspirationRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::HairDyeExchangeInspirationRsp* Clone()
		{
			return ((::Proto::HairDyeExchangeInspirationRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::HairDyeExchangeInspirationRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairDyeExchangeInspirationRsp*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::HairDyeExchangeInspirationRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HairDyeExchangeInspirationRsp*&))((::PBYTE)hIl2Cpp + PROTO_HAIRDYEEXCHANGEINSPIRATIONRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
