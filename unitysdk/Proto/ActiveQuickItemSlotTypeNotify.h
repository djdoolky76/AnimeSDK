#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/QuickSlotType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E21500)
#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E21530)
#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E21470)
#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6E21000)
#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E20DA0)
#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E21390)
#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E21510)
#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E20ED0)
#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E21430)
#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_GET_SLOTTYPE_OFFSET UNITYSDK_OFFSET(0x6E20FF0)
#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E21260)
#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E20EC0)
#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E21120)
#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E20E50)
#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E21660)
#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E20CE0)
#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E21490)
#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_SET_SLOTTYPE_OFFSET UNITYSDK_OFFSET(0x6E21520)
#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E216C0)
#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E214D0)
#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E215C0)
#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E21220)
#define PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6E20EA0)

namespace Proto
{
	inline static constexpr unsigned int ActiveQuickItemSlotTypeNotify_TypeDefinitionIndex = 34720;

	class ActiveQuickItemSlotTypeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ActiveQuickItemSlotTypeNotify_TypeDefinitionIndex)->GetStaticField(0x1B0F0, 2);
		}
		::Proto::QuickSlotType slotType_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ActiveQuickItemSlotTypeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActiveQuickItemSlotTypeNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ActiveQuickItemSlotTypeNotify* CreateInstance()
		{
			return ((::Proto::ActiveQuickItemSlotTypeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::ActiveQuickItemSlotTypeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActiveQuickItemSlotTypeNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::QuickSlotType get_SlotType()
		{
			return ((::Proto::QuickSlotType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_GET_SLOTTYPE_OFFSET))(this);
		}

		::Proto::ActiveQuickItemSlotTypeNotify* Clone()
		{
			return ((::Proto::ActiveQuickItemSlotTypeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ActiveQuickItemSlotTypeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActiveQuickItemSlotTypeNotify*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::ActiveQuickItemSlotTypeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ActiveQuickItemSlotTypeNotify*&))((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ActiveQuickItemSlotTypeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ActiveQuickItemSlotTypeNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ActiveQuickItemSlotTypeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ActiveQuickItemSlotTypeNotify*))((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SlotType(::Proto::QuickSlotType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuickSlotType))((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_SET_SLOTTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACTIVEQUICKITEMSLOTTYPENOTIFY_TOSTRING_OFFSET))(this);
		}
	};
}
