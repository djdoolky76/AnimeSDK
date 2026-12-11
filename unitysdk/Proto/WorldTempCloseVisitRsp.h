#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldTempCloseVisitReq; }
namespace System { class String; }

#define PROTO_WORLDTEMPCLOSEVISITRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7148930)
#define PROTO_WORLDTEMPCLOSEVISITRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71489E0)
#define PROTO_WORLDTEMPCLOSEVISITRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7148C90)
#define PROTO_WORLDTEMPCLOSEVISITRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7149230)
#define PROTO_WORLDTEMPCLOSEVISITRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7149490)
#define PROTO_WORLDTEMPCLOSEVISITRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7148AB0)
#define PROTO_WORLDTEMPCLOSEVISITRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x71495A0)
#define PROTO_WORLDTEMPCLOSEVISITRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7149100)
#define PROTO_WORLDTEMPCLOSEVISITRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7148F50)
#define PROTO_WORLDTEMPCLOSEVISITRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7149220)
#define PROTO_WORLDTEMPCLOSEVISITRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7149400)
#define PROTO_WORLDTEMPCLOSEVISITRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7148F90)
#define PROTO_WORLDTEMPCLOSEVISITRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7148940)
#define PROTO_WORLDTEMPCLOSEVISITRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71492C0)
#define PROTO_WORLDTEMPCLOSEVISITRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7149440)
#define PROTO_WORLDTEMPCLOSEVISITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71495B0)
#define PROTO_WORLDTEMPCLOSEVISITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7148DD0)
#define PROTO_WORLDTEMPCLOSEVISITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71490C0)
#define PROTO_WORLDTEMPCLOSEVISITRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7149690)
#define PROTO_WORLDTEMPCLOSEVISITRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7149410)
#define PROTO_WORLDTEMPCLOSEVISITRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7149570)
#define PROTO_WORLDTEMPCLOSEVISITRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7149540)
#define PROTO_WORLDTEMPCLOSEVISITRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x71496A0)
#define PROTO_WORLDTEMPCLOSEVISITRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7149330)
#define PROTO_WORLDTEMPCLOSEVISITRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7149420)

namespace Proto
{
	inline static constexpr unsigned int WorldTempCloseVisitRsp_TypeDefinitionIndex = 36056;

	class WorldTempCloseVisitRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldTempCloseVisitRsp_TypeDefinitionIndex)->GetStaticField(0x1CCB8, 2);
		}
		::Proto::WorldTempCloseVisitReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldTempCloseVisitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTempCloseVisitRsp*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::WorldTempCloseVisitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTempCloseVisitRsp*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WorldTempCloseVisitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTempCloseVisitRsp*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::WorldTempCloseVisitReq* get_Req()
		{
			return ((::Proto::WorldTempCloseVisitReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP_GET_REQ_OFFSET))(this);
		}

		::Proto::WorldTempCloseVisitRsp* Clone()
		{
			return ((::Proto::WorldTempCloseVisitRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldTempCloseVisitRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldTempCloseVisitRsp*&))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::WorldTempCloseVisitRsp* CreateInstance()
		{
			return ((::Proto::WorldTempCloseVisitRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldTempCloseVisitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldTempCloseVisitRsp*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Req(::Proto::WorldTempCloseVisitReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTempCloseVisitReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::WorldTempCloseVisitRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTempCloseVisitRsp*&))((::PBYTE)hIl2Cpp + PROTO_WORLDTEMPCLOSEVISITRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
