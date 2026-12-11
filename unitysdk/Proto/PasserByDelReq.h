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

#define PROTO_PASSERBYDELREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74EF640)
#define PROTO_PASSERBYDELREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74EFC30)
#define PROTO_PASSERBYDELREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x74EF320)
#define PROTO_PASSERBYDELREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x74EFCF0)
#define PROTO_PASSERBYDELREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74EFB80)
#define PROTO_PASSERBYDELREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74EF4B0)
#define PROTO_PASSERBYDELREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x74EFB40)
#define PROTO_PASSERBYDELREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74EF8F0)
#define PROTO_PASSERBYDELREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74EF5D0)
#define PROTO_PASSERBYDELREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x74EF560)
#define PROTO_PASSERBYDELREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74EFB30)
#define PROTO_PASSERBYDELREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74EF7C0)
#define PROTO_PASSERBYDELREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74EF3B0)
#define PROTO_PASSERBYDELREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74EFA10)
#define PROTO_PASSERBYDELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74EF760)
#define PROTO_PASSERBYDELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74EF650)
#define PROTO_PASSERBYDELREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74EFCB0)
#define PROTO_PASSERBYDELREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x74EF550)
#define PROTO_PASSERBYDELREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74EFB50)
#define PROTO_PASSERBYDELREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x74EF610)
#define PROTO_PASSERBYDELREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x74EFA60)
#define PROTO_PASSERBYDELREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74EF5B0)
#define PROTO_PASSERBYDELREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x74EF570)

namespace Proto
{
	inline static constexpr unsigned int PasserByDelReq_TypeDefinitionIndex = 37847;

	class PasserByDelReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByDelReq_TypeDefinitionIndex)->GetStaticField(0x1E740, 2);
		}
		::System::UInt32 targetUid_; // 0x20

		::System::Void _ctor(::Proto::PasserByDelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByDelReq*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::PasserByDelReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByDelReq*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ_GET_TARGETUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByDelReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByDelReq*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::PasserByDelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByDelReq*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::PasserByDelReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByDelReq*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::PasserByDelReq* CreateInstance()
		{
			return ((::Proto::PasserByDelReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::PasserByDelReq* Clone()
		{
			return ((::Proto::PasserByDelReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PasserByDelReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByDelReq*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
