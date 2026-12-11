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
namespace Proto { class GMParam; }
namespace System { class String; }

#define PROTO_GMDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BE8E40)
#define PROTO_GMDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BE8700)
#define PROTO_GMDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BE91A0)
#define PROTO_GMDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6BE8E50)
#define PROTO_GMDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BE84D0)
#define PROTO_GMDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BE8960)
#define PROTO_GMDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BE86F0)
#define PROTO_GMDATA_GET_CNAME_OFFSET UNITYSDK_OFFSET(0x6BE7F70)
#define PROTO_GMDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BE8CF0)
#define PROTO_GMDATA_GET_DESC_OFFSET UNITYSDK_OFFSET(0x6BE9340)
#define PROTO_GMDATA_GET_EXAMPLES_OFFSET UNITYSDK_OFFSET(0x6BE88E0)
#define PROTO_GMDATA_GET_KEYWORD_OFFSET UNITYSDK_OFFSET(0x6BE86E0)
#define PROTO_GMDATA_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6BE8B70)
#define PROTO_GMDATA_GET_PARAMS_OFFSET UNITYSDK_OFFSET(0x6BE9330)
#define PROTO_GMDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BE9470)
#define PROTO_GMDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BE9350)
#define PROTO_GMDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BE9070)
#define PROTO_GMDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BE88F0)
#define PROTO_GMDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BE8690)
#define PROTO_GMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BE7B20)
#define PROTO_GMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BE8080)
#define PROTO_GMDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BE8CB0)
#define PROTO_GMDATA_SET_CNAME_OFFSET UNITYSDK_OFFSET(0x6BE7E30)
#define PROTO_GMDATA_SET_DESC_OFFSET UNITYSDK_OFFSET(0x6BE7E80)
#define PROTO_GMDATA_SET_EXAMPLES_OFFSET UNITYSDK_OFFSET(0x6BE7ED0)
#define PROTO_GMDATA_SET_KEYWORD_OFFSET UNITYSDK_OFFSET(0x6BE7F20)
#define PROTO_GMDATA_SET_NAME_OFFSET UNITYSDK_OFFSET(0x6BE7DE0)
#define PROTO_GMDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BE8E10)
#define PROTO_GMDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BE9440)
#define PROTO_GMDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BE8B80)
#define PROTO_GMDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BE8EE0)
#define PROTO_GMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6BE7F80)

namespace Proto
{
	inline static constexpr unsigned int GMData_TypeDefinitionIndex = 33639;

	class GMData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::GMParam*>** StaticGet__repeated_params_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::GMParam*>**)Il2CppClass::FromTypeDefinitionIndex(GMData_TypeDefinitionIndex)->GetStaticField(0x12098, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GMData_TypeDefinitionIndex)->GetStaticField(0x120A0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GMParam*>* params_; // 0x20
		::System::String* name_; // 0x28
		::System::String* desc_; // 0x30
		::System::String* keyword_; // 0x38
		::System::String* cname_; // 0x40
		::System::String* examples_; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GMDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::GMData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GMData*))((::PBYTE)hIl2Cpp + PROTO_GMDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* get_Cname()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMDATA_GET_CNAME_OFFSET))(this);
		}

		::System::Void set_Desc(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GMDATA_SET_DESC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::GMData* CreateInstance()
		{
			return ((::Proto::GMData*(*)())((::PBYTE)hIl2Cpp + PROTO_GMDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::String* get_Keyword()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMDATA_GET_KEYWORD_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GMData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GMData*))((::PBYTE)hIl2Cpp + PROTO_GMDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GMData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GMData*&))((::PBYTE)hIl2Cpp + PROTO_GMDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* get_Examples()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMDATA_GET_EXAMPLES_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::GMData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GMData*&))((::PBYTE)hIl2Cpp + PROTO_GMDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMDATA_GET_NAME_OFFSET))(this);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GMDATA_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Cname(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GMDATA_SET_CNAME_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GMDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::GMData* Clone()
		{
			return ((::Proto::GMData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMDATA_CLONE_OFFSET))(this);
		}

		::System::Void set_Examples(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GMDATA_SET_EXAMPLES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GMDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GMDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GMDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GMParam*>* get_Params()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::GMParam*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMDATA_GET_PARAMS_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GMDATA_GET_DESC_OFFSET))(this);
		}

		::System::Void set_Keyword(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GMDATA_SET_KEYWORD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::GMData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GMData*))((::PBYTE)hIl2Cpp + PROTO_GMDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::GMData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GMData*))((::PBYTE)hIl2Cpp + PROTO_GMDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GMDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GMDATA_GET_PARSER_OFFSET))();
		}
	};
}
