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

#define PROTO_ENABLECOLLIDERCMDPARAMINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EE3A90)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EE3710)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EE3680)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7EE3D00)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EE3C10)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EE38C0)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EE3540)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_GET_CMDTYPE_OFFSET UNITYSDK_OFFSET(0x7EE3BE0)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EE2FA0)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_GET_ENABLE_OFFSET UNITYSDK_OFFSET(0x7EE3A50)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_GET_GUID_OFFSET UNITYSDK_OFFSET(0x7EE3BC0)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_GET_ISOVERIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0x7EE3880)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EE3CC0)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EE3550)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EE3140)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EE3AA0)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EE2F40)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EE31C0)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EE3280)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EE3180)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_SET_CMDTYPE_OFFSET UNITYSDK_OFFSET(0x7EE2F90)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_SET_ENABLE_OFFSET UNITYSDK_OFFSET(0x7EE3BD0)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_SET_GUID_OFFSET UNITYSDK_OFFSET(0x7EE3BF0)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_SET_ISOVERIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0x7EE3C00)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EE3890)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EE3A60)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EE3980)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EE3120)
#define PROTO_ENABLECOLLIDERCMDPARAMINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7EE30C0)

namespace Proto
{
	inline static constexpr unsigned int EnableColliderCmdparamInfo_TypeDefinitionIndex = 39616;

	class EnableColliderCmdparamInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EnableColliderCmdparamInfo_TypeDefinitionIndex)->GetStaticField(0x1BFE0, 2);
		}
		::System::UInt64 guid_; // 0x20
		::System::UInt32 cmdtype_; // 0x28
		::System::Boolean enable_; // 0x2C
		::System::Boolean isoverimmediately_; // 0x2D

		::System::Void _ctor(::Proto::EnableColliderCmdparamInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnableColliderCmdparamInfo*))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO__CCTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::EnableColliderCmdparamInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EnableColliderCmdparamInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Cmdtype(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_SET_CMDTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::EnableColliderCmdparamInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnableColliderCmdparamInfo*))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::EnableColliderCmdparamInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EnableColliderCmdparamInfo*))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_Isoverimmediately()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_GET_ISOVERIMMEDIATELY_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EnableColliderCmdparamInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnableColliderCmdparamInfo*))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_Enable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_GET_ENABLE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::EnableColliderCmdparamInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnableColliderCmdparamInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_GET_GUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Enable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_SET_ENABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Cmdtype()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_GET_CMDTYPE_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Isoverimmediately(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_SET_ISOVERIMMEDIATELY_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::EnableColliderCmdparamInfo* CreateInstance()
		{
			return ((::Proto::EnableColliderCmdparamInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_GET_PARSER_OFFSET))();
		}

		::Proto::EnableColliderCmdparamInfo* Clone()
		{
			return ((::Proto::EnableColliderCmdparamInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENABLECOLLIDERCMDPARAMINFO_CLONE_OFFSET))(this);
		}
	};
}
