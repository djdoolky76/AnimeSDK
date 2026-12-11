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

#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D20460)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D1FF70)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D20470)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7D206A0)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D1FB70)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D20380)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D1FC90)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D1FA50)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D20230)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x7D20550)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_GET_SEATINDEX_OFFSET UNITYSDK_OFFSET(0x7D1FCB0)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_GET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x7D20560)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D20570)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D20500)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D20270)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D1FC20)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D20190)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D1FCC0)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D20150)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x7D1FCA0)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_SET_SEATINDEX_OFFSET UNITYSDK_OFFSET(0x7D20540)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_SET_TABLEGUID_OFFSET UNITYSDK_OFFSET(0x7D20530)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D20780)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D20430)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D1F980)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D20730)
#define PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7D1FC70)

namespace Proto
{
	inline static constexpr unsigned int TabletopGameSitDownCancelNotify_TypeDefinitionIndex = 38853;

	class TabletopGameSitDownCancelNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TabletopGameSitDownCancelNotify_TypeDefinitionIndex)->GetStaticField(0x1AA10, 2);
		}
		::System::UInt64 tableGuid_; // 0x20
		::System::UInt32 seatIndex_; // 0x28
		::System::Int32 reason_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TabletopGameSitDownCancelNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameSitDownCancelNotify*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::TabletopGameSitDownCancelNotify* CreateInstance()
		{
			return ((::Proto::TabletopGameSitDownCancelNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TabletopGameSitDownCancelNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TabletopGameSitDownCancelNotify*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Reason(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SeatIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_GET_SEATINDEX_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::TabletopGameSitDownCancelNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameSitDownCancelNotify*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::TabletopGameSitDownCancelNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameSitDownCancelNotify*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::TabletopGameSitDownCancelNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TabletopGameSitDownCancelNotify*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TableGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_SET_TABLEGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SeatIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_SET_SEATINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Reason()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_GET_REASON_OFFSET))(this);
		}

		::System::UInt64 get_TableGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_GET_TABLEGUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::TabletopGameSitDownCancelNotify* Clone()
		{
			return ((::Proto::TabletopGameSitDownCancelNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TabletopGameSitDownCancelNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TabletopGameSitDownCancelNotify*&))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TABLETOPGAMESITDOWNCANCELNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
