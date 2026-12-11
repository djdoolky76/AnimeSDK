#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/TutuCardUiActionType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_TUTUCARDUIACTIONREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x822C4F0)
#define PROTO_TUTUCARDUIACTIONREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x822C860)
#define PROTO_TUTUCARDUIACTIONREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x822C130)
#define PROTO_TUTUCARDUIACTIONREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x822C1D0)
#define PROTO_TUTUCARDUIACTIONREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x822C3F0)
#define PROTO_TUTUCARDUIACTIONREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x822C610)
#define PROTO_TUTUCARDUIACTIONREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x822CB50)
#define PROTO_TUTUCARDUIACTIONREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x822C720)
#define PROTO_TUTUCARDUIACTIONREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x822C5D0)
#define PROTO_TUTUCARDUIACTIONREQ_GET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x822CC90)
#define PROTO_TUTUCARDUIACTIONREQ_GET_UIACTIONTYPE_OFFSET UNITYSDK_OFFSET(0x822C850)
#define PROTO_TUTUCARDUIACTIONREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x822CB60)
#define PROTO_TUTUCARDUIACTIONREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x822C6C0)
#define PROTO_TUTUCARDUIACTIONREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x822C260)
#define PROTO_TUTUCARDUIACTIONREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x822C4A0)
#define PROTO_TUTUCARDUIACTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x822C370)
#define PROTO_TUTUCARDUIACTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x822C9E0)
#define PROTO_TUTUCARDUIACTIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x822C6E0)
#define PROTO_TUTUCARDUIACTIONREQ_SET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x822C840)
#define PROTO_TUTUCARDUIACTIONREQ_SET_UIACTIONTYPE_OFFSET UNITYSDK_OFFSET(0x822CCA0)
#define PROTO_TUTUCARDUIACTIONREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x822C090)
#define PROTO_TUTUCARDUIACTIONREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x822CCB0)
#define PROTO_TUTUCARDUIACTIONREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x822C500)
#define PROTO_TUTUCARDUIACTIONREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x822C110)
#define PROTO_TUTUCARDUIACTIONREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x822C0C0)

namespace Proto
{
	inline static constexpr unsigned int TutuCardUiActionReq_TypeDefinitionIndex = 28382;

	class TutuCardUiActionReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TutuCardUiActionReq_TypeDefinitionIndex)->GetStaticField(0x1AAA8, 2);
		}
		::System::UInt64 tableGuid_; // 0x20
		::Proto::TutuCardUiActionType uiActionType_; // 0x28

		::System::Void _ctor(::Proto::TutuCardUiActionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardUiActionReq*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::TutuCardUiActionReq* Clone()
		{
			return ((::Proto::TutuCardUiActionReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::TutuCardUiActionReq* CreateInstance()
		{
			return ((::Proto::TutuCardUiActionReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::TutuCardUiActionReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardUiActionReq*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::TutuCardUiActionReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TutuCardUiActionReq*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::TutuCardUiActionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardUiActionReq*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_TableGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ_SET_TABLEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::TutuCardUiActionType get_UiActionType()
		{
			return ((::Proto::TutuCardUiActionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ_GET_UIACTIONTYPE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TutuCardUiActionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardUiActionReq*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::TutuCardUiActionReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TutuCardUiActionReq*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_TableGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ_GET_TABLEGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_UiActionType(::Proto::TutuCardUiActionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardUiActionType))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ_SET_UIACTIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
