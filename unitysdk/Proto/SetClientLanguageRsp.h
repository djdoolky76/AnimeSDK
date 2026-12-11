#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SetClientLanguageReq; }
namespace System { class String; }

#define PROTO_SETCLIENTLANGUAGERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FDF090)
#define PROTO_SETCLIENTLANGUAGERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FDFCA0)
#define PROTO_SETCLIENTLANGUAGERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FDF1C0)
#define PROTO_SETCLIENTLANGUAGERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7FDFBC0)
#define PROTO_SETCLIENTLANGUAGERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FDF0A0)
#define PROTO_SETCLIENTLANGUAGERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FDF5D0)
#define PROTO_SETCLIENTLANGUAGERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FDFBB0)
#define PROTO_SETCLIENTLANGUAGERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FDF750)
#define PROTO_SETCLIENTLANGUAGERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FDFC50)
#define PROTO_SETCLIENTLANGUAGERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7FDF740)
#define PROTO_SETCLIENTLANGUAGERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FDFD70)
#define PROTO_SETCLIENTLANGUAGERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FDFA70)
#define PROTO_SETCLIENTLANGUAGERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FDF870)
#define PROTO_SETCLIENTLANGUAGERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FDF560)
#define PROTO_SETCLIENTLANGUAGERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FDF150)
#define PROTO_SETCLIENTLANGUAGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FDF480)
#define PROTO_SETCLIENTLANGUAGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FDF300)
#define PROTO_SETCLIENTLANGUAGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FDFA30)
#define PROTO_SETCLIENTLANGUAGERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7FDFC90)
#define PROTO_SETCLIENTLANGUAGERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FDFBA0)
#define PROTO_SETCLIENTLANGUAGERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FDF030)
#define PROTO_SETCLIENTLANGUAGERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FDF060)
#define PROTO_SETCLIENTLANGUAGERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FDF960)
#define PROTO_SETCLIENTLANGUAGERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FDF1A0)
#define PROTO_SETCLIENTLANGUAGERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7FDF910)

namespace Proto
{
	inline static constexpr unsigned int SetClientLanguageRsp_TypeDefinitionIndex = 40243;

	class SetClientLanguageRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetClientLanguageRsp_TypeDefinitionIndex)->GetStaticField(0x17828, 2);
		}
		::Proto::SetClientLanguageReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::SetClientLanguageRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetClientLanguageRsp*))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SetClientLanguageRsp* CreateInstance()
		{
			return ((::Proto::SetClientLanguageRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SetClientLanguageRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetClientLanguageRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SetClientLanguageRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetClientLanguageRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SetClientLanguageReq* get_Req()
		{
			return ((::Proto::SetClientLanguageReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP_GET_REQ_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::SetClientLanguageRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetClientLanguageRsp*))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SetClientLanguageRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetClientLanguageRsp*))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SetClientLanguageRsp* Clone()
		{
			return ((::Proto::SetClientLanguageRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SetClientLanguageRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetClientLanguageRsp*))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::SetClientLanguageReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetClientLanguageReq*))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETCLIENTLANGUAGERSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
