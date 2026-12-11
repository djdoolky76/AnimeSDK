#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class VisitCodeInfo; }
namespace System { class String; }

#define PROTO_VISITCODERESETRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7379F40)
#define PROTO_VISITCODERESETRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x737A9F0)
#define PROTO_VISITCODERESETRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x737A840)
#define PROTO_VISITCODERESETRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x737AAD0)
#define PROTO_VISITCODERESETRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7379F50)
#define PROTO_VISITCODERESETRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x737A630)
#define PROTO_VISITCODERESETRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7379F00)
#define PROTO_VISITCODERESETRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x737A310)
#define PROTO_VISITCODERESETRSP_GET_INFO_OFFSET UNITYSDK_OFFSET(0x737AAC0)
#define PROTO_VISITCODERESETRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7379DB0)
#define PROTO_VISITCODERESETRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x737A130)
#define PROTO_VISITCODERESETRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x737AB60)
#define PROTO_VISITCODERESETRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x737A500)
#define PROTO_VISITCODERESETRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x737A980)
#define PROTO_VISITCODERESETRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x737A000)
#define PROTO_VISITCODERESETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x737A050)
#define PROTO_VISITCODERESETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x737A140)
#define PROTO_VISITCODERESETRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x737A2D0)
#define PROTO_VISITCODERESETRSP_SET_INFO_OFFSET UNITYSDK_OFFSET(0x737A2C0)
#define PROTO_VISITCODERESETRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7379DA0)
#define PROTO_VISITCODERESETRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x737AC50)
#define PROTO_VISITCODERESETRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7379F10)
#define PROTO_VISITCODERESETRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x737A430)
#define PROTO_VISITCODERESETRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7379EE0)
#define PROTO_VISITCODERESETRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7379DF0)

namespace Proto
{
	inline static constexpr unsigned int VisitCodeResetRsp_TypeDefinitionIndex = 27352;

	class VisitCodeResetRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(VisitCodeResetRsp_TypeDefinitionIndex)->GetStaticField(0x16DC0, 2);
		}
		::Proto::VisitCodeInfo* info_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::VisitCodeResetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeResetRsp*))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::VisitCodeResetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::VisitCodeResetRsp*))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::VisitCodeResetRsp* CreateInstance()
		{
			return ((::Proto::VisitCodeResetRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Info(::Proto::VisitCodeInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeInfo*))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP_SET_INFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::VisitCodeResetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeResetRsp*))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::VisitCodeResetRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeResetRsp*&))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::VisitCodeResetRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::VisitCodeResetRsp*&))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::VisitCodeInfo* get_Info()
		{
			return ((::Proto::VisitCodeInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP_GET_INFO_OFFSET))(this);
		}

		::Proto::VisitCodeResetRsp* Clone()
		{
			return ((::Proto::VisitCodeResetRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::VisitCodeResetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitCodeResetRsp*))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITCODERESETRSP_TOSTRING_OFFSET))(this);
		}
	};
}
