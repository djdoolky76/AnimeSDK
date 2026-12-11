#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LetterActionType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Letter; }
namespace System { class String; }

#define PROTO_LETTERNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FEDE60)
#define PROTO_LETTERNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FED790)
#define PROTO_LETTERNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FEDA60)
#define PROTO_LETTERNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7FED710)
#define PROTO_LETTERNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FED420)
#define PROTO_LETTERNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FED570)
#define PROTO_LETTERNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FED780)
#define PROTO_LETTERNOTIFY_GET_ACTION_OFFSET UNITYSDK_OFFSET(0x7FEDE70)
#define PROTO_LETTERNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FEDD60)
#define PROTO_LETTERNOTIFY_GET_LETTER_OFFSET UNITYSDK_OFFSET(0x7FEDE80)
#define PROTO_LETTERNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FEDCF0)
#define PROTO_LETTERNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FEDE90)
#define PROTO_LETTERNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FEDBA0)
#define PROTO_LETTERNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FED500)
#define PROTO_LETTERNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FED4B0)
#define PROTO_LETTERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FED9A0)
#define PROTO_LETTERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FED880)
#define PROTO_LETTERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FEDD30)
#define PROTO_LETTERNOTIFY_SET_ACTION_OFFSET UNITYSDK_OFFSET(0x7FEDE20)
#define PROTO_LETTERNOTIFY_SET_LETTER_OFFSET UNITYSDK_OFFSET(0x7FEDD20)
#define PROTO_LETTERNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FEDC20)
#define PROTO_LETTERNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FEDE30)
#define PROTO_LETTERNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FEDC50)
#define PROTO_LETTERNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FED400)
#define PROTO_LETTERNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7FED370)

namespace Proto
{
	inline static constexpr unsigned int LetterNotify_TypeDefinitionIndex = 40285;

	class LetterNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LetterNotify_TypeDefinitionIndex)->GetStaticField(0x1B1E8, 2);
		}
		::Proto::Letter* letter_; // 0x20
		::Proto::LetterActionType action_; // 0x28

		::System::Void _ctor(::Proto::LetterNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterNotify*))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY__CCTOR_OFFSET))();
		}

		static ::Proto::LetterNotify* CreateInstance()
		{
			return ((::Proto::LetterNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::LetterNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterNotify*&))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::LetterNotify* Clone()
		{
			return ((::Proto::LetterNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LetterNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LetterNotify*))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::LetterNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterNotify*))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::LetterNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterNotify*))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LetterNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LetterNotify*&))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_Letter(::Proto::Letter* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Letter*))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY_SET_LETTER_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Action(::Proto::LetterActionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LetterActionType))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY_SET_ACTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::LetterActionType get_Action()
		{
			return ((::Proto::LetterActionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY_GET_ACTION_OFFSET))(this);
		}

		::Proto::Letter* get_Letter()
		{
			return ((::Proto::Letter*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY_GET_LETTER_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LETTERNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
