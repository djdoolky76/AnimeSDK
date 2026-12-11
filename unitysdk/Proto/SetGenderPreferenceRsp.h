#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GenderPreferenceType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_SETGENDERPREFERENCERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DF6A30)
#define PROTO_SETGENDERPREFERENCERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DF67B0)
#define PROTO_SETGENDERPREFERENCERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DF6710)
#define PROTO_SETGENDERPREFERENCERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7DF6420)
#define PROTO_SETGENDERPREFERENCERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DF6920)
#define PROTO_SETGENDERPREFERENCERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DF6660)
#define PROTO_SETGENDERPREFERENCERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DF6A20)
#define PROTO_SETGENDERPREFERENCERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DF6B90)
#define PROTO_SETGENDERPREFERENCERSP_GET_GENDERPREFERENCE_OFFSET UNITYSDK_OFFSET(0x7DF67A0)
#define PROTO_SETGENDERPREFERENCERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DF6FB0)
#define PROTO_SETGENDERPREFERENCERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7DF6B80)
#define PROTO_SETGENDERPREFERENCERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DF6A40)
#define PROTO_SETGENDERPREFERENCERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DF6640)
#define PROTO_SETGENDERPREFERENCERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DF64B0)
#define PROTO_SETGENDERPREFERENCERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DF69D0)
#define PROTO_SETGENDERPREFERENCERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DF6F30)
#define PROTO_SETGENDERPREFERENCERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DF6D80)
#define PROTO_SETGENDERPREFERENCERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DF6FF0)
#define PROTO_SETGENDERPREFERENCERSP_SET_GENDERPREFERENCE_OFFSET UNITYSDK_OFFSET(0x7DF6610)
#define PROTO_SETGENDERPREFERENCERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7DF6B70)
#define PROTO_SETGENDERPREFERENCERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DF68F0)
#define PROTO_SETGENDERPREFERENCERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DF6F00)
#define PROTO_SETGENDERPREFERENCERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DF6CB0)
#define PROTO_SETGENDERPREFERENCERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DF6620)
#define PROTO_SETGENDERPREFERENCERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7DF65C0)

namespace Proto
{
	inline static constexpr unsigned int SetGenderPreferenceRsp_TypeDefinitionIndex = 39380;

	class SetGenderPreferenceRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetGenderPreferenceRsp_TypeDefinitionIndex)->GetStaticField(0x17838, 2);
		}
		::System::Int32 retcode_; // 0x20
		::Proto::GenderPreferenceType genderPreference_; // 0x24

		::System::Void _ctor(::Proto::SetGenderPreferenceRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGenderPreferenceRsp*))((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP__CTOR_1_OFFSET))(this);
		}

		::Proto::SetGenderPreferenceRsp* Clone()
		{
			return ((::Proto::SetGenderPreferenceRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP_CLONE_OFFSET))(this);
		}

		::System::Void set_GenderPreference(::Proto::GenderPreferenceType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GenderPreferenceType))((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP_SET_GENDERPREFERENCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::SetGenderPreferenceRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGenderPreferenceRsp*))((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SetGenderPreferenceRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGenderPreferenceRsp*))((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::GenderPreferenceType get_GenderPreference()
		{
			return ((::Proto::GenderPreferenceType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP_GET_GENDERPREFERENCE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::SetGenderPreferenceRsp* CreateInstance()
		{
			return ((::Proto::SetGenderPreferenceRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SetGenderPreferenceRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetGenderPreferenceRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::SetGenderPreferenceRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetGenderPreferenceRsp*))((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SetGenderPreferenceRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGenderPreferenceRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGENDERPREFERENCERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
