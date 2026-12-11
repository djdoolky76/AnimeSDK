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

#define PROTO_ITEMADDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x714D9A0)
#define PROTO_ITEMADDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x714E1C0)
#define PROTO_ITEMADDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x714E3E0)
#define PROTO_ITEMADDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x714D9B0)
#define PROTO_ITEMADDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x714E700)
#define PROTO_ITEMADDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x714DD00)
#define PROTO_ITEMADDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x714DCF0)
#define PROTO_ITEMADDREQ_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x714E580)
#define PROTO_ITEMADDREQ_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x714DE50)
#define PROTO_ITEMADDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x714DBC0)
#define PROTO_ITEMADDREQ_GET_P1_OFFSET UNITYSDK_OFFSET(0x714E6E0)
#define PROTO_ITEMADDREQ_GET_P2_OFFSET UNITYSDK_OFFSET(0x714E6F0)
#define PROTO_ITEMADDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x714E540)
#define PROTO_ITEMADDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x714E7B0)
#define PROTO_ITEMADDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x714E5B0)
#define PROTO_ITEMADDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x714DA50)
#define PROTO_ITEMADDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x714E5E0)
#define PROTO_ITEMADDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x714E630)
#define PROTO_ITEMADDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x714DE70)
#define PROTO_ITEMADDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x714DDC0)
#define PROTO_ITEMADDREQ_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x714DE10)
#define PROTO_ITEMADDREQ_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x714DCE0)
#define PROTO_ITEMADDREQ_SET_P1_OFFSET UNITYSDK_OFFSET(0x714DE60)
#define PROTO_ITEMADDREQ_SET_P2_OFFSET UNITYSDK_OFFSET(0x714DE00)
#define PROTO_ITEMADDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x714DE20)
#define PROTO_ITEMADDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x714D970)
#define PROTO_ITEMADDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x714E470)
#define PROTO_ITEMADDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x714DB60)
#define PROTO_ITEMADDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x714E590)

namespace Proto
{
	inline static constexpr unsigned int ItemAddReq_TypeDefinitionIndex = 36071;

	class ItemAddReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemAddReq_TypeDefinitionIndex)->GetStaticField(0x1CD18, 2);
		}
		::System::UInt32 p2_; // 0x20
		::System::UInt32 p1_; // 0x24
		::System::Int32 conFigID_; // 0x28
		::System::UInt32 count_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ItemAddReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemAddReq*))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ItemAddReq* Clone()
		{
			return ((::Proto::ItemAddReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ItemAddReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ItemAddReq*))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ItemAddReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemAddReq*&))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_P2(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_SET_P2_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ConFigID(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_GET_COUNT_OFFSET))(this);
		}

		::System::Void set_P1(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_SET_P1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ItemAddReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemAddReq*))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_ConFigID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ItemAddReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemAddReq*))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ItemAddReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ItemAddReq*&))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_P1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_GET_P1_OFFSET))(this);
		}

		::System::UInt32 get_P2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_GET_P2_OFFSET))(this);
		}

		static ::Proto::ItemAddReq* CreateInstance()
		{
			return ((::Proto::ItemAddReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMADDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
