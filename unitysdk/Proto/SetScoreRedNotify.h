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

#define PROTO_SETSCOREREDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B88760)
#define PROTO_SETSCOREREDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B88BB0)
#define PROTO_SETSCOREREDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B88870)
#define PROTO_SETSCOREREDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6B88C30)
#define PROTO_SETSCOREREDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B88770)
#define PROTO_SETSCOREREDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B88ED0)
#define PROTO_SETSCOREREDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B88B00)
#define PROTO_SETSCOREREDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B88900)
#define PROTO_SETSCOREREDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B88B10)
#define PROTO_SETSCOREREDNOTIFY_GET_SCORETYPE_OFFSET UNITYSDK_OFFSET(0x6B88720)
#define PROTO_SETSCOREREDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B89090)
#define PROTO_SETSCOREREDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B88AF0)
#define PROTO_SETSCOREREDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B88D50)
#define PROTO_SETSCOREREDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B88820)
#define PROTO_SETSCOREREDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B88B50)
#define PROTO_SETSCOREREDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B88F70)
#define PROTO_SETSCOREREDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B88E90)
#define PROTO_SETSCOREREDNOTIFY_SET_SCORETYPE_OFFSET UNITYSDK_OFFSET(0x6B89080)
#define PROTO_SETSCOREREDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B886F0)
#define PROTO_SETSCOREREDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B88730)
#define PROTO_SETSCOREREDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B88A20)
#define PROTO_SETSCOREREDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B88E50)
#define PROTO_SETSCOREREDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6B886D0)

namespace Proto
{
	inline static constexpr unsigned int SetScoreRedNotify_TypeDefinitionIndex = 33417;

	class SetScoreRedNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetScoreRedNotify_TypeDefinitionIndex)->GetStaticField(0x19B60, 2);
		}
		::System::UInt32 scoreType_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SetScoreRedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetScoreRedNotify*))((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_ScoreType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY_GET_SCORETYPE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SetScoreRedNotify* CreateInstance()
		{
			return ((::Proto::SetScoreRedNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::SetScoreRedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetScoreRedNotify*))((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SetScoreRedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetScoreRedNotify*))((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::SetScoreRedNotify* Clone()
		{
			return ((::Proto::SetScoreRedNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SetScoreRedNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetScoreRedNotify*&))((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::SetScoreRedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetScoreRedNotify*))((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ScoreType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY_SET_SCORETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SetScoreRedNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetScoreRedNotify*&))((::PBYTE)hIl2Cpp + PROTO_SETSCOREREDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
