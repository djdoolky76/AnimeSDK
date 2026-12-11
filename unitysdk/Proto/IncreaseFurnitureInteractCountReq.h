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

#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73D4300)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73D47D0)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x73D4600)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x73D48F0)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73D4B50)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73D4550)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x73D4C00)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73D4C10)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_GET_GUID_OFFSET UNITYSDK_OFFSET(0x73D48E0)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73D48A0)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73D4A40)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73D4310)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73D4440)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73D4A60)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73D4AB0)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73D4D30)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73D4E40)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_SET_GUID_OFFSET UNITYSDK_OFFSET(0x73D4B40)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73D4B10)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x73D4A10)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x73D4700)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73D46E0)
#define PROTO_INCREASEFURNITUREINTERACTCOUNTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x73D4690)

namespace Proto
{
	inline static constexpr unsigned int IncreaseFurnitureInteractCountReq_TypeDefinitionIndex = 37241;

	class IncreaseFurnitureInteractCountReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(IncreaseFurnitureInteractCountReq_TypeDefinitionIndex)->GetStaticField(0x1A2A8, 2);
		}
		::System::UInt64 guid_; // 0x20

		::System::Void _ctor(::Proto::IncreaseFurnitureInteractCountReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IncreaseFurnitureInteractCountReq*))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::IncreaseFurnitureInteractCountReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IncreaseFurnitureInteractCountReq*&))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::IncreaseFurnitureInteractCountReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IncreaseFurnitureInteractCountReq*))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_GET_GUID_OFFSET))(this);
		}

		::Proto::IncreaseFurnitureInteractCountReq* Clone()
		{
			return ((::Proto::IncreaseFurnitureInteractCountReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::IncreaseFurnitureInteractCountReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IncreaseFurnitureInteractCountReq*))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::IncreaseFurnitureInteractCountReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::IncreaseFurnitureInteractCountReq*&))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::IncreaseFurnitureInteractCountReq* CreateInstance()
		{
			return ((::Proto::IncreaseFurnitureInteractCountReq*(*)())((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::IncreaseFurnitureInteractCountReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::IncreaseFurnitureInteractCountReq*))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_INCREASEFURNITUREINTERACTCOUNTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
