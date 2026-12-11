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

#define PROTO_TUTUCARDUIACTIONNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C349A0)
#define PROTO_TUTUCARDUIACTIONNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C34CA0)
#define PROTO_TUTUCARDUIACTIONNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C34910)
#define PROTO_TUTUCARDUIACTIONNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6C35050)
#define PROTO_TUTUCARDUIACTIONNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C35350)
#define PROTO_TUTUCARDUIACTIONNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C34860)
#define PROTO_TUTUCARDUIACTIONNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C35430)
#define PROTO_TUTUCARDUIACTIONNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C351A0)
#define PROTO_TUTUCARDUIACTIONNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C352E0)
#define PROTO_TUTUCARDUIACTIONNOTIFY_GET_SENDERUID_OFFSET UNITYSDK_OFFSET(0x6C35150)
#define PROTO_TUTUCARDUIACTIONNOTIFY_GET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x6C34C90)
#define PROTO_TUTUCARDUIACTIONNOTIFY_GET_UIACTIONTYPE_OFFSET UNITYSDK_OFFSET(0x6C352C0)
#define PROTO_TUTUCARDUIACTIONNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C35440)
#define PROTO_TUTUCARDUIACTIONNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C34C60)
#define PROTO_TUTUCARDUIACTIONNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C34EA0)
#define PROTO_TUTUCARDUIACTIONNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C35100)
#define PROTO_TUTUCARDUIACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C34FB0)
#define PROTO_TUTUCARDUIACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C34A20)
#define PROTO_TUTUCARDUIACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C35160)
#define PROTO_TUTUCARDUIACTIONNOTIFY_SET_SENDERUID_OFFSET UNITYSDK_OFFSET(0x6C350F0)
#define PROTO_TUTUCARDUIACTIONNOTIFY_SET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x6C352D0)
#define PROTO_TUTUCARDUIACTIONNOTIFY_SET_UIACTIONTYPE_OFFSET UNITYSDK_OFFSET(0x6C350E0)
#define PROTO_TUTUCARDUIACTIONNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C35400)
#define PROTO_TUTUCARDUIACTIONNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C35320)
#define PROTO_TUTUCARDUIACTIONNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C35570)
#define PROTO_TUTUCARDUIACTIONNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C34A00)
#define PROTO_TUTUCARDUIACTIONNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6C349B0)

namespace Proto
{
	inline static constexpr unsigned int TutuCardUiActionNotify_TypeDefinitionIndex = 33817;

	class TutuCardUiActionNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TutuCardUiActionNotify_TypeDefinitionIndex)->GetStaticField(0x19FF8, 2);
		}
		::System::UInt64 tableGuid_; // 0x20
		::System::UInt32 senderUid_; // 0x28
		::Proto::TutuCardUiActionType uiActionType_; // 0x2C

		::System::Void _ctor(::Proto::TutuCardUiActionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardUiActionNotify*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::TutuCardUiActionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardUiActionNotify*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::TutuCardUiActionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardUiActionNotify*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_TableGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_GET_TABLEGUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TutuCardUiActionNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardUiActionNotify*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::TutuCardUiActionNotify* Clone()
		{
			return ((::Proto::TutuCardUiActionNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_UiActionType(::Proto::TutuCardUiActionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutuCardUiActionType))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_SET_UIACTIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SenderUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_SET_SENDERUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::TutuCardUiActionNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TutuCardUiActionNotify*&))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_SenderUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_GET_SENDERUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::TutuCardUiActionType get_UiActionType()
		{
			return ((::Proto::TutuCardUiActionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_GET_UIACTIONTYPE_OFFSET))(this);
		}

		::System::Void set_TableGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_SET_TABLEGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::TutuCardUiActionNotify* CreateInstance()
		{
			return ((::Proto::TutuCardUiActionNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TutuCardUiActionNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TutuCardUiActionNotify*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTUCARDUIACTIONNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
