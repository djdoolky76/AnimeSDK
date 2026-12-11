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

#define PROTO_DYNAMICRECREATEENTITYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xC5B7F50)
#define PROTO_DYNAMICRECREATEENTITYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xC5B7F60)
#define PROTO_DYNAMICRECREATEENTITYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0xC5B85B0)
#define PROTO_DYNAMICRECREATEENTITYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0xC5B8400)
#define PROTO_DYNAMICRECREATEENTITYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC5B7BD0)
#define PROTO_DYNAMICRECREATEENTITYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xC5B8310)
#define PROTO_DYNAMICRECREATEENTITYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0xC5B7BC0)
#define PROTO_DYNAMICRECREATEENTITYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC5B8690)
#define PROTO_DYNAMICRECREATEENTITYRSP_GET_DYNAMICID_OFFSET UNITYSDK_OFFSET(0xC5B8570)
#define PROTO_DYNAMICRECREATEENTITYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xC5B83C0)
#define PROTO_DYNAMICRECREATEENTITYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0xC5B80C0)
#define PROTO_DYNAMICRECREATEENTITYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xC5B80D0)
#define PROTO_DYNAMICRECREATEENTITYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xC5B7F30)
#define PROTO_DYNAMICRECREATEENTITYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0xC5B8200)
#define PROTO_DYNAMICRECREATEENTITYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC5B7C80)
#define PROTO_DYNAMICRECREATEENTITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xC5B7CF0)
#define PROTO_DYNAMICRECREATEENTITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xC5B7D70)
#define PROTO_DYNAMICRECREATEENTITYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC5B8650)
#define PROTO_DYNAMICRECREATEENTITYRSP_SET_DYNAMICID_OFFSET UNITYSDK_OFFSET(0xC5B8560)
#define PROTO_DYNAMICRECREATEENTITYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0xC5B8640)
#define PROTO_DYNAMICRECREATEENTITYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC5B87B0)
#define PROTO_DYNAMICRECREATEENTITYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0xC5B8580)
#define PROTO_DYNAMICRECREATEENTITYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0xC5B8490)
#define PROTO_DYNAMICRECREATEENTITYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC5B8070)
#define PROTO_DYNAMICRECREATEENTITYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0xC5B7CD0)

namespace Proto
{
	inline static constexpr unsigned int DynamicReCreateEntityRsp_TypeDefinitionIndex = 13330;

	class DynamicReCreateEntityRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DynamicReCreateEntityRsp_TypeDefinitionIndex)->GetStaticField(0xF638, 2);
		}
		::System::UInt32 dynamicId_; // 0x20
		::System::Int32 retcode_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::DynamicReCreateEntityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicReCreateEntityRsp*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::DynamicReCreateEntityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DynamicReCreateEntityRsp*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::DynamicReCreateEntityRsp* CreateInstance()
		{
			return ((::Proto::DynamicReCreateEntityRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::DynamicReCreateEntityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicReCreateEntityRsp*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DynamicReCreateEntityRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DynamicReCreateEntityRsp*&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::DynamicReCreateEntityRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicReCreateEntityRsp*&))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP_GET_PARSER_OFFSET))();
		}

		::Proto::DynamicReCreateEntityRsp* Clone()
		{
			return ((::Proto::DynamicReCreateEntityRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_DynamicId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP_SET_DYNAMICID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DynamicId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP_GET_DYNAMICID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::DynamicReCreateEntityRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DynamicReCreateEntityRsp*))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DYNAMICRECREATEENTITYRSP_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
