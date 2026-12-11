#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CodexTotalScoreShownReq; }
namespace System { class String; }

#define PROTO_CODEXTOTALSCORESHOWNRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67190C0)
#define PROTO_CODEXTOTALSCORESHOWNRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6719100)
#define PROTO_CODEXTOTALSCORESHOWNRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6719430)
#define PROTO_CODEXTOTALSCORESHOWNRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6719C00)
#define PROTO_CODEXTOTALSCORESHOWNRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6718F70)
#define PROTO_CODEXTOTALSCORESHOWNRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67195F0)
#define PROTO_CODEXTOTALSCORESHOWNRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6719BF0)
#define PROTO_CODEXTOTALSCORESHOWNRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67191E0)
#define PROTO_CODEXTOTALSCORESHOWNRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67193F0)
#define PROTO_CODEXTOTALSCORESHOWNRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6719300)
#define PROTO_CODEXTOTALSCORESHOWNRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6719570)
#define PROTO_CODEXTOTALSCORESHOWNRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6719AC0)
#define PROTO_CODEXTOTALSCORESHOWNRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6719A00)
#define PROTO_CODEXTOTALSCORESHOWNRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6719580)
#define PROTO_CODEXTOTALSCORESHOWNRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6719020)
#define PROTO_CODEXTOTALSCORESHOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6719310)
#define PROTO_CODEXTOTALSCORESHOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6719760)
#define PROTO_CODEXTOTALSCORESHOWNRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6719A80)
#define PROTO_CODEXTOTALSCORESHOWNRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6718F60)
#define PROTO_CODEXTOTALSCORESHOWNRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x67191D0)
#define PROTO_CODEXTOTALSCORESHOWNRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67190D0)
#define PROTO_CODEXTOTALSCORESHOWNRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6719090)
#define PROTO_CODEXTOTALSCORESHOWNRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x67198E0)
#define PROTO_CODEXTOTALSCORESHOWNRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6719070)
#define PROTO_CODEXTOTALSCORESHOWNRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x67199B0)

namespace Proto
{
	inline static constexpr unsigned int CodexTotalScoreShownRsp_TypeDefinitionIndex = 31264;

	class CodexTotalScoreShownRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTotalScoreShownRsp_TypeDefinitionIndex)->GetStaticField(0x16590, 2);
		}
		::Proto::CodexTotalScoreShownReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CodexTotalScoreShownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreShownRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::CodexTotalScoreShownReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreShownReq*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CodexTotalScoreShownRsp* CreateInstance()
		{
			return ((::Proto::CodexTotalScoreShownRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTotalScoreShownRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTotalScoreShownRsp*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::CodexTotalScoreShownReq* get_Req()
		{
			return ((::Proto::CodexTotalScoreShownReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CodexTotalScoreShownRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreShownRsp*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::CodexTotalScoreShownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreShownRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTotalScoreShownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTotalScoreShownRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::CodexTotalScoreShownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTotalScoreShownRsp*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CodexTotalScoreShownRsp* Clone()
		{
			return ((::Proto::CodexTotalScoreShownRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOTALSCORESHOWNRSP_CLONE_OFFSET))(this);
		}
	};
}
