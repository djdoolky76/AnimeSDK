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

#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F2BB00)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F2BDA0)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F2BBB0)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC_CLONE_OFFSET UNITYSDK_OFFSET(0x7F2CAF0)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F2B740)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F2C070)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F2CAE0)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F2C660)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7F2C4B0)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F2B630)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC_GET_TASKID_OFFSET UNITYSDK_OFFSET(0x7F2C7D0)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F2C910)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F2C4C0)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F2BF50)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F2B870)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F2C7F0)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F2C260)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F2C580)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7F2B970)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC_SET_TASKID_OFFSET UNITYSDK_OFFSET(0x7F2BF40)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F2BCF0)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F2B980)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F2B670)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F2B950)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC__CTOR_OFFSET UNITYSDK_OFFSET(0x7F2C780)
#define HYGPROTOTOOL_DISPATCHTASKITEMTONPC___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F2C7E0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int DispatchTaskItemToNpc_TypeDefinitionIndex = 39787;

	class DispatchTaskItemToNpc : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DispatchTaskItemToNpc_TypeDefinitionIndex)->GetStaticField(0x15E10, 2);
		}
		::System::UInt32 taskId_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::DispatchTaskItemToNpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DispatchTaskItemToNpc*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC_GET_PARSER_OFFSET))();
		}

		static ::HYGProtoTool::DispatchTaskItemToNpc* CreateInstance()
		{
			return ((::HYGProtoTool::DispatchTaskItemToNpc*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::DispatchTaskItemToNpc*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::DispatchTaskItemToNpc*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_TaskId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC_SET_TASKID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::HYGProtoTool::DispatchTaskItemToNpc*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DispatchTaskItemToNpc*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::DispatchTaskItemToNpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DispatchTaskItemToNpc*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_TaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC_GET_TASKID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::DispatchTaskItemToNpc* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::DispatchTaskItemToNpc*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::DispatchTaskItemToNpc* Clone()
		{
			return ((::HYGProtoTool::DispatchTaskItemToNpc*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::DispatchTaskItemToNpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::DispatchTaskItemToNpc*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_DISPATCHTASKITEMTONPC_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
