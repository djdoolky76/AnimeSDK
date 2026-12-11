#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CoffeeRoomType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_COFFEERPENTERROOMREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x638B220)
#define PROTO_COFFEERPENTERROOMREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x638B9D0)
#define PROTO_COFFEERPENTERROOMREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x638B100)
#define PROTO_COFFEERPENTERROOMREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x638B7A0)
#define PROTO_COFFEERPENTERROOMREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x638B390)
#define PROTO_COFFEERPENTERROOMREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x638B050)
#define PROTO_COFFEERPENTERROOMREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x638B380)
#define PROTO_COFFEERPENTERROOMREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x638B4D0)
#define PROTO_COFFEERPENTERROOMREQ_GET_ENTERROOMTYPE_OFFSET UNITYSDK_OFFSET(0x638AF70)
#define PROTO_COFFEERPENTERROOMREQ_GET_ISENTEROLDROOM_OFFSET UNITYSDK_OFFSET(0x638B700)
#define PROTO_COFFEERPENTERROOMREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x638B990)
#define PROTO_COFFEERPENTERROOMREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x638B470)
#define PROTO_COFFEERPENTERROOMREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x638B230)
#define PROTO_COFFEERPENTERROOMREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x638B830)
#define PROTO_COFFEERPENTERROOMREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x638B190)
#define PROTO_COFFEERPENTERROOMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x638B720)
#define PROTO_COFFEERPENTERROOMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x638B5F0)
#define PROTO_COFFEERPENTERROOMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x638B490)
#define PROTO_COFFEERPENTERROOMREQ_SET_ENTERROOMTYPE_OFFSET UNITYSDK_OFFSET(0x638B1E0)
#define PROTO_COFFEERPENTERROOMREQ_SET_ISENTEROLDROOM_OFFSET UNITYSDK_OFFSET(0x638B710)
#define PROTO_COFFEERPENTERROOMREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x638B440)
#define PROTO_COFFEERPENTERROOMREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x638B1F0)
#define PROTO_COFFEERPENTERROOMREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x638AF80)
#define PROTO_COFFEERPENTERROOMREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x638B940)
#define PROTO_COFFEERPENTERROOMREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x638B360)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpEnterRoomReq_TypeDefinitionIndex = 29241;

	class CoffeeRpEnterRoomReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpEnterRoomReq_TypeDefinitionIndex)->GetStaticField(0x13098, 2);
		}
		::System::Boolean isEnterOldRoom_; // 0x20
		::System::Byte _padding0[0x3];
		::Proto::CoffeeRoomType enterRoomType_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CoffeeRpEnterRoomReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpEnterRoomReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CoffeeRoomType get_EnterRoomType()
		{
			return ((::Proto::CoffeeRoomType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ_GET_ENTERROOMTYPE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpEnterRoomReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpEnterRoomReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpEnterRoomReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpEnterRoomReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_EnterRoomType(::Proto::CoffeeRoomType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRoomType))((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ_SET_ENTERROOMTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::CoffeeRpEnterRoomReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpEnterRoomReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CoffeeRpEnterRoomReq* CreateInstance()
		{
			return ((::Proto::CoffeeRpEnterRoomReq*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CoffeeRpEnterRoomReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpEnterRoomReq*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsEnterOldRoom()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ_GET_ISENTEROLDROOM_OFFSET))(this);
		}

		::System::Void set_IsEnterOldRoom(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ_SET_ISENTEROLDROOM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CoffeeRpEnterRoomReq* Clone()
		{
			return ((::Proto::CoffeeRpEnterRoomReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CoffeeRpEnterRoomReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpEnterRoomReq*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPENTERROOMREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
