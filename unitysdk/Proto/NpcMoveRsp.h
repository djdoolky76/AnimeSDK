#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcMoveReq; }
namespace System { class String; }

#define PROTO_NPCMOVERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74706A0)
#define PROTO_NPCMOVERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7470AB0)
#define PROTO_NPCMOVERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x74703A0)
#define PROTO_NPCMOVERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x746FEC0)
#define PROTO_NPCMOVERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7470A00)
#define PROTO_NPCMOVERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7470220)
#define PROTO_NPCMOVERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x74704B0)
#define PROTO_NPCMOVERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x746FD90)
#define PROTO_NPCMOVERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7470CC0)
#define PROTO_NPCMOVERSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7470750)
#define PROTO_NPCMOVERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x746FEB0)
#define PROTO_NPCMOVERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7470B90)
#define PROTO_NPCMOVERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7470760)
#define PROTO_NPCMOVERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x746FFA0)
#define PROTO_NPCMOVERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7470840)
#define PROTO_NPCMOVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74708C0)
#define PROTO_NPCMOVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74704F0)
#define PROTO_NPCMOVERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x746FD50)
#define PROTO_NPCMOVERSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x74704C0)
#define PROTO_NPCMOVERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7470B80)
#define PROTO_NPCMOVERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7470890)
#define PROTO_NPCMOVERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7470670)
#define PROTO_NPCMOVERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x74706B0)
#define PROTO_NPCMOVERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7470190)
#define PROTO_NPCMOVERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x74704D0)

namespace Proto
{
	inline static constexpr unsigned int NpcMoveRsp_TypeDefinitionIndex = 37544;

	class NpcMoveRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcMoveRsp_TypeDefinitionIndex)->GetStaticField(0x13A98, 2);
		}
		::Proto::NpcMoveReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcMoveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcMoveRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::NpcMoveRsp* Clone()
		{
			return ((::Proto::NpcMoveRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcMoveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcMoveRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcMoveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcMoveRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::NpcMoveReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcMoveReq*))((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcMoveRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcMoveRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcMoveReq* get_Req()
		{
			return ((::Proto::NpcMoveReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP_GET_REQ_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcMoveRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcMoveRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcMoveRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcMoveRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcMoveRsp* CreateInstance()
		{
			return ((::Proto::NpcMoveRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCMOVERSP_GET_PARSER_OFFSET))();
		}
	};
}
