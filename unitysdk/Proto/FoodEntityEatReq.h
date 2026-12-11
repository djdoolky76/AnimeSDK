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

#define PROTO_FOODENTITYEATREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A25D30)
#define PROTO_FOODENTITYEATREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A263F0)
#define PROTO_FOODENTITYEATREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A25AD0)
#define PROTO_FOODENTITYEATREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6A26030)
#define PROTO_FOODENTITYEATREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A26260)
#define PROTO_FOODENTITYEATREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A25A20)
#define PROTO_FOODENTITYEATREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A264C0)
#define PROTO_FOODENTITYEATREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A25BA0)
#define PROTO_FOODENTITYEATREQ_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6A263E0)
#define PROTO_FOODENTITYEATREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A263A0)
#define PROTO_FOODENTITYEATREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A25D40)
#define PROTO_FOODENTITYEATREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A25D10)
#define PROTO_FOODENTITYEATREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A26150)
#define PROTO_FOODENTITYEATREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A26310)
#define PROTO_FOODENTITYEATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A25F80)
#define PROTO_FOODENTITYEATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A25E70)
#define PROTO_FOODENTITYEATREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A25B60)
#define PROTO_FOODENTITYEATREQ_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6A26390)
#define PROTO_FOODENTITYEATREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A25CC0)
#define PROTO_FOODENTITYEATREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A26360)
#define PROTO_FOODENTITYEATREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A25950)
#define PROTO_FOODENTITYEATREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A25FE0)
#define PROTO_FOODENTITYEATREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6A25CF0)

namespace Proto
{
	inline static constexpr unsigned int FoodEntityEatReq_TypeDefinitionIndex = 32891;

	class FoodEntityEatReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FoodEntityEatReq_TypeDefinitionIndex)->GetStaticField(0x18FF8, 2);
		}
		::System::UInt64 entityGuid_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FoodEntityEatReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodEntityEatReq*))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::FoodEntityEatReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodEntityEatReq*))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FoodEntityEatReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodEntityEatReq*))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::FoodEntityEatReq* Clone()
		{
			return ((::Proto::FoodEntityEatReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::FoodEntityEatReq* CreateInstance()
		{
			return ((::Proto::FoodEntityEatReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ_GET_ENTITYGUID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FoodEntityEatReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FoodEntityEatReq*&))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FoodEntityEatReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodEntityEatReq*&))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::FoodEntityEatReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FoodEntityEatReq*))((::PBYTE)hIl2Cpp + PROTO_FOODENTITYEATREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
