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

#define PROTO_ANIMCMDPARAMINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62DCF90)
#define PROTO_ANIMCMDPARAMINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62DD590)
#define PROTO_ANIMCMDPARAMINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x62DD0C0)
#define PROTO_ANIMCMDPARAMINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x62DD740)
#define PROTO_ANIMCMDPARAMINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62DD940)
#define PROTO_ANIMCMDPARAMINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62DD170)
#define PROTO_ANIMCMDPARAMINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x62DD250)
#define PROTO_ANIMCMDPARAMINFO_GET_ANIMNAME_OFFSET UNITYSDK_OFFSET(0x62DD280)
#define PROTO_ANIMCMDPARAMINFO_GET_CMDTYPE_OFFSET UNITYSDK_OFFSET(0x62DD060)
#define PROTO_ANIMCMDPARAMINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62DD3D0)
#define PROTO_ANIMCMDPARAMINFO_GET_FADETIME_OFFSET UNITYSDK_OFFSET(0x62DD050)
#define PROTO_ANIMCMDPARAMINFO_GET_GUID_OFFSET UNITYSDK_OFFSET(0x62DD160)
#define PROTO_ANIMCMDPARAMINFO_GET_ISLOOP_OFFSET UNITYSDK_OFFSET(0x62DD260)
#define PROTO_ANIMCMDPARAMINFO_GET_ISOVERIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0x62DD9F0)
#define PROTO_ANIMCMDPARAMINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62DCF50)
#define PROTO_ANIMCMDPARAMINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62DD290)
#define PROTO_ANIMCMDPARAMINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62DCFB0)
#define PROTO_ANIMCMDPARAMINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62DD800)
#define PROTO_ANIMCMDPARAMINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62DD070)
#define PROTO_ANIMCMDPARAMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62DCD90)
#define PROTO_ANIMCMDPARAMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62DDA10)
#define PROTO_ANIMCMDPARAMINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62DDEA0)
#define PROTO_ANIMCMDPARAMINFO_SET_ANIMNAME_OFFSET UNITYSDK_OFFSET(0x62DCED0)
#define PROTO_ANIMCMDPARAMINFO_SET_CMDTYPE_OFFSET UNITYSDK_OFFSET(0x62DD270)
#define PROTO_ANIMCMDPARAMINFO_SET_FADETIME_OFFSET UNITYSDK_OFFSET(0x62DD3C0)
#define PROTO_ANIMCMDPARAMINFO_SET_GUID_OFFSET UNITYSDK_OFFSET(0x62DDA00)
#define PROTO_ANIMCMDPARAMINFO_SET_ISLOOP_OFFSET UNITYSDK_OFFSET(0x62DCD80)
#define PROTO_ANIMCMDPARAMINFO_SET_ISOVERIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0x62DCFA0)
#define PROTO_ANIMCMDPARAMINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62DCF20)
#define PROTO_ANIMCMDPARAMINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x62DD020)
#define PROTO_ANIMCMDPARAMINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x62DCCB0)
#define PROTO_ANIMCMDPARAMINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62DD570)
#define PROTO_ANIMCMDPARAMINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x62DD4F0)

namespace Proto
{
	inline static constexpr unsigned int AnimCmdparamInfo_TypeDefinitionIndex = 28807;

	class AnimCmdparamInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AnimCmdparamInfo_TypeDefinitionIndex)->GetStaticField(0x12AB8, 2);
		}
		::System::String* animname_; // 0x20
		::System::Boolean isoverimmediately_; // 0x28
		::System::Boolean isloop_; // 0x29
		::System::Byte _padding0[0x6];
		::System::UInt64 guid_; // 0x30
		::System::UInt32 cmdtype_; // 0x38
		::System::Single fadetime_; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::AnimCmdparamInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnimCmdparamInfo*))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Isloop(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_SET_ISLOOP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Isoverimmediately(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_SET_ISOVERIMMEDIATELY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::AnimCmdparamInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnimCmdparamInfo*))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Single get_Fadetime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_GET_FADETIME_OFFSET))(this);
		}

		::System::UInt32 get_Cmdtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_GET_CMDTYPE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AnimCmdparamInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AnimCmdparamInfo*&))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_GET_GUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AnimCmdparamInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnimCmdparamInfo*))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Animname(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_SET_ANIMNAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::AnimCmdparamInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AnimCmdparamInfo*))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_Isloop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_GET_ISLOOP_OFFSET))(this);
		}

		::System::Void set_Cmdtype(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_SET_CMDTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Animname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_GET_ANIMNAME_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Fadetime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_SET_FADETIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::AnimCmdparamInfo* Clone()
		{
			return ((::Proto::AnimCmdparamInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_CLONE_OFFSET))(this);
		}

		static ::Proto::AnimCmdparamInfo* CreateInstance()
		{
			return ((::Proto::AnimCmdparamInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::AnimCmdparamInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AnimCmdparamInfo*&))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean get_Isoverimmediately()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_GET_ISOVERIMMEDIATELY_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ANIMCMDPARAMINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
