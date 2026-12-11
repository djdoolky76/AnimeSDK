#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcIncreaseFavorReq; }
namespace System { class String; }

#define PROTO_NPCINCREASEFAVORRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C820F0)
#define PROTO_NPCINCREASEFAVORRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C822C0)
#define PROTO_NPCINCREASEFAVORRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C82180)
#define PROTO_NPCINCREASEFAVORRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6C827F0)
#define PROTO_NPCINCREASEFAVORRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C81F20)
#define PROTO_NPCINCREASEFAVORRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C81AF0)
#define PROTO_NPCINCREASEFAVORRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C82000)
#define PROTO_NPCINCREASEFAVORRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C81D20)
#define PROTO_NPCINCREASEFAVORRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C81CE0)
#define PROTO_NPCINCREASEFAVORRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6C82100)
#define PROTO_NPCINCREASEFAVORRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C81FF0)
#define PROTO_NPCINCREASEFAVORRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C82510)
#define PROTO_NPCINCREASEFAVORRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C82460)
#define PROTO_NPCINCREASEFAVORRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C81A80)
#define PROTO_NPCINCREASEFAVORRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C81A30)
#define PROTO_NPCINCREASEFAVORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C81E40)
#define PROTO_NPCINCREASEFAVORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C82670)
#define PROTO_NPCINCREASEFAVORRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C82110)
#define PROTO_NPCINCREASEFAVORRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6C81CD0)
#define PROTO_NPCINCREASEFAVORRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C82010)
#define PROTO_NPCINCREASEFAVORRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C82640)
#define PROTO_NPCINCREASEFAVORRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C82150)
#define PROTO_NPCINCREASEFAVORRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C82390)
#define PROTO_NPCINCREASEFAVORRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C81FD0)
#define PROTO_NPCINCREASEFAVORRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6C82020)

namespace Proto
{
	inline static constexpr unsigned int NpcIncreaseFavorRsp_TypeDefinitionIndex = 34039;

	class NpcIncreaseFavorRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcIncreaseFavorRsp_TypeDefinitionIndex)->GetStaticField(0x13A60, 2);
		}
		::Proto::NpcIncreaseFavorReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::NpcIncreaseFavorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIncreaseFavorRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcIncreaseFavorRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcIncreaseFavorRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::NpcIncreaseFavorRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIncreaseFavorRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Req(::Proto::NpcIncreaseFavorReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIncreaseFavorReq*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcIncreaseFavorRsp* CreateInstance()
		{
			return ((::Proto::NpcIncreaseFavorRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcIncreaseFavorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcIncreaseFavorRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcIncreaseFavorReq* get_Req()
		{
			return ((::Proto::NpcIncreaseFavorReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP_GET_REQ_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::NpcIncreaseFavorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIncreaseFavorRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcIncreaseFavorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcIncreaseFavorRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcIncreaseFavorRsp* Clone()
		{
			return ((::Proto::NpcIncreaseFavorRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCINCREASEFAVORRSP_CLONE_OFFSET))(this);
		}
	};
}
