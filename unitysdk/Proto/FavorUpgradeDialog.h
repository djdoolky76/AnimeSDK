#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/FavorUpgradeDialog_Types_ResponseAttitude.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_FAVORUPGRADEDIALOG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63ACF10)
#define PROTO_FAVORUPGRADEDIALOG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63AD250)
#define PROTO_FAVORUPGRADEDIALOG_CLEAR_OFFSET UNITYSDK_OFFSET(0x63ACFD0)
#define PROTO_FAVORUPGRADEDIALOG_CLONE_OFFSET UNITYSDK_OFFSET(0x63AC8A0)
#define PROTO_FAVORUPGRADEDIALOG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63AD380)
#define PROTO_FAVORUPGRADEDIALOG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63ACF20)
#define PROTO_FAVORUPGRADEDIALOG_EQUALS_OFFSET UNITYSDK_OFFSET(0x63AD410)
#define PROTO_FAVORUPGRADEDIALOG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63ACC10)
#define PROTO_FAVORUPGRADEDIALOG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63ACD40)
#define PROTO_FAVORUPGRADEDIALOG_GET_RESPONSE_OFFSET UNITYSDK_OFFSET(0x63ACD30)
#define PROTO_FAVORUPGRADEDIALOG_GET_TRIGGERFAVORLEVEL_OFFSET UNITYSDK_OFFSET(0x63AD0B0)
#define PROTO_FAVORUPGRADEDIALOG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63AD0E0)
#define PROTO_FAVORUPGRADEDIALOG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63AD0C0)
#define PROTO_FAVORUPGRADEDIALOG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63AC910)
#define PROTO_FAVORUPGRADEDIALOG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63AD060)
#define PROTO_FAVORUPGRADEDIALOG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63ACD70)
#define PROTO_FAVORUPGRADEDIALOG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63ACA70)
#define PROTO_FAVORUPGRADEDIALOG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63ACBE0)
#define PROTO_FAVORUPGRADEDIALOG_SET_RESPONSE_OFFSET UNITYSDK_OFFSET(0x63AD210)
#define PROTO_FAVORUPGRADEDIALOG_SET_TRIGGERFAVORLEVEL_OFFSET UNITYSDK_OFFSET(0x63AC890)
#define PROTO_FAVORUPGRADEDIALOG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63ACEC0)
#define PROTO_FAVORUPGRADEDIALOG_WRITETO_OFFSET UNITYSDK_OFFSET(0x63AD220)
#define PROTO_FAVORUPGRADEDIALOG__CCTOR_OFFSET UNITYSDK_OFFSET(0x63ACDF0)
#define PROTO_FAVORUPGRADEDIALOG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63ACA20)
#define PROTO_FAVORUPGRADEDIALOG__CTOR_OFFSET UNITYSDK_OFFSET(0x63ACEF0)

namespace Proto
{
	inline static constexpr unsigned int FavorUpgradeDialog_TypeDefinitionIndex = 29333;

	class FavorUpgradeDialog : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FavorUpgradeDialog_TypeDefinitionIndex)->GetStaticField(0x114D8, 2);
		}
		::Proto::FavorUpgradeDialog_Types_ResponseAttitude response_; // 0x20
		::System::UInt32 triggerFavorLevel_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FavorUpgradeDialog* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FavorUpgradeDialog*))((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TriggerFavorLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG_SET_TRIGGERFAVORLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::FavorUpgradeDialog* Clone()
		{
			return ((::Proto::FavorUpgradeDialog*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::FavorUpgradeDialog_Types_ResponseAttitude get_Response()
		{
			return ((::Proto::FavorUpgradeDialog_Types_ResponseAttitude(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG_GET_RESPONSE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::FavorUpgradeDialog*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FavorUpgradeDialog*&))((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::FavorUpgradeDialog* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FavorUpgradeDialog*))((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::FavorUpgradeDialog*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FavorUpgradeDialog*&))((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_TriggerFavorLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG_GET_TRIGGERFAVORLEVEL_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::FavorUpgradeDialog* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FavorUpgradeDialog*))((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Response(::Proto::FavorUpgradeDialog_Types_ResponseAttitude E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FavorUpgradeDialog_Types_ResponseAttitude))((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG_SET_RESPONSE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::FavorUpgradeDialog* CreateInstance()
		{
			return ((::Proto::FavorUpgradeDialog*(*)())((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::FavorUpgradeDialog* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FavorUpgradeDialog*))((::PBYTE)hIl2Cpp + PROTO_FAVORUPGRADEDIALOG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
