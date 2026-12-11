#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/TutuCardPlayActionKind.h"
#include "unitysdk/Proto/TutuCardSuit.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_TUTUCARDPLAYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6AE5E10)
#define PROTO_TUTUCARDPLAYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AE5E20)
#define PROTO_TUTUCARDPLAYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6AE6390)
#define PROTO_TUTUCARDPLAYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6AE5A50)
#define PROTO_TUTUCARDPLAYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AE5710)
#define PROTO_TUTUCARDPLAYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6AE60F0)
#define PROTO_TUTUCARDPLAYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AE5A40)
#define PROTO_TUTUCARDPLAYREQ_GET_ACTIONKIND_OFFSET UNITYSDK_OFFSET(0x6AE6200)
#define PROTO_TUTUCARDPLAYREQ_GET_CARDID_OFFSET UNITYSDK_OFFSET(0x6AE59E0)
#define PROTO_TUTUCARDPLAYREQ_GET_CHOSENCOLOR_OFFSET UNITYSDK_OFFSET(0x6AE6350)
#define PROTO_TUTUCARDPLAYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AE5890)
#define PROTO_TUTUCARDPLAYREQ_GET_ISPLAYBYCLIENTTIMEOUT_OFFSET UNITYSDK_OFFSET(0x6AE5A30)
#define PROTO_TUTUCARDPLAYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AE6430)
#define PROTO_TUTUCARDPLAYREQ_GET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x6AE59C0)
#define PROTO_TUTUCARDPLAYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AE6220)
#define PROTO_TUTUCARDPLAYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AE59F0)
#define PROTO_TUTUCARDPLAYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AE5AF0)
#define PROTO_TUTUCARDPLAYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AE57C0)
#define PROTO_TUTUCARDPLAYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AE5C20)
#define PROTO_TUTUCARDPLAYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AE6470)
#define PROTO_TUTUCARDPLAYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AE61C0)
#define PROTO_TUTUCARDPLAYREQ_SET_ACTIONKIND_OFFSET UNITYSDK_OFFSET(0x6AE5DC0)
#define PROTO_TUTUCARDPLAYREQ_SET_CARDID_OFFSET UNITYSDK_OFFSET(0x6AE5DD0)
#define PROTO_TUTUCARDPLAYREQ_SET_CHOSENCOLOR_OFFSET UNITYSDK_OFFSET(0x6AE59B0)
#define PROTO_TUTUCARDPLAYREQ_SET_ISPLAYBYCLIENTTIMEOUT_OFFSET UNITYSDK_OFFSET(0x6AE59D0)
#define PROTO_TUTUCARDPLAYREQ_SET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x6AE6210)
#define PROTO_TUTUCARDPLAYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AE6360)
#define PROTO_TUTUCARDPLAYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AE5DE0)
#define PROTO_TUTUCARDPLAYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AE5CF0)
#define PROTO_TUTUCARDPLAYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AE5830)
#define PROTO_TUTUCARDPLAYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6AE5810)

namespace Proto
{
	inline static constexpr unsigned int TutuCardPlayReq_TypeDefinitionIndex = 33346;

	class TutuCardPlayReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TutuCardPlayReq_TypeDefinitionIndex)->GetStaticField(0x194D8, 2);
		}
		::System::UInt64 tableGuid_; // 0x20
		::System::Boolean isPlayByClientTimeout_; // 0x28
		::System::Byte _padding0[0x3];
		::Proto::TutuCardPlayActionKind actionKind_; // 0x2C
		::System::UInt32 cardId_; // 0x30
		::Proto::TutuCardSuit chosenColor_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TutuCardPlayReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayReq*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ__CCTOR_OFFSET))();
		}

		static ::Proto::TutuCardPlayReq* CreateInstance()
		{
			return ((::Proto::TutuCardPlayReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ChosenColor(::Proto::TutuCardSuit E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardSuit))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_SET_CHOSENCOLOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_TableGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_GET_TABLEGUID_OFFSET))(this);
		}

		::System::Void set_IsPlayByClientTimeout(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_SET_ISPLAYBYCLIENTTIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CardId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_GET_CARDID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TutuCardPlayReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayReq*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsPlayByClientTimeout()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_GET_ISPLAYBYCLIENTTIMEOUT_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TutuCardPlayReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TutuCardPlayReq*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TutuCardPlayReq* Clone()
		{
			return ((::Proto::TutuCardPlayReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ActionKind(::Proto::TutuCardPlayActionKind E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayActionKind))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_SET_ACTIONKIND_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CardId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_SET_CARDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TutuCardPlayReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayReq*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::TutuCardPlayActionKind get_ActionKind()
		{
			return ((::Proto::TutuCardPlayActionKind(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_GET_ACTIONKIND_OFFSET))(this);
		}

		::System::Void set_TableGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_SET_TABLEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::TutuCardPlayReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TutuCardPlayReq*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::TutuCardSuit get_ChosenColor()
		{
			return ((::Proto::TutuCardSuit(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_GET_CHOSENCOLOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TutuCardPlayReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardPlayReq*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDPLAYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
