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

#define PROTO_SETTOOLSKINREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E43440)
#define PROTO_SETTOOLSKINREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E43450)
#define PROTO_SETTOOLSKINREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E43A60)
#define PROTO_SETTOOLSKINREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7E43B50)
#define PROTO_SETTOOLSKINREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E43F50)
#define PROTO_SETTOOLSKINREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E43790)
#define PROTO_SETTOOLSKINREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E43A40)
#define PROTO_SETTOOLSKINREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E438B0)
#define PROTO_SETTOOLSKINREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E43840)
#define PROTO_SETTOOLSKINREQ_GET_SKINCFGID_OFFSET UNITYSDK_OFFSET(0x7E43A50)
#define PROTO_SETTOOLSKINREQ_GET_TOOLCFGID_OFFSET UNITYSDK_OFFSET(0x7E44000)
#define PROTO_SETTOOLSKINREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E43EB0)
#define PROTO_SETTOOLSKINREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E43550)
#define PROTO_SETTOOLSKINREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E43680)
#define PROTO_SETTOOLSKINREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E43E60)
#define PROTO_SETTOOLSKINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E43ED0)
#define PROTO_SETTOOLSKINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E43BE0)
#define PROTO_SETTOOLSKINREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E43B10)
#define PROTO_SETTOOLSKINREQ_SET_SKINCFGID_OFFSET UNITYSDK_OFFSET(0x7E43AF0)
#define PROTO_SETTOOLSKINREQ_SET_TOOLCFGID_OFFSET UNITYSDK_OFFSET(0x7E43B00)
#define PROTO_SETTOOLSKINREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E43880)
#define PROTO_SETTOOLSKINREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E43410)
#define PROTO_SETTOOLSKINREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E43D90)
#define PROTO_SETTOOLSKINREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E43A20)
#define PROTO_SETTOOLSKINREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7E439D0)

namespace Proto
{
	inline static constexpr unsigned int SetToolSkinReq_TypeDefinitionIndex = 27356;

	class SetToolSkinReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetToolSkinReq_TypeDefinitionIndex)->GetStaticField(0x1EBC0, 2);
		}
		::System::UInt32 skinCfgId_; // 0x20
		::System::UInt32 toolCfgId_; // 0x24

		::System::Void _ctor(::Proto::SetToolSkinReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetToolSkinReq*))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SetToolSkinReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetToolSkinReq*&))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SetToolSkinReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetToolSkinReq*))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SkinCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ_GET_SKINCFGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SetToolSkinReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetToolSkinReq*))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SkinCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ_SET_SKINCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ToolCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ_SET_TOOLCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::SetToolSkinReq* Clone()
		{
			return ((::Proto::SetToolSkinReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SetToolSkinReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetToolSkinReq*&))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::SetToolSkinReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetToolSkinReq*))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SetToolSkinReq* CreateInstance()
		{
			return ((::Proto::SetToolSkinReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_ToolCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTOOLSKINREQ_GET_TOOLCFGID_OFFSET))(this);
		}
	};
}
