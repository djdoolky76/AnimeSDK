#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class UpdateAiNpcPrivacySettingsReq; }
namespace System { class String; }

#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7311840)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7311F70)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x73116D0)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7311320)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7311220)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73114F0)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7311BF0)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7311AD0)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7311D90)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x7311A80)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7311C00)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7311DD0)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7311880)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73113B0)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73112D0)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7311E90)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7311C10)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7311A90)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x7312040)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7311E80)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7311850)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7311810)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x73119B0)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7311420)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7311200)

namespace Proto
{
	inline static constexpr unsigned int UpdateAiNpcPrivacySettingsRsp_TypeDefinitionIndex = 27128;

	class UpdateAiNpcPrivacySettingsRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateAiNpcPrivacySettingsRsp_TypeDefinitionIndex)->GetStaticField(0x1C338, 2);
		}
		::Proto::UpdateAiNpcPrivacySettingsReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateAiNpcPrivacySettingsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAiNpcPrivacySettingsRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP__CCTOR_OFFSET))();
		}

		static ::Proto::UpdateAiNpcPrivacySettingsRsp* CreateInstance()
		{
			return ((::Proto::UpdateAiNpcPrivacySettingsRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::UpdateAiNpcPrivacySettingsRsp* Clone()
		{
			return ((::Proto::UpdateAiNpcPrivacySettingsRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateAiNpcPrivacySettingsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAiNpcPrivacySettingsRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::UpdateAiNpcPrivacySettingsRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAiNpcPrivacySettingsRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::UpdateAiNpcPrivacySettingsReq* get_Req()
		{
			return ((::Proto::UpdateAiNpcPrivacySettingsReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_GET_REQ_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UpdateAiNpcPrivacySettingsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateAiNpcPrivacySettingsRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::UpdateAiNpcPrivacySettingsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAiNpcPrivacySettingsRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateAiNpcPrivacySettingsRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateAiNpcPrivacySettingsRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::UpdateAiNpcPrivacySettingsReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAiNpcPrivacySettingsReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}
	};
}
