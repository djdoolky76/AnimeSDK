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

#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6587740)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6588180)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6587920)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6587B90)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6587750)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6587870)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6588130)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_GET_AINPCINTERACTIONENABLED_OFFSET UNITYSDK_OFFSET(0x6587D50)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_GET_ALLOWAIINTERACTIONTEXTFORTRAINING_OFFSET UNITYSDK_OFFSET(0x6587EA0)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6587D60)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6587EB0)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6588040)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6587C20)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65879B0)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6587800)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6587AC0)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6587F20)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6588140)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_SET_AINPCINTERACTIONENABLED_OFFSET UNITYSDK_OFFSET(0x6587E80)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_SET_ALLOWAIINTERACTIONTEXTFORTRAINING_OFFSET UNITYSDK_OFFSET(0x6587E90)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6587EF0)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6587710)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6588060)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6587850)
#define PROTO_UPDATEAINPCPRIVACYSETTINGSREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6587B40)

namespace Proto
{
	inline static constexpr unsigned int UpdateAiNpcPrivacySettingsReq_TypeDefinitionIndex = 30340;

	class UpdateAiNpcPrivacySettingsReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateAiNpcPrivacySettingsReq_TypeDefinitionIndex)->GetStaticField(0x15730, 2);
		}
		::System::Boolean allowAiInteractionTextForTraining_; // 0x20
		::System::Boolean aiNpcInteractionEnabled_; // 0x21

		::System::Void _ctor(::Proto::UpdateAiNpcPrivacySettingsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAiNpcPrivacySettingsReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::UpdateAiNpcPrivacySettingsReq* CreateInstance()
		{
			return ((::Proto::UpdateAiNpcPrivacySettingsReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::UpdateAiNpcPrivacySettingsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAiNpcPrivacySettingsReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::UpdateAiNpcPrivacySettingsReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAiNpcPrivacySettingsReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::UpdateAiNpcPrivacySettingsReq* Clone()
		{
			return ((::Proto::UpdateAiNpcPrivacySettingsReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateAiNpcPrivacySettingsReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateAiNpcPrivacySettingsReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_AiNpcInteractionEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_GET_AINPCINTERACTIONENABLED_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_AiNpcInteractionEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_SET_AINPCINTERACTIONENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AllowAiInteractionTextForTraining(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_SET_ALLOWAIINTERACTIONTEXTFORTRAINING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_AllowAiInteractionTextForTraining()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_GET_ALLOWAIINTERACTIONTEXTFORTRAINING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::UpdateAiNpcPrivacySettingsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAiNpcPrivacySettingsReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::UpdateAiNpcPrivacySettingsReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateAiNpcPrivacySettingsReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEAINPCPRIVACYSETTINGSREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
