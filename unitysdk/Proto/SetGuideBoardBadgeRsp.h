#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SetGuideBoardBadgeReq; }
namespace System { class String; }

#define PROTO_SETGUIDEBOARDBADGERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C2CFF0)
#define PROTO_SETGUIDEBOARDBADGERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C2CD90)
#define PROTO_SETGUIDEBOARDBADGERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C2C750)
#define PROTO_SETGUIDEBOARDBADGERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7C2D000)
#define PROTO_SETGUIDEBOARDBADGERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C2CF10)
#define PROTO_SETGUIDEBOARDBADGERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C2C8A0)
#define PROTO_SETGUIDEBOARDBADGERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C2CD40)
#define PROTO_SETGUIDEBOARDBADGERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C2C520)
#define PROTO_SETGUIDEBOARDBADGERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C2CD50)
#define PROTO_SETGUIDEBOARDBADGERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7C2C3B0)
#define PROTO_SETGUIDEBOARDBADGERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C2C890)
#define PROTO_SETGUIDEBOARDBADGERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C2D090)
#define PROTO_SETGUIDEBOARDBADGERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C2CE60)
#define PROTO_SETGUIDEBOARDBADGERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C2CCD0)
#define PROTO_SETGUIDEBOARDBADGERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C2C490)
#define PROTO_SETGUIDEBOARDBADGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C2CA60)
#define PROTO_SETGUIDEBOARDBADGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C2CB40)
#define PROTO_SETGUIDEBOARDBADGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C2C4E0)
#define PROTO_SETGUIDEBOARDBADGERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7C2C740)
#define PROTO_SETGUIDEBOARDBADGERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7C2CCC0)
#define PROTO_SETGUIDEBOARDBADGERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C2C640)
#define PROTO_SETGUIDEBOARDBADGERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C2CFC0)
#define PROTO_SETGUIDEBOARDBADGERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C2C3C0)
#define PROTO_SETGUIDEBOARDBADGERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C2C690)
#define PROTO_SETGUIDEBOARDBADGERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7C2C670)

namespace Proto
{
	inline static constexpr unsigned int SetGuideBoardBadgeRsp_TypeDefinitionIndex = 38328;

	class SetGuideBoardBadgeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetGuideBoardBadgeRsp_TypeDefinitionIndex)->GetStaticField(0x11A90, 2);
		}
		::Proto::SetGuideBoardBadgeReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SetGuideBoardBadgeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardBadgeRsp*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SetGuideBoardBadgeReq* get_Req()
		{
			return ((::Proto::SetGuideBoardBadgeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP_GET_REQ_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SetGuideBoardBadgeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetGuideBoardBadgeRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Req(::Proto::SetGuideBoardBadgeReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardBadgeReq*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SetGuideBoardBadgeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardBadgeRsp*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SetGuideBoardBadgeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardBadgeRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::SetGuideBoardBadgeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetGuideBoardBadgeRsp*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SetGuideBoardBadgeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetGuideBoardBadgeRsp*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SetGuideBoardBadgeRsp* CreateInstance()
		{
			return ((::Proto::SetGuideBoardBadgeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SetGuideBoardBadgeRsp* Clone()
		{
			return ((::Proto::SetGuideBoardBadgeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETGUIDEBOARDBADGERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
