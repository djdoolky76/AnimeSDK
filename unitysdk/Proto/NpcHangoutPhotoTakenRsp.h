#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcHangoutPhotoTakenReq; }
namespace System { class String; }

#define PROTO_NPCHANGOUTPHOTOTAKENRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69F10E0)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69F1BB0)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x69F1130)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x69F1900)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69F1990)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69F1270)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69F17E0)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69F1A90)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69F17F0)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x69F1A40)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69F17D0)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69F15E0)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69F0F10)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69F1710)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69F1780)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69F1C80)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69F1460)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69F1A50)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x69F10F0)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69F1450)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69F1100)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x69F10B0)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x69F1830)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69F1090)
#define PROTO_NPCHANGOUTPHOTOTAKENRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x69F0FC0)

namespace Proto
{
	inline static constexpr unsigned int NpcHangoutPhotoTakenRsp_TypeDefinitionIndex = 32749;

	class NpcHangoutPhotoTakenRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcHangoutPhotoTakenRsp_TypeDefinitionIndex)->GetStaticField(0x13A10, 2);
		}
		::Proto::NpcHangoutPhotoTakenReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::NpcHangoutPhotoTakenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutPhotoTakenRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::NpcHangoutPhotoTakenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutPhotoTakenRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Req(::Proto::NpcHangoutPhotoTakenReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutPhotoTakenReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::NpcHangoutPhotoTakenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutPhotoTakenRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcHangoutPhotoTakenRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutPhotoTakenRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcHangoutPhotoTakenRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcHangoutPhotoTakenRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcHangoutPhotoTakenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcHangoutPhotoTakenRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP_GET_PARSER_OFFSET))();
		}

		::Proto::NpcHangoutPhotoTakenRsp* Clone()
		{
			return ((::Proto::NpcHangoutPhotoTakenRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP_CLONE_OFFSET))(this);
		}

		static ::Proto::NpcHangoutPhotoTakenRsp* CreateInstance()
		{
			return ((::Proto::NpcHangoutPhotoTakenRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcHangoutPhotoTakenReq* get_Req()
		{
			return ((::Proto::NpcHangoutPhotoTakenReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP_GET_REQ_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENRSP_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
