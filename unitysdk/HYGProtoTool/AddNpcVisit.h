#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcVisitReason.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_ADDNPCVISIT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C6B610)
#define HYGPROTOTOOL_ADDNPCVISIT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C6B6C0)
#define HYGPROTOTOOL_ADDNPCVISIT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C6B9C0)
#define HYGPROTOTOOL_ADDNPCVISIT_CLONE_OFFSET UNITYSDK_OFFSET(0x6C6AB50)
#define HYGPROTOTOOL_ADDNPCVISIT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C6B290)
#define HYGPROTOTOOL_ADDNPCVISIT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C6BBE0)
#define HYGPROTOTOOL_ADDNPCVISIT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C6B600)
#define HYGPROTOTOOL_ADDNPCVISIT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C6B170)
#define HYGPROTOTOOL_ADDNPCVISIT_GET_ISLEAVE_OFFSET UNITYSDK_OFFSET(0x6C6C040)
#define HYGPROTOTOOL_ADDNPCVISIT_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6C6B9B0)
#define HYGPROTOTOOL_ADDNPCVISIT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C6B8A0)
#define HYGPROTOTOOL_ADDNPCVISIT_GET_REASON_OFFSET UNITYSDK_OFFSET(0x6C6BEB0)
#define HYGPROTOTOOL_ADDNPCVISIT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C6C050)
#define HYGPROTOTOOL_ADDNPCVISIT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C6BDE0)
#define HYGPROTOTOOL_ADDNPCVISIT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C6AC90)
#define HYGPROTOTOOL_ADDNPCVISIT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C6B3C0)
#define HYGPROTOTOOL_ADDNPCVISIT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C6B4C0)
#define HYGPROTOTOOL_ADDNPCVISIT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C6AE00)
#define HYGPROTOTOOL_ADDNPCVISIT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C6B090)
#define HYGPROTOTOOL_ADDNPCVISIT_SET_ISLEAVE_OFFSET UNITYSDK_OFFSET(0x6C6B890)
#define HYGPROTOTOOL_ADDNPCVISIT_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6C6BB20)
#define HYGPROTOTOOL_ADDNPCVISIT_SET_REASON_OFFSET UNITYSDK_OFFSET(0x6C6BB00)
#define HYGPROTOTOOL_ADDNPCVISIT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C6BB30)
#define HYGPROTOTOOL_ADDNPCVISIT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C6BEC0)
#define HYGPROTOTOOL_ADDNPCVISIT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C6B8E0)
#define HYGPROTOTOOL_ADDNPCVISIT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C6B4A0)
#define HYGPROTOTOOL_ADDNPCVISIT__CTOR_OFFSET UNITYSDK_OFFSET(0x6C6ADB0)
#define HYGPROTOTOOL_ADDNPCVISIT___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C6BB10)

namespace HYGProtoTool
{
	inline static constexpr unsigned int AddNpcVisit_TypeDefinitionIndex = 33972;

	class AddNpcVisit : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AddNpcVisit_TypeDefinitionIndex)->GetStaticField(0x15D68, 2);
		}
		::System::Boolean isLeave_; // 0x20
		::System::Byte _padding0[0x3];
		::Proto::NpcVisitReason reason_; // 0x24
		::System::UInt32 npcCfgId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::AddNpcVisit* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AddNpcVisit*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT__CTOR_1_OFFSET))(this);
		}

		::HYGProtoTool::AddNpcVisit* Clone()
		{
			return ((::HYGProtoTool::AddNpcVisit*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::AddNpcVisit* CreateInstance()
		{
			return ((::HYGProtoTool::AddNpcVisit*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::AddNpcVisit* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::AddNpcVisit*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsLeave(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_SET_ISLEAVE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Reason(::Proto::NpcVisitReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitReason))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::AddNpcVisit*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AddNpcVisit*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::HYGProtoTool::AddNpcVisit* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AddNpcVisit*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcVisitReason get_Reason()
		{
			return ((::Proto::NpcVisitReason(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_GET_REASON_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsLeave()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_GET_ISLEAVE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::AddNpcVisit*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::AddNpcVisit*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::AddNpcVisit* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AddNpcVisit*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ADDNPCVISIT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
