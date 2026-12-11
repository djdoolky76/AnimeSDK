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

#define PROTO_TOGGLEGROUNDERRPC_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A02D60)
#define PROTO_TOGGLEGROUNDERRPC_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A02D80)
#define PROTO_TOGGLEGROUNDERRPC_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A02E50)
#define PROTO_TOGGLEGROUNDERRPC_CLONE_OFFSET UNITYSDK_OFFSET(0x6A035E0)
#define PROTO_TOGGLEGROUNDERRPC_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A03370)
#define PROTO_TOGGLEGROUNDERRPC_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A02DA0)
#define PROTO_TOGGLEGROUNDERRPC_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A02D70)
#define PROTO_TOGGLEGROUNDERRPC_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A03120)
#define PROTO_TOGGLEGROUNDERRPC_GET_ISOPEN_OFFSET UNITYSDK_OFFSET(0x6A03670)
#define PROTO_TOGGLEGROUNDERRPC_GET_LERPTIME_OFFSET UNITYSDK_OFFSET(0x6A02F10)
#define PROTO_TOGGLEGROUNDERRPC_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A02F90)
#define PROTO_TOGGLEGROUNDERRPC_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A03240)
#define PROTO_TOGGLEGROUNDERRPC_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A02EE0)
#define PROTO_TOGGLEGROUNDERRPC_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A02FD0)
#define PROTO_TOGGLEGROUNDERRPC_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A02CE0)
#define PROTO_TOGGLEGROUNDERRPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A03680)
#define PROTO_TOGGLEGROUNDERRPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A03420)
#define PROTO_TOGGLEGROUNDERRPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A030E0)
#define PROTO_TOGGLEGROUNDERRPC_SET_ISOPEN_OFFSET UNITYSDK_OFFSET(0x6A035D0)
#define PROTO_TOGGLEGROUNDERRPC_SET_LERPTIME_OFFSET UNITYSDK_OFFSET(0x6A03700)
#define PROTO_TOGGLEGROUNDERRPC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A02BE0)
#define PROTO_TOGGLEGROUNDERRPC_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A02D30)
#define PROTO_TOGGLEGROUNDERRPC__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A02C10)
#define PROTO_TOGGLEGROUNDERRPC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A02F70)
#define PROTO_TOGGLEGROUNDERRPC__CTOR_OFFSET UNITYSDK_OFFSET(0x6A02F20)

namespace Proto
{
	inline static constexpr unsigned int ToggleGrounderRpc_TypeDefinitionIndex = 32791;

	class ToggleGrounderRpc : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ToggleGrounderRpc_TypeDefinitionIndex)->GetStaticField(0x18100, 2);
		}
		::System::Boolean isOpen_; // 0x20
		::System::Byte _padding0[0x3];
		::System::Single lerpTime_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ToggleGrounderRpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToggleGrounderRpc*))((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ToggleGrounderRpc*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ToggleGrounderRpc*&))((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ToggleGrounderRpc* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ToggleGrounderRpc*))((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ToggleGrounderRpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToggleGrounderRpc*))((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::ToggleGrounderRpc* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToggleGrounderRpc*))((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Single get_LerpTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC_GET_LERPTIME_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::ToggleGrounderRpc*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToggleGrounderRpc*&))((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ToggleGrounderRpc* CreateInstance()
		{
			return ((::Proto::ToggleGrounderRpc*(*)())((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_IsOpen(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC_SET_ISOPEN_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ToggleGrounderRpc* Clone()
		{
			return ((::Proto::ToggleGrounderRpc*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC_GET_ISOPEN_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_LerpTime(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_TOGGLEGROUNDERRPC_SET_LERPTIME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
