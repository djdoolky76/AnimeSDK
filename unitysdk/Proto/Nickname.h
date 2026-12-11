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

#define PROTO_NICKNAME_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E35F00)
#define PROTO_NICKNAME_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E361D0)
#define PROTO_NICKNAME_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E364F0)
#define PROTO_NICKNAME_CLONE_OFFSET UNITYSDK_OFFSET(0x7E36290)
#define PROTO_NICKNAME_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E36A20)
#define PROTO_NICKNAME_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E365D0)
#define PROTO_NICKNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E36780)
#define PROTO_NICKNAME_GET_CUSTOMNICKNAME_OFFSET UNITYSDK_OFFSET(0x7E35DC0)
#define PROTO_NICKNAME_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E360B0)
#define PROTO_NICKNAME_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E36790)
#define PROTO_NICKNAME_GET_PREDEFINEDNICKNAMEID_OFFSET UNITYSDK_OFFSET(0x7E36AA0)
#define PROTO_NICKNAME_GET_USEPREDEFINEDNICKNAME_OFFSET UNITYSDK_OFFSET(0x7E366D0)
#define PROTO_NICKNAME_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E35F50)
#define PROTO_NICKNAME_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E35F10)
#define PROTO_NICKNAME_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E36390)
#define PROTO_NICKNAME_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E36690)
#define PROTO_NICKNAME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E35DD0)
#define PROTO_NICKNAME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E367F0)
#define PROTO_NICKNAME_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E36080)
#define PROTO_NICKNAME_SET_CUSTOMNICKNAME_OFFSET UNITYSDK_OFFSET(0x7E35EB0)
#define PROTO_NICKNAME_SET_PREDEFINEDNICKNAMEID_OFFSET UNITYSDK_OFFSET(0x7E36AB0)
#define PROTO_NICKNAME_SET_USEPREDEFINEDNICKNAME_OFFSET UNITYSDK_OFFSET(0x7E365C0)
#define PROTO_NICKNAME_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E367C0)
#define PROTO_NICKNAME_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E36590)
#define PROTO_NICKNAME__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E366E0)
#define PROTO_NICKNAME__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E36490)
#define PROTO_NICKNAME__CTOR_OFFSET UNITYSDK_OFFSET(0x7E35DA0)

namespace Proto
{
	inline static constexpr unsigned int Nickname_TypeDefinitionIndex = 39496;

	class Nickname : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Nickname_TypeDefinitionIndex)->GetStaticField(0x11608, 2);
		}
		::System::String* customNickname_; // 0x20
		::System::Boolean usePredefinedNickname_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 predefinedNicknameId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NICKNAME__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NICKNAME__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::Nickname* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Nickname*))((::PBYTE)hIl2Cpp + PROTO_NICKNAME__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_CustomNickname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NICKNAME_GET_CUSTOMNICKNAME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NICKNAME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NICKNAME_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::Nickname* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Nickname*))((::PBYTE)hIl2Cpp + PROTO_NICKNAME_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NICKNAME_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NICKNAME_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NICKNAME_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NICKNAME_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::Nickname* Clone()
		{
			return ((::Proto::Nickname*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NICKNAME_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NICKNAME_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NICKNAME_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_UsePredefinedNickname(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NICKNAME_SET_USEPREDEFINEDNICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::Nickname*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Nickname*&))((::PBYTE)hIl2Cpp + PROTO_NICKNAME_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::Nickname*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Nickname*&))((::PBYTE)hIl2Cpp + PROTO_NICKNAME_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_UsePredefinedNickname()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NICKNAME_GET_USEPREDEFINEDNICKNAME_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::Nickname* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Nickname*))((::PBYTE)hIl2Cpp + PROTO_NICKNAME_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NICKNAME_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NICKNAME_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NICKNAME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::Nickname* CreateInstance()
		{
			return ((::Proto::Nickname*(*)())((::PBYTE)hIl2Cpp + PROTO_NICKNAME_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_CustomNickname(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_NICKNAME_SET_CUSTOMNICKNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::Nickname* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Nickname*))((::PBYTE)hIl2Cpp + PROTO_NICKNAME_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_PredefinedNicknameId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NICKNAME_GET_PREDEFINEDNICKNAMEID_OFFSET))(this);
		}

		::System::Void set_PredefinedNicknameId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NICKNAME_SET_PREDEFINEDNICKNAMEID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
