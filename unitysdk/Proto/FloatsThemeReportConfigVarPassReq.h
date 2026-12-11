#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B8EDA0)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B8EFF0)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B8EEF0)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6B8EB80)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B8E930)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B8EDB0)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B8F1C0)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B8F200)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_GET_FAILEDCONFIGVARLIST_OFFSET UNITYSDK_OFFSET(0x6B8E8D0)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B8F450)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_GET_PASSEDCONFIGVARLIST_OFFSET UNITYSDK_OFFSET(0x6B8F080)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B8F090)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B8E8E0)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B8EC10)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B8EA80)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B8F490)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B8F590)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B8F410)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B8F1D0)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B8ED70)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B8F320)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B8EAD0)
#define PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6B8EC80)

namespace Proto
{
	inline static constexpr unsigned int FloatsThemeReportConfigVarPassReq_TypeDefinitionIndex = 33439;

	class FloatsThemeReportConfigVarPassReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_failedConfigvarList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FloatsThemeReportConfigVarPassReq_TypeDefinitionIndex)->GetStaticField(0x19700, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_passedConfigvarList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FloatsThemeReportConfigVarPassReq_TypeDefinitionIndex)->GetStaticField(0x19708, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FloatsThemeReportConfigVarPassReq_TypeDefinitionIndex)->GetStaticField(0x19710, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* passedConfigvarList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* failedConfigvarList_; // 0x28

		::System::Void _ctor(::Proto::FloatsThemeReportConfigVarPassReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FloatsThemeReportConfigVarPassReq*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_FailedConfigvarList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_GET_FAILEDCONFIGVARLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FloatsThemeReportConfigVarPassReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FloatsThemeReportConfigVarPassReq*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::FloatsThemeReportConfigVarPassReq* CreateInstance()
		{
			return ((::Proto::FloatsThemeReportConfigVarPassReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::FloatsThemeReportConfigVarPassReq* Clone()
		{
			return ((::Proto::FloatsThemeReportConfigVarPassReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::FloatsThemeReportConfigVarPassReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FloatsThemeReportConfigVarPassReq*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::FloatsThemeReportConfigVarPassReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FloatsThemeReportConfigVarPassReq*&))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_PassedConfigvarList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_GET_PASSEDCONFIGVARLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::FloatsThemeReportConfigVarPassReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FloatsThemeReportConfigVarPassReq*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::FloatsThemeReportConfigVarPassReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FloatsThemeReportConfigVarPassReq*&))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEREPORTCONFIGVARPASSREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
