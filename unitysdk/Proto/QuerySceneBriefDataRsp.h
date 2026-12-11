#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneBriefData; }
namespace System { class String; }

#define PROTO_QUERYSCENEBRIEFDATARSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D7AC90)
#define PROTO_QUERYSCENEBRIEFDATARSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D7AF10)
#define PROTO_QUERYSCENEBRIEFDATARSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D7AB50)
#define PROTO_QUERYSCENEBRIEFDATARSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6D7B400)
#define PROTO_QUERYSCENEBRIEFDATARSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D7B320)
#define PROTO_QUERYSCENEBRIEFDATARSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D7A9E0)
#define PROTO_QUERYSCENEBRIEFDATARSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D7ACB0)
#define PROTO_QUERYSCENEBRIEFDATARSP_GET_BRIEFDATA_OFFSET UNITYSDK_OFFSET(0x6D7B310)
#define PROTO_QUERYSCENEBRIEFDATARSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D7A8C0)
#define PROTO_QUERYSCENEBRIEFDATARSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D7AEE0)
#define PROTO_QUERYSCENEBRIEFDATARSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D7AE20)
#define PROTO_QUERYSCENEBRIEFDATARSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D7B470)
#define PROTO_QUERYSCENEBRIEFDATARSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D7ACC0)
#define PROTO_QUERYSCENEBRIEFDATARSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D7AE60)
#define PROTO_QUERYSCENEBRIEFDATARSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D7B3B0)
#define PROTO_QUERYSCENEBRIEFDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D7B160)
#define PROTO_QUERYSCENEBRIEFDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D7AFE0)
#define PROTO_QUERYSCENEBRIEFDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D7A890)
#define PROTO_QUERYSCENEBRIEFDATARSP_SET_BRIEFDATA_OFFSET UNITYSDK_OFFSET(0x6D7ACA0)
#define PROTO_QUERYSCENEBRIEFDATARSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D7AED0)
#define PROTO_QUERYSCENEBRIEFDATARSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D7ADF0)
#define PROTO_QUERYSCENEBRIEFDATARSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D7AE30)
#define PROTO_QUERYSCENEBRIEFDATARSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D7B240)
#define PROTO_QUERYSCENEBRIEFDATARSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D7A870)
#define PROTO_QUERYSCENEBRIEFDATARSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6D7A820)

namespace Proto
{
	inline static constexpr unsigned int QuerySceneBriefDataRsp_TypeDefinitionIndex = 26796;

	class QuerySceneBriefDataRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QuerySceneBriefDataRsp_TypeDefinitionIndex)->GetStaticField(0x19900, 2);
		}
		::Proto::SceneBriefData* briefData_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::QuerySceneBriefDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySceneBriefDataRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::QuerySceneBriefDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySceneBriefDataRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_BriefData(::Proto::SceneBriefData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBriefData*))((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP_SET_BRIEFDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::QuerySceneBriefDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QuerySceneBriefDataRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::QuerySceneBriefDataRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySceneBriefDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneBriefData* get_BriefData()
		{
			return ((::Proto::SceneBriefData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP_GET_BRIEFDATA_OFFSET))(this);
		}

		static ::Proto::QuerySceneBriefDataRsp* CreateInstance()
		{
			return ((::Proto::QuerySceneBriefDataRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::QuerySceneBriefDataRsp* Clone()
		{
			return ((::Proto::QuerySceneBriefDataRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::QuerySceneBriefDataRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QuerySceneBriefDataRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::QuerySceneBriefDataRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QuerySceneBriefDataRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYSCENEBRIEFDATARSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
