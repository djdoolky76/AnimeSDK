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

#define PROTO_UPDATEVERSIONRESULT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CE37B0)
#define PROTO_UPDATEVERSIONRESULT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CE34A0)
#define PROTO_UPDATEVERSIONRESULT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CE3330)
#define PROTO_UPDATEVERSIONRESULT_CLONE_OFFSET UNITYSDK_OFFSET(0x6CE35C0)
#define PROTO_UPDATEVERSIONRESULT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CE3040)
#define PROTO_UPDATEVERSIONRESULT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CE2C70)
#define PROTO_UPDATEVERSIONRESULT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CE2A10)
#define PROTO_UPDATEVERSIONRESULT_GET_CODE_OFFSET UNITYSDK_OFFSET(0x6CE3150)
#define PROTO_UPDATEVERSIONRESULT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CE2850)
#define PROTO_UPDATEVERSIONRESULT_GET_MSG_OFFSET UNITYSDK_OFFSET(0x6CE3160)
#define PROTO_UPDATEVERSIONRESULT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CE31C0)
#define PROTO_UPDATEVERSIONRESULT_GET_RECORDID_OFFSET UNITYSDK_OFFSET(0x6CE33D0)
#define PROTO_UPDATEVERSIONRESULT_GET_SUCCESS_OFFSET UNITYSDK_OFFSET(0x6CE2B30)
#define PROTO_UPDATEVERSIONRESULT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CE33E0)
#define PROTO_UPDATEVERSIONRESULT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CE3200)
#define PROTO_UPDATEVERSIONRESULT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CE2B40)
#define PROTO_UPDATEVERSIONRESULT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CE3100)
#define PROTO_UPDATEVERSIONRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CE3670)
#define PROTO_UPDATEVERSIONRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CE2D40)
#define PROTO_UPDATEVERSIONRESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CE2810)
#define PROTO_UPDATEVERSIONRESULT_SET_CODE_OFFSET UNITYSDK_OFFSET(0x6CE3490)
#define PROTO_UPDATEVERSIONRESULT_SET_MSG_OFFSET UNITYSDK_OFFSET(0x6CE3440)
#define PROTO_UPDATEVERSIONRESULT_SET_RECORDID_OFFSET UNITYSDK_OFFSET(0x6CE3170)
#define PROTO_UPDATEVERSIONRESULT_SET_SUCCESS_OFFSET UNITYSDK_OFFSET(0x6CE2A20)
#define PROTO_UPDATEVERSIONRESULT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CE2A30)
#define PROTO_UPDATEVERSIONRESULT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CE37C0)
#define PROTO_UPDATEVERSIONRESULT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CE2A60)
#define PROTO_UPDATEVERSIONRESULT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CE29E0)
#define PROTO_UPDATEVERSIONRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x6CE2970)

namespace Proto
{
	inline static constexpr unsigned int UpdateVersionResult_TypeDefinitionIndex = 34251;

	class UpdateVersionResult : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateVersionResult_TypeDefinitionIndex)->GetStaticField(0x1A690, 2);
		}
		::System::String* recordId_; // 0x20
		::System::String* msg_; // 0x28
		::System::Int32 code_; // 0x30
		::System::Boolean success_; // 0x34

		::System::Void _ctor(::Proto::UpdateVersionResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateVersionResult*))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UpdateVersionResult* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateVersionResult*))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Success(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_SET_SUCCESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_Success()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_GET_SUCCESS_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UpdateVersionResult*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateVersionResult*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::UpdateVersionResult* CreateInstance()
		{
			return ((::Proto::UpdateVersionResult*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 get_Code()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_GET_CODE_OFFSET))(this);
		}

		::System::String* get_Msg()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_GET_MSG_OFFSET))(this);
		}

		::System::Void set_RecordId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_SET_RECORDID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* get_RecordId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_GET_RECORDID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::UpdateVersionResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateVersionResult*))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Code(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_SET_CODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::UpdateVersionResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateVersionResult*))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateVersionResult*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateVersionResult*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Msg(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_SET_MSG_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::UpdateVersionResult* Clone()
		{
			return ((::Proto::UpdateVersionResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEVERSIONRESULT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
