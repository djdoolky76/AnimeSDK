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

#define HYGPROTOTOOL_CHANGEOPENSTATE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x735ABE0)
#define HYGPROTOTOOL_CHANGEOPENSTATE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x735AF40)
#define HYGPROTOTOOL_CHANGEOPENSTATE_CLEAR_OFFSET UNITYSDK_OFFSET(0x735A2E0)
#define HYGPROTOTOOL_CHANGEOPENSTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x735A440)
#define HYGPROTOTOOL_CHANGEOPENSTATE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7359E80)
#define HYGPROTOTOOL_CHANGEOPENSTATE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x735A0F0)
#define HYGPROTOTOOL_CHANGEOPENSTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7359D50)
#define HYGPROTOTOOL_CHANGEOPENSTATE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x735A7B0)
#define HYGPROTOTOOL_CHANGEOPENSTATE_GET_ISTURNON_OFFSET UNITYSDK_OFFSET(0x735A990)
#define HYGPROTOTOOL_CHANGEOPENSTATE_GET_OPENSTATECFGID_OFFSET UNITYSDK_OFFSET(0x735A430)
#define HYGPROTOTOOL_CHANGEOPENSTATE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x735A0B0)
#define HYGPROTOTOOL_CHANGEOPENSTATE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x735AD70)
#define HYGPROTOTOOL_CHANGEOPENSTATE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x735A9A0)
#define HYGPROTOTOOL_CHANGEOPENSTATE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x735A570)
#define HYGPROTOTOOL_CHANGEOPENSTATE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7359FB0)
#define HYGPROTOTOOL_CHANGEOPENSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7359D60)
#define HYGPROTOTOOL_CHANGEOPENSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7359B40)
#define HYGPROTOTOOL_CHANGEOPENSTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x735AC90)
#define HYGPROTOTOOL_CHANGEOPENSTATE_SET_ISTURNON_OFFSET UNITYSDK_OFFSET(0x735A980)
#define HYGPROTOTOOL_CHANGEOPENSTATE_SET_OPENSTATECFGID_OFFSET UNITYSDK_OFFSET(0x735A420)
#define HYGPROTOTOOL_CHANGEOPENSTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x735A8D0)
#define HYGPROTOTOOL_CHANGEOPENSTATE_WRITETO_OFFSET UNITYSDK_OFFSET(0x735AA60)
#define HYGPROTOTOOL_CHANGEOPENSTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x735A6E0)
#define HYGPROTOTOOL_CHANGEOPENSTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x735A690)
#define HYGPROTOTOOL_CHANGEOPENSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x735A090)
#define HYGPROTOTOOL_CHANGEOPENSTATE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7359B30)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ChangeOpenState_TypeDefinitionIndex = 27261;

	class ChangeOpenState : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChangeOpenState_TypeDefinitionIndex)->GetStaticField(0x15D90, 2);
		}
		::System::UInt32 openStateCfgId_; // 0x20
		::System::Boolean isTurnOn_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::ChangeOpenState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ChangeOpenState*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::ChangeOpenState* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::ChangeOpenState*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::HYGProtoTool::ChangeOpenState* CreateInstance()
		{
			return ((::HYGProtoTool::ChangeOpenState*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::ChangeOpenState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ChangeOpenState*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OpenStateCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE_SET_OPENSTATECFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_OpenStateCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE_GET_OPENSTATECFGID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::HYGProtoTool::ChangeOpenState* Clone()
		{
			return ((::HYGProtoTool::ChangeOpenState*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsTurnOn(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE_SET_ISTURNON_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::ChangeOpenState*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::ChangeOpenState*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsTurnOn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE_GET_ISTURNON_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::ChangeOpenState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ChangeOpenState*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::HYGProtoTool::ChangeOpenState*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ChangeOpenState*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEOPENSTATE_CALCULATESIZE_OFFSET))(this);
		}
	};
}
