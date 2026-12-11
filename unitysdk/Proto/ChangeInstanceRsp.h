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

#define PROTO_CHANGEINSTANCERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D47A70)
#define PROTO_CHANGEINSTANCERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D47A80)
#define PROTO_CHANGEINSTANCERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D47D40)
#define PROTO_CHANGEINSTANCERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7D48010)
#define PROTO_CHANGEINSTANCERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D477A0)
#define PROTO_CHANGEINSTANCERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D47C00)
#define PROTO_CHANGEINSTANCERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D479E0)
#define PROTO_CHANGEINSTANCERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D478C0)
#define PROTO_CHANGEINSTANCERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D47D00)
#define PROTO_CHANGEINSTANCERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7D48140)
#define PROTO_CHANGEINSTANCERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D47DD0)
#define PROTO_CHANGEINSTANCERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D47A30)
#define PROTO_CHANGEINSTANCERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D47B00)
#define PROTO_CHANGEINSTANCERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D47850)
#define PROTO_CHANGEINSTANCERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D47CA0)
#define PROTO_CHANGEINSTANCERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D48150)
#define PROTO_CHANGEINSTANCERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D47F00)
#define PROTO_CHANGEINSTANCERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7D48130)
#define PROTO_CHANGEINSTANCERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D482A0)
#define PROTO_CHANGEINSTANCERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D47A40)
#define PROTO_CHANGEINSTANCERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D47F40)
#define PROTO_CHANGEINSTANCERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D478A0)
#define PROTO_CHANGEINSTANCERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7D479F0)

namespace Proto
{
	inline static constexpr unsigned int ChangeInstanceRsp_TypeDefinitionIndex = 38961;

	class ChangeInstanceRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChangeInstanceRsp_TypeDefinitionIndex)->GetStaticField(0x1ECD0, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::ChangeInstanceRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeInstanceRsp*))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP__CCTOR_OFFSET))();
		}

		static ::Proto::ChangeInstanceRsp* CreateInstance()
		{
			return ((::Proto::ChangeInstanceRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ChangeInstanceRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChangeInstanceRsp*))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::ChangeInstanceRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeInstanceRsp*))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ChangeInstanceRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeInstanceRsp*&))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::ChangeInstanceRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChangeInstanceRsp*&))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::ChangeInstanceRsp* Clone()
		{
			return ((::Proto::ChangeInstanceRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ChangeInstanceRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeInstanceRsp*))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCERSP_TOSTRING_OFFSET))(this);
		}
	};
}
