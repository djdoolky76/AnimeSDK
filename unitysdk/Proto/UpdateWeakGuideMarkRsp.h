#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class UpdateWeakGuideMarkReq; }
namespace System { class String; }

#define PROTO_UPDATEWEAKGUIDEMARKRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A19570)
#define PROTO_UPDATEWEAKGUIDEMARKRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A19680)
#define PROTO_UPDATEWEAKGUIDEMARKRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A19780)
#define PROTO_UPDATEWEAKGUIDEMARKRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6A19110)
#define PROTO_UPDATEWEAKGUIDEMARKRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A19ED0)
#define PROTO_UPDATEWEAKGUIDEMARKRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A198D0)
#define PROTO_UPDATEWEAKGUIDEMARKRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A19670)
#define PROTO_UPDATEWEAKGUIDEMARKRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A19340)
#define PROTO_UPDATEWEAKGUIDEMARKRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A19AB0)
#define PROTO_UPDATEWEAKGUIDEMARKRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6A198C0)
#define PROTO_UPDATEWEAKGUIDEMARKRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A19F80)
#define PROTO_UPDATEWEAKGUIDEMARKRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A19DA0)
#define PROTO_UPDATEWEAKGUIDEMARKRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A19580)
#define PROTO_UPDATEWEAKGUIDEMARKRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A191A0)
#define PROTO_UPDATEWEAKGUIDEMARKRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A19AF0)
#define PROTO_UPDATEWEAKGUIDEMARKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A19CC0)
#define PROTO_UPDATEWEAKGUIDEMARKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A19B40)
#define PROTO_UPDATEWEAKGUIDEMARKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A19300)
#define PROTO_UPDATEWEAKGUIDEMARKRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6A19100)
#define PROTO_UPDATEWEAKGUIDEMARKRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6A19460)
#define PROTO_UPDATEWEAKGUIDEMARKRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A19750)
#define PROTO_UPDATEWEAKGUIDEMARKRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A19540)
#define PROTO_UPDATEWEAKGUIDEMARKRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A19470)
#define PROTO_UPDATEWEAKGUIDEMARKRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A19210)
#define PROTO_UPDATEWEAKGUIDEMARKRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6A192E0)

namespace Proto
{
	inline static constexpr unsigned int UpdateWeakGuideMarkRsp_TypeDefinitionIndex = 32851;

	class UpdateWeakGuideMarkRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateWeakGuideMarkRsp_TypeDefinitionIndex)->GetStaticField(0x19070, 2);
		}
		::Proto::UpdateWeakGuideMarkReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateWeakGuideMarkRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWeakGuideMarkRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP__CCTOR_OFFSET))();
		}

		::System::Void set_Req(::Proto::UpdateWeakGuideMarkReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWeakGuideMarkReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::UpdateWeakGuideMarkRsp* Clone()
		{
			return ((::Proto::UpdateWeakGuideMarkRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::UpdateWeakGuideMarkRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWeakGuideMarkRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::UpdateWeakGuideMarkRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateWeakGuideMarkRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::UpdateWeakGuideMarkReq* get_Req()
		{
			return ((::Proto::UpdateWeakGuideMarkReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateWeakGuideMarkRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWeakGuideMarkRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateWeakGuideMarkRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateWeakGuideMarkRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::UpdateWeakGuideMarkRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateWeakGuideMarkRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::UpdateWeakGuideMarkRsp* CreateInstance()
		{
			return ((::Proto::UpdateWeakGuideMarkRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEWEAKGUIDEMARKRSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
