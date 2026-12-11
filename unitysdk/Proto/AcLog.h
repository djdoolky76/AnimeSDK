#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AcLogAid.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AcLogBodySceneActivityDance; }
namespace System { class String; }

#define PROTO_ACLOG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FC3070)
#define PROTO_ACLOG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FC2920)
#define PROTO_ACLOG_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FC30A0)
#define PROTO_ACLOG_CLONE_OFFSET UNITYSDK_OFFSET(0x7FC34E0)
#define PROTO_ACLOG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FC31E0)
#define PROTO_ACLOG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FC2E90)
#define PROTO_ACLOG_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FC3090)
#define PROTO_ACLOG_GET_AID_OFFSET UNITYSDK_OFFSET(0x7FC3400)
#define PROTO_ACLOG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FC2800)
#define PROTO_ACLOG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FC27C0)
#define PROTO_ACLOG_GET_SCENEACTIVITYDANCE_OFFSET UNITYSDK_OFFSET(0x7FC3000)
#define PROTO_ACLOG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FC2C70)
#define PROTO_ACLOG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FC2B30)
#define PROTO_ACLOG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FC2E20)
#define PROTO_ACLOG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FC3290)
#define PROTO_ACLOG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FC2A50)
#define PROTO_ACLOG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FC32E0)
#define PROTO_ACLOG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FC2A10)
#define PROTO_ACLOG_SET_AID_OFFSET UNITYSDK_OFFSET(0x7FC2E10)
#define PROTO_ACLOG_SET_SCENEACTIVITYDANCE_OFFSET UNITYSDK_OFFSET(0x7FC3080)
#define PROTO_ACLOG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FC3010)
#define PROTO_ACLOG_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FC3040)
#define PROTO_ACLOG__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FC3410)
#define PROTO_ACLOG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FC2DF0)
#define PROTO_ACLOG__CTOR_OFFSET UNITYSDK_OFFSET(0x7FC2DA0)

namespace Proto
{
	inline static constexpr unsigned int AcLog_TypeDefinitionIndex = 40169;

	class AcLog : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AcLog_TypeDefinitionIndex)->GetStaticField(0x11E68, 2);
		}
		::Proto::AcLogBodySceneActivityDance* sceneActivityDance_; // 0x20
		::Proto::AcLogAid aid_; // 0x28

		::System::Void _ctor(::Proto::AcLog* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AcLog*))((::PBYTE)hIl2Cpp + PROTO_ACLOG__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACLOG__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACLOG__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACLOG_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACLOG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACLOG_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACLOG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACLOG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::AcLog* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AcLog*))((::PBYTE)hIl2Cpp + PROTO_ACLOG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACLOG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Aid(::Proto::AcLogAid E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AcLogAid))((::PBYTE)hIl2Cpp + PROTO_ACLOG_SET_AID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::AcLog*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AcLog*&))((::PBYTE)hIl2Cpp + PROTO_ACLOG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::AcLogBodySceneActivityDance* get_SceneActivityDance()
		{
			return ((::Proto::AcLogBodySceneActivityDance*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACLOG_GET_SCENEACTIVITYDANCE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACLOG_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACLOG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SceneActivityDance(::Proto::AcLogBodySceneActivityDance* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AcLogBodySceneActivityDance*))((::PBYTE)hIl2Cpp + PROTO_ACLOG_SET_SCENEACTIVITYDANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::AcLog* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AcLog*))((::PBYTE)hIl2Cpp + PROTO_ACLOG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACLOG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::AcLog* CreateInstance()
		{
			return ((::Proto::AcLog*(*)())((::PBYTE)hIl2Cpp + PROTO_ACLOG_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACLOG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AcLogAid get_Aid()
		{
			return ((::Proto::AcLogAid(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACLOG_GET_AID_OFFSET))(this);
		}

		::Proto::AcLog* Clone()
		{
			return ((::Proto::AcLog*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACLOG_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AcLog*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AcLog*&))((::PBYTE)hIl2Cpp + PROTO_ACLOG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::AcLog* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AcLog*))((::PBYTE)hIl2Cpp + PROTO_ACLOG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACLOG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
