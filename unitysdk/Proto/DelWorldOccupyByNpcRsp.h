#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class DelWorldOccupyByNpcReq; }
namespace System { class String; }

#define PROTO_DELWORLDOCCUPYBYNPCRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F3DF40)
#define PROTO_DELWORLDOCCUPYBYNPCRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F3E4A0)
#define PROTO_DELWORLDOCCUPYBYNPCRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F3E190)
#define PROTO_DELWORLDOCCUPYBYNPCRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7F3DEA0)
#define PROTO_DELWORLDOCCUPYBYNPCRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F3DD00)
#define PROTO_DELWORLDOCCUPYBYNPCRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F3DBC0)
#define PROTO_DELWORLDOCCUPYBYNPCRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F3DA00)
#define PROTO_DELWORLDOCCUPYBYNPCRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F3D8D0)
#define PROTO_DELWORLDOCCUPYBYNPCRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F3E2B0)
#define PROTO_DELWORLDOCCUPYBYNPCRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7F3E2A0)
#define PROTO_DELWORLDOCCUPYBYNPCRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7F3D9F0)
#define PROTO_DELWORLDOCCUPYBYNPCRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F3E060)
#define PROTO_DELWORLDOCCUPYBYNPCRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F3DF50)
#define PROTO_DELWORLDOCCUPYBYNPCRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F3DA10)
#define PROTO_DELWORLDOCCUPYBYNPCRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F3DDB0)
#define PROTO_DELWORLDOCCUPYBYNPCRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F3E330)
#define PROTO_DELWORLDOCCUPYBYNPCRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F3E5B0)
#define PROTO_DELWORLDOCCUPYBYNPCRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F3E2F0)
#define PROTO_DELWORLDOCCUPYBYNPCRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7F3E5A0)
#define PROTO_DELWORLDOCCUPYBYNPCRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7F3D8C0)
#define PROTO_DELWORLDOCCUPYBYNPCRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F3E570)
#define PROTO_DELWORLDOCCUPYBYNPCRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F3E470)
#define PROTO_DELWORLDOCCUPYBYNPCRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F3DE00)
#define PROTO_DELWORLDOCCUPYBYNPCRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F3D8A0)
#define PROTO_DELWORLDOCCUPYBYNPCRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7F3D850)

namespace Proto
{
	inline static constexpr unsigned int DelWorldOccupyByNpcRsp_TypeDefinitionIndex = 39827;

	class DelWorldOccupyByNpcRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DelWorldOccupyByNpcRsp_TypeDefinitionIndex)->GetStaticField(0x1E608, 2);
		}
		::Proto::DelWorldOccupyByNpcReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::DelWorldOccupyByNpcRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyByNpcRsp*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::DelWorldOccupyByNpcRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DelWorldOccupyByNpcRsp*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::DelWorldOccupyByNpcRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyByNpcRsp*&))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::DelWorldOccupyByNpcRsp* CreateInstance()
		{
			return ((::Proto::DelWorldOccupyByNpcRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::DelWorldOccupyByNpcRsp* Clone()
		{
			return ((::Proto::DelWorldOccupyByNpcRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::DelWorldOccupyByNpcRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyByNpcRsp*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::DelWorldOccupyByNpcRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyByNpcRsp*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::DelWorldOccupyByNpcReq* get_Req()
		{
			return ((::Proto::DelWorldOccupyByNpcReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP_GET_REQ_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::DelWorldOccupyByNpcReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DelWorldOccupyByNpcReq*))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::DelWorldOccupyByNpcRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DelWorldOccupyByNpcRsp*&))((::PBYTE)hIl2Cpp + PROTO_DELWORLDOCCUPYBYNPCRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
