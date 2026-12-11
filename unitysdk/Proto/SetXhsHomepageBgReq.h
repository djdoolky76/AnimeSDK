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

#define PROTO_SETXHSHOMEPAGEBGREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64684F0)
#define PROTO_SETXHSHOMEPAGEBGREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6467DC0)
#define PROTO_SETXHSHOMEPAGEBGREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6468330)
#define PROTO_SETXHSHOMEPAGEBGREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6467FA0)
#define PROTO_SETXHSHOMEPAGEBGREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6468220)
#define PROTO_SETXHSHOMEPAGEBGREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6467C80)
#define PROTO_SETXHSHOMEPAGEBGREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x64684B0)
#define PROTO_SETXHSHOMEPAGEBGREQ_GET_CUSTOMPICKEY_OFFSET UNITYSDK_OFFSET(0x6467B50)
#define PROTO_SETXHSHOMEPAGEBGREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6467A30)
#define PROTO_SETXHSHOMEPAGEBGREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64681E0)
#define PROTO_SETXHSHOMEPAGEBGREQ_GET_PRESETBGID_OFFSET UNITYSDK_OFFSET(0x6468320)
#define PROTO_SETXHSHOMEPAGEBGREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6468660)
#define PROTO_SETXHSHOMEPAGEBGREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6468500)
#define PROTO_SETXHSHOMEPAGEBGREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6467B60)
#define PROTO_SETXHSHOMEPAGEBGREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64682D0)
#define PROTO_SETXHSHOMEPAGEBGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6467EE0)
#define PROTO_SETXHSHOMEPAGEBGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6468040)
#define PROTO_SETXHSHOMEPAGEBGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64679F0)
#define PROTO_SETXHSHOMEPAGEBGREQ_SET_CUSTOMPICKEY_OFFSET UNITYSDK_OFFSET(0x6467E90)
#define PROTO_SETXHSHOMEPAGEBGREQ_SET_PRESETBGID_OFFSET UNITYSDK_OFFSET(0x64683D0)
#define PROTO_SETXHSHOMEPAGEBGREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6468630)
#define PROTO_SETXHSHOMEPAGEBGREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x64684C0)
#define PROTO_SETXHSHOMEPAGEBGREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x64683E0)
#define PROTO_SETXHSHOMEPAGEBGREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6467DA0)
#define PROTO_SETXHSHOMEPAGEBGREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6467D40)

namespace Proto
{
	inline static constexpr unsigned int SetXhsHomepageBgReq_TypeDefinitionIndex = 29631;

	class SetXhsHomepageBgReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetXhsHomepageBgReq_TypeDefinitionIndex)->GetStaticField(0x148C0, 2);
		}
		::System::String* customPicKey_; // 0x20
		::System::UInt32 presetBgId_; // 0x28

		::System::Void _ctor(::Proto::SetXhsHomepageBgReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetXhsHomepageBgReq*))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* get_CustomPicKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ_GET_CUSTOMPICKEY_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SetXhsHomepageBgReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetXhsHomepageBgReq*&))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_CustomPicKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ_SET_CUSTOMPICKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SetXhsHomepageBgReq* Clone()
		{
			return ((::Proto::SetXhsHomepageBgReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::SetXhsHomepageBgReq* CreateInstance()
		{
			return ((::Proto::SetXhsHomepageBgReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_PresetBgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ_GET_PRESETBGID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SetXhsHomepageBgReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetXhsHomepageBgReq*&))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::SetXhsHomepageBgReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetXhsHomepageBgReq*))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PresetBgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ_SET_PRESETBGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::SetXhsHomepageBgReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetXhsHomepageBgReq*))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SetXhsHomepageBgReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetXhsHomepageBgReq*))((::PBYTE)hIl2Cpp + PROTO_SETXHSHOMEPAGEBGREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
