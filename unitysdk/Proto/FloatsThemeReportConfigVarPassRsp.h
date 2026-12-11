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

#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68A1670)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68A1410)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x68A0D60)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x68A0F20)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68A1500)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68A0CC0)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x68A1270)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68A0B90)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68A1600)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x68A0CB0)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68A1490)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68A0DF0)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68A1040)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68A15B0)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68A14A0)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68A12C0)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68A0B50)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x68A1280)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68A1290)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x68A1640)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x68A1180)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68A1250)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x68A1140)

namespace Proto
{
	inline static constexpr unsigned int FloatsThemeReportConfigVarPassRsp_TypeDefinitionIndex = 31920;

	class FloatsThemeReportConfigVarPassRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FloatsThemeReportConfigVarPassRsp_TypeDefinitionIndex)->GetStaticField(0x17AD8, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::FloatsThemeReportConfigVarPassRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FloatsThemeReportConfigVarPassRsp*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FloatsThemeReportConfigVarPassRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FloatsThemeReportConfigVarPassRsp*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::FloatsThemeReportConfigVarPassRsp* Clone()
		{
			return ((::Proto::FloatsThemeReportConfigVarPassRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FloatsThemeReportConfigVarPassRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FloatsThemeReportConfigVarPassRsp*&))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::FloatsThemeReportConfigVarPassRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FloatsThemeReportConfigVarPassRsp*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::FloatsThemeReportConfigVarPassRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FloatsThemeReportConfigVarPassRsp*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::FloatsThemeReportConfigVarPassRsp* CreateInstance()
		{
			return ((::Proto::FloatsThemeReportConfigVarPassRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::FloatsThemeReportConfigVarPassRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FloatsThemeReportConfigVarPassRsp*&))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
