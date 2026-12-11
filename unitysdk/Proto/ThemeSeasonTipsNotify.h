#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SeasonTipsReason.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_THEMESEASONTIPSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D88840)
#define PROTO_THEMESEASONTIPSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D88F40)
#define PROTO_THEMESEASONTIPSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D891A0)
#define PROTO_THEMESEASONTIPSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6D89230)
#define PROTO_THEMESEASONTIPSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D888E0)
#define PROTO_THEMESEASONTIPSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D88BF0)
#define PROTO_THEMESEASONTIPSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D89300)
#define PROTO_THEMESEASONTIPSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D88E10)
#define PROTO_THEMESEASONTIPSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D88880)
#define PROTO_THEMESEASONTIPSNOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x6D89310)
#define PROTO_THEMESEASONTIPSNOTIFY_GET_SEASONID_OFFSET UNITYSDK_OFFSET(0x6D88A80)
#define PROTO_THEMESEASONTIPSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D89070)
#define PROTO_THEMESEASONTIPSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D888C0)
#define PROTO_THEMESEASONTIPSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D88AE0)
#define PROTO_THEMESEASONTIPSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D88990)
#define PROTO_THEMESEASONTIPSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D88A00)
#define PROTO_THEMESEASONTIPSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D88CA0)
#define PROTO_THEMESEASONTIPSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D892C0)
#define PROTO_THEMESEASONTIPSNOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x6D893F0)
#define PROTO_THEMESEASONTIPSNOTIFY_SET_SEASONID_OFFSET UNITYSDK_OFFSET(0x6D88F30)
#define PROTO_THEMESEASONTIPSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D88850)
#define PROTO_THEMESEASONTIPSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D88810)
#define PROTO_THEMESEASONTIPSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D89320)
#define PROTO_THEMESEASONTIPSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D889E0)
#define PROTO_THEMESEASONTIPSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6D88A90)

namespace Proto
{
	inline static constexpr unsigned int ThemeSeasonTipsNotify_TypeDefinitionIndex = 26820;

	class ThemeSeasonTipsNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ThemeSeasonTipsNotify_TypeDefinitionIndex)->GetStaticField(0x1AFD0, 2);
		}
		::Proto::SeasonTipsReason reason_; // 0x20
		::System::UInt32 seasonId_; // 0x24

		::System::Void _ctor(::Proto::ThemeSeasonTipsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonTipsNotify*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::ThemeSeasonTipsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonTipsNotify*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ThemeSeasonTipsNotify* CreateInstance()
		{
			return ((::Proto::ThemeSeasonTipsNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_SeasonId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY_GET_SEASONID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ThemeSeasonTipsNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonTipsNotify*&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_SeasonId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY_SET_SEASONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ThemeSeasonTipsNotify* Clone()
		{
			return ((::Proto::ThemeSeasonTipsNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ThemeSeasonTipsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ThemeSeasonTipsNotify*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ThemeSeasonTipsNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonTipsNotify*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SeasonTipsReason get_Reason()
		{
			return ((::Proto::SeasonTipsReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY_GET_REASON_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ThemeSeasonTipsNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ThemeSeasonTipsNotify*&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Reason(::Proto::SeasonTipsReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SeasonTipsReason))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONTIPSNOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}
	};
}
