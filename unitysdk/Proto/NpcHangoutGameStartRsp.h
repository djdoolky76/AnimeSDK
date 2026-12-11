#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcHangoutGameStartReq; }
namespace System { class String; }

#define PROTO_NPCHANGOUTGAMESTARTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72E4F90)
#define PROTO_NPCHANGOUTGAMESTARTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72E47F0)
#define PROTO_NPCHANGOUTGAMESTARTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x72E52C0)
#define PROTO_NPCHANGOUTGAMESTARTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x72E4E60)
#define PROTO_NPCHANGOUTGAMESTARTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72E4D50)
#define PROTO_NPCHANGOUTGAMESTARTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72E50E0)
#define PROTO_NPCHANGOUTGAMESTARTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x72E5400)
#define PROTO_NPCHANGOUTGAMESTARTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72E48F0)
#define PROTO_NPCHANGOUTGAMESTARTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72E54C0)
#define PROTO_NPCHANGOUTGAMESTARTRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x72E48C0)
#define PROTO_NPCHANGOUTGAMESTARTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x72E4FA0)
#define PROTO_NPCHANGOUTGAMESTARTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72E5410)
#define PROTO_NPCHANGOUTGAMESTARTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72E4FB0)
#define PROTO_NPCHANGOUTGAMESTARTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72E4EF0)
#define PROTO_NPCHANGOUTGAMESTARTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72E4E00)
#define PROTO_NPCHANGOUTGAMESTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72E4BA0)
#define PROTO_NPCHANGOUTGAMESTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72E4A10)
#define PROTO_NPCHANGOUTGAMESTARTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72E55D0)
#define PROTO_NPCHANGOUTGAMESTARTRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x72E4B90)
#define PROTO_NPCHANGOUTGAMESTARTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x72E4E50)
#define PROTO_NPCHANGOUTGAMESTARTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72E5610)
#define PROTO_NPCHANGOUTGAMESTARTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x72E4F60)
#define PROTO_NPCHANGOUTGAMESTARTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x72E5500)
#define PROTO_NPCHANGOUTGAMESTARTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72E4C80)
#define PROTO_NPCHANGOUTGAMESTARTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x72E48D0)

namespace Proto
{
	inline static constexpr unsigned int NpcHangoutGameStartRsp_TypeDefinitionIndex = 37001;

	class NpcHangoutGameStartRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcHangoutGameStartRsp_TypeDefinitionIndex)->GetStaticField(0x13A00, 2);
		}
		::Proto::NpcHangoutGameStartReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcHangoutGameStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameStartRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::NpcHangoutGameStartReq* get_Req()
		{
			return ((::Proto::NpcHangoutGameStartReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP_GET_REQ_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Req(::Proto::NpcHangoutGameStartReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameStartReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcHangoutGameStartRsp* CreateInstance()
		{
			return ((::Proto::NpcHangoutGameStartRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcHangoutGameStartRsp* Clone()
		{
			return ((::Proto::NpcHangoutGameStartRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::NpcHangoutGameStartRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameStartRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::NpcHangoutGameStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcHangoutGameStartRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcHangoutGameStartRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcHangoutGameStartRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::NpcHangoutGameStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameStartRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcHangoutGameStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutGameStartRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTGAMESTARTRSP_TOSTRING_OFFSET))(this);
		}
	};
}
