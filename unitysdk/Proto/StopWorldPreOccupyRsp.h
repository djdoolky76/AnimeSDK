#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StopWorldPreOccupyReq; }
namespace System { class String; }

#define PROTO_STOPWORLDPREOCCUPYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FCFFD0)
#define PROTO_STOPWORLDPREOCCUPYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FD00B0)
#define PROTO_STOPWORLDPREOCCUPYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FCFCC0)
#define PROTO_STOPWORLDPREOCCUPYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6FD0270)
#define PROTO_STOPWORLDPREOCCUPYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FCFFE0)
#define PROTO_STOPWORLDPREOCCUPYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FCFAE0)
#define PROTO_STOPWORLDPREOCCUPYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FCFF60)
#define PROTO_STOPWORLDPREOCCUPYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FCFE40)
#define PROTO_STOPWORLDPREOCCUPYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FD0230)
#define PROTO_STOPWORLDPREOCCUPYRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6FD07C0)
#define PROTO_STOPWORLDPREOCCUPYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6FD07B0)
#define PROTO_STOPWORLDPREOCCUPYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FD0180)
#define PROTO_STOPWORLDPREOCCUPYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FCF9B0)
#define PROTO_STOPWORLDPREOCCUPYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FD0300)
#define PROTO_STOPWORLDPREOCCUPYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FCFF80)
#define PROTO_STOPWORLDPREOCCUPYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FD06D0)
#define PROTO_STOPWORLDPREOCCUPYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FD0510)
#define PROTO_STOPWORLDPREOCCUPYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FCFE00)
#define PROTO_STOPWORLDPREOCCUPYRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6FCFF70)
#define PROTO_STOPWORLDPREOCCUPYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6FD0690)
#define PROTO_STOPWORLDPREOCCUPYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FCF980)
#define PROTO_STOPWORLDPREOCCUPYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FD06A0)
#define PROTO_STOPWORLDPREOCCUPYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FD0440)
#define PROTO_STOPWORLDPREOCCUPYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FD0370)
#define PROTO_STOPWORLDPREOCCUPYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6FD0090)

namespace Proto
{
	inline static constexpr unsigned int StopWorldPreOccupyRsp_TypeDefinitionIndex = 35236;

	class StopWorldPreOccupyRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StopWorldPreOccupyRsp_TypeDefinitionIndex)->GetStaticField(0x1BE08, 2);
		}
		::Proto::StopWorldPreOccupyReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StopWorldPreOccupyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopWorldPreOccupyRsp*))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::StopWorldPreOccupyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopWorldPreOccupyRsp*))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StopWorldPreOccupyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StopWorldPreOccupyRsp*))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Req(::Proto::StopWorldPreOccupyReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopWorldPreOccupyReq*))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::StopWorldPreOccupyRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StopWorldPreOccupyRsp*&))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::StopWorldPreOccupyRsp* CreateInstance()
		{
			return ((::Proto::StopWorldPreOccupyRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::StopWorldPreOccupyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopWorldPreOccupyRsp*))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP_GET_PARSER_OFFSET))();
		}

		::Proto::StopWorldPreOccupyRsp* Clone()
		{
			return ((::Proto::StopWorldPreOccupyRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::StopWorldPreOccupyRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopWorldPreOccupyRsp*&))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::StopWorldPreOccupyReq* get_Req()
		{
			return ((::Proto::StopWorldPreOccupyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPWORLDPREOCCUPYRSP_GET_REQ_OFFSET))(this);
		}
	};
}
