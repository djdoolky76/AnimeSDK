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

#define PROTO_DIALOGNODEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74D12F0)
#define PROTO_DIALOGNODEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74D16D0)
#define PROTO_DIALOGNODEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x74D15E0)
#define PROTO_DIALOGNODEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x74D1920)
#define PROTO_DIALOGNODEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74D1870)
#define PROTO_DIALOGNODEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74D13A0)
#define PROTO_DIALOGNODEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x74D16A0)
#define PROTO_DIALOGNODEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74D14C0)
#define PROTO_DIALOGNODEDATA_GET_NODEID_OFFSET UNITYSDK_OFFSET(0x74D1970)
#define PROTO_DIALOGNODEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74D1310)
#define PROTO_DIALOGNODEDATA_GET_TRIGGERTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x74D1980)
#define PROTO_DIALOGNODEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74D1A40)
#define PROTO_DIALOGNODEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74D16B0)
#define PROTO_DIALOGNODEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74D1350)
#define PROTO_DIALOGNODEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74D18E0)
#define PROTO_DIALOGNODEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74D19C0)
#define PROTO_DIALOGNODEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74D1B70)
#define PROTO_DIALOGNODEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74D1990)
#define PROTO_DIALOGNODEDATA_SET_NODEID_OFFSET UNITYSDK_OFFSET(0x74D1300)
#define PROTO_DIALOGNODEDATA_SET_TRIGGERTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x74D1340)
#define PROTO_DIALOGNODEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74D1670)
#define PROTO_DIALOGNODEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x74D12C0)
#define PROTO_DIALOGNODEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x74D1D20)
#define PROTO_DIALOGNODEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74D14A0)
#define PROTO_DIALOGNODEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x74D1450)

namespace Proto
{
	inline static constexpr unsigned int DialogNodeData_TypeDefinitionIndex = 37783;

	class DialogNodeData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DialogNodeData_TypeDefinitionIndex)->GetStaticField(0x11488, 2);
		}
		::System::UInt64 nodeId_; // 0x20
		::System::UInt64 triggerTimestamp_; // 0x28

		::System::Void _ctor(::Proto::DialogNodeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DialogNodeData*))((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NodeId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA_SET_NODEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_TriggerTimestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA_SET_TRIGGERTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::DialogNodeData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DialogNodeData*&))((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::DialogNodeData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DialogNodeData*))((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::DialogNodeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DialogNodeData*))((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::DialogNodeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DialogNodeData*))((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::DialogNodeData* CreateInstance()
		{
			return ((::Proto::DialogNodeData*(*)())((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::DialogNodeData* Clone()
		{
			return ((::Proto::DialogNodeData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_NodeId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA_GET_NODEID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::DialogNodeData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DialogNodeData*&))((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_TriggerTimestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA_GET_TRIGGERTIMESTAMP_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DIALOGNODEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
