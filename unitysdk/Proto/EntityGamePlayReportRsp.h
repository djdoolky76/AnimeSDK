#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EntityGamePlayReportReq; }
namespace System { class String; }

#define PROTO_ENTITYGAMEPLAYREPORTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C95DD0)
#define PROTO_ENTITYGAMEPLAYREPORTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C95DF0)
#define PROTO_ENTITYGAMEPLAYREPORTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C95C50)
#define PROTO_ENTITYGAMEPLAYREPORTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6C96180)
#define PROTO_ENTITYGAMEPLAYREPORTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C96650)
#define PROTO_ENTITYGAMEPLAYREPORTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C95A70)
#define PROTO_ENTITYGAMEPLAYREPORTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C96220)
#define PROTO_ENTITYGAMEPLAYREPORTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C95950)
#define PROTO_ENTITYGAMEPLAYREPORTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C95D90)
#define PROTO_ENTITYGAMEPLAYREPORTRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6C96210)
#define PROTO_ENTITYGAMEPLAYREPORTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C96240)
#define PROTO_ENTITYGAMEPLAYREPORTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C96520)
#define PROTO_ENTITYGAMEPLAYREPORTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C960E0)
#define PROTO_ENTITYGAMEPLAYREPORTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C96070)
#define PROTO_ENTITYGAMEPLAYREPORTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C96250)
#define PROTO_ENTITYGAMEPLAYREPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C95F90)
#define PROTO_ENTITYGAMEPLAYREPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C962A0)
#define PROTO_ENTITYGAMEPLAYREPORTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C95910)
#define PROTO_ENTITYGAMEPLAYREPORTRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6C96230)
#define PROTO_ENTITYGAMEPLAYREPORTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C95DE0)
#define PROTO_ENTITYGAMEPLAYREPORTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C958C0)
#define PROTO_ENTITYGAMEPLAYREPORTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C96420)
#define PROTO_ENTITYGAMEPLAYREPORTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C96450)
#define PROTO_ENTITYGAMEPLAYREPORTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C95EC0)
#define PROTO_ENTITYGAMEPLAYREPORTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6C958F0)

namespace Proto
{
	inline static constexpr unsigned int EntityGamePlayReportRsp_TypeDefinitionIndex = 34080;

	class EntityGamePlayReportRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityGamePlayReportRsp_TypeDefinitionIndex)->GetStaticField(0x1A248, 2);
		}
		::Proto::EntityGamePlayReportReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EntityGamePlayReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityGamePlayReportRsp*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::EntityGamePlayReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityGamePlayReportRsp*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::EntityGamePlayReportRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityGamePlayReportRsp*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::EntityGamePlayReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityGamePlayReportRsp*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::EntityGamePlayReportRsp* Clone()
		{
			return ((::Proto::EntityGamePlayReportRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP_CLONE_OFFSET))(this);
		}

		::Proto::EntityGamePlayReportReq* get_Req()
		{
			return ((::Proto::EntityGamePlayReportReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP_GET_REQ_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EntityGamePlayReportRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityGamePlayReportRsp*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Req(::Proto::EntityGamePlayReportReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityGamePlayReportReq*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityGamePlayReportRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityGamePlayReportRsp*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::EntityGamePlayReportRsp* CreateInstance()
		{
			return ((::Proto::EntityGamePlayReportRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYGAMEPLAYREPORTRSP_CREATEINSTANCE_OFFSET))();
		}
	};
}
