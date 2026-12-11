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

#define PROTO_LETTERCONFIGNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6902790)
#define PROTO_LETTERCONFIGNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6903180)
#define PROTO_LETTERCONFIGNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6903020)
#define PROTO_LETTERCONFIGNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6902DA0)
#define PROTO_LETTERCONFIGNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69030A0)
#define PROTO_LETTERCONFIGNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69028C0)
#define PROTO_LETTERCONFIGNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6902E70)
#define PROTO_LETTERCONFIGNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6902CE0)
#define PROTO_LETTERCONFIGNOTIFY_GET_MAXBUFFERLETTERNUM_OFFSET UNITYSDK_OFFSET(0x6903130)
#define PROTO_LETTERCONFIGNOTIFY_GET_MAXLETTERNUM_OFFSET UNITYSDK_OFFSET(0x6903080)
#define PROTO_LETTERCONFIGNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6903150)
#define PROTO_LETTERCONFIGNOTIFY_GET_WARNLETTERNUM_OFFSET UNITYSDK_OFFSET(0x6903090)
#define PROTO_LETTERCONFIGNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6902EF0)
#define PROTO_LETTERCONFIGNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6902EC0)
#define PROTO_LETTERCONFIGNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69027A0)
#define PROTO_LETTERCONFIGNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6902C90)
#define PROTO_LETTERCONFIGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6902980)
#define PROTO_LETTERCONFIGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6902A20)
#define PROTO_LETTERCONFIGNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6903050)
#define PROTO_LETTERCONFIGNOTIFY_SET_MAXBUFFERLETTERNUM_OFFSET UNITYSDK_OFFSET(0x6902E60)
#define PROTO_LETTERCONFIGNOTIFY_SET_MAXLETTERNUM_OFFSET UNITYSDK_OFFSET(0x6903140)
#define PROTO_LETTERCONFIGNOTIFY_SET_WARNLETTERNUM_OFFSET UNITYSDK_OFFSET(0x6902EB0)
#define PROTO_LETTERCONFIGNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6902E80)
#define PROTO_LETTERCONFIGNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6902760)
#define PROTO_LETTERCONFIGNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6903310)
#define PROTO_LETTERCONFIGNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6902E10)
#define PROTO_LETTERCONFIGNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6902740)

namespace Proto
{
	inline static constexpr unsigned int LetterConfigNotify_TypeDefinitionIndex = 32117;

	class LetterConfigNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LetterConfigNotify_TypeDefinitionIndex)->GetStaticField(0x17E30, 2);
		}
		::System::UInt32 maxBufferLetterNum_; // 0x20
		::System::UInt32 maxLetterNum_; // 0x24
		::System::UInt32 warnLetterNum_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LetterConfigNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterConfigNotify*))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::LetterConfigNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterConfigNotify*&))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::LetterConfigNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LetterConfigNotify*&))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::LetterConfigNotify* Clone()
		{
			return ((::Proto::LetterConfigNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_MaxBufferLetterNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_SET_MAXBUFFERLETTERNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::LetterConfigNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LetterConfigNotify*))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_WarnLetterNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_SET_WARNLETTERNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::LetterConfigNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterConfigNotify*))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_MaxLetterNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_GET_MAXLETTERNUM_OFFSET))(this);
		}

		::System::UInt32 get_WarnLetterNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_GET_WARNLETTERNUM_OFFSET))(this);
		}

		static ::Proto::LetterConfigNotify* CreateInstance()
		{
			return ((::Proto::LetterConfigNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_MaxBufferLetterNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_GET_MAXBUFFERLETTERNUM_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LetterConfigNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterConfigNotify*))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_MaxLetterNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_SET_MAXLETTERNUM_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERCONFIGNOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}
