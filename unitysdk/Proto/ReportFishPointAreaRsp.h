#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_REPORTFISHPOINTAREARSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6856BA0)
#define PROTO_REPORTFISHPOINTAREARSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6856690)
#define PROTO_REPORTFISHPOINTAREARSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6856600)
#define PROTO_REPORTFISHPOINTAREARSP_CLONE_OFFSET UNITYSDK_OFFSET(0x68564E0)
#define PROTO_REPORTFISHPOINTAREARSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6856860)
#define PROTO_REPORTFISHPOINTAREARSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68563E0)
#define PROTO_REPORTFISHPOINTAREARSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6856BF0)
#define PROTO_REPORTFISHPOINTAREARSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6856150)
#define PROTO_REPORTFISHPOINTAREARSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6856BB0)
#define PROTO_REPORTFISHPOINTAREARSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x68562D0)
#define PROTO_REPORTFISHPOINTAREARSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6856B90)
#define PROTO_REPORTFISHPOINTAREARSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6856960)
#define PROTO_REPORTFISHPOINTAREARSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68562E0)
#define PROTO_REPORTFISHPOINTAREARSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6856910)
#define PROTO_REPORTFISHPOINTAREARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6856480)
#define PROTO_REPORTFISHPOINTAREARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6856710)
#define PROTO_REPORTFISHPOINTAREARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6856110)
#define PROTO_REPORTFISHPOINTAREARSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6856100)
#define PROTO_REPORTFISHPOINTAREARSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6856A90)
#define PROTO_REPORTFISHPOINTAREARSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6856C00)
#define PROTO_REPORTFISHPOINTAREARSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6856AC0)
#define PROTO_REPORTFISHPOINTAREARSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68562B0)
#define PROTO_REPORTFISHPOINTAREARSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6856270)

namespace Proto
{
	inline static constexpr unsigned int ReportFishPointAreaRsp_TypeDefinitionIndex = 31750;

	class ReportFishPointAreaRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportFishPointAreaRsp_TypeDefinitionIndex)->GetStaticField(0x17B30, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::ReportFishPointAreaRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportFishPointAreaRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ReportFishPointAreaRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportFishPointAreaRsp*&))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ReportFishPointAreaRsp* Clone()
		{
			return ((::Proto::ReportFishPointAreaRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ReportFishPointAreaRsp* CreateInstance()
		{
			return ((::Proto::ReportFishPointAreaRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportFishPointAreaRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportFishPointAreaRsp*&))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::ReportFishPointAreaRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportFishPointAreaRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::ReportFishPointAreaRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportFishPointAreaRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ReportFishPointAreaRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportFishPointAreaRsp*))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTFISHPOINTAREARSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
