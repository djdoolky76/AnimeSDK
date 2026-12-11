#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Memory; }
namespace System { class String; }

#define PROTO_UPDATEMEMORYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x740FB80)
#define PROTO_UPDATEMEMORYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x740F570)
#define PROTO_UPDATEMEMORYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x740F8C0)
#define PROTO_UPDATEMEMORYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x740EF20)
#define PROTO_UPDATEMEMORYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x740F630)
#define PROTO_UPDATEMEMORYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x740F9D0)
#define PROTO_UPDATEMEMORYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x740FB90)
#define PROTO_UPDATEMEMORYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x740F200)
#define PROTO_UPDATEMEMORYREQ_GET_ENTITYMEMORY_OFFSET UNITYSDK_OFFSET(0x740F880)
#define PROTO_UPDATEMEMORYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x740F720)
#define PROTO_UPDATEMEMORYREQ_GET_UID_OFFSET UNITYSDK_OFFSET(0x740EE60)
#define PROTO_UPDATEMEMORYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x740F750)
#define PROTO_UPDATEMEMORYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x740F490)
#define PROTO_UPDATEMEMORYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x740EFE0)
#define PROTO_UPDATEMEMORYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x740F6C0)
#define PROTO_UPDATEMEMORYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x740FBA0)
#define PROTO_UPDATEMEMORYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x740F320)
#define PROTO_UPDATEMEMORYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x740F1D0)
#define PROTO_UPDATEMEMORYREQ_SET_ENTITYMEMORY_OFFSET UNITYSDK_OFFSET(0x740FC60)
#define PROTO_UPDATEMEMORYREQ_SET_UID_OFFSET UNITYSDK_OFFSET(0x740F710)
#define PROTO_UPDATEMEMORYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x740F890)
#define PROTO_UPDATEMEMORYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x740FB50)
#define PROTO_UPDATEMEMORYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x740FC70)
#define PROTO_UPDATEMEMORYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x740EF00)
#define PROTO_UPDATEMEMORYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x740EE70)

namespace Proto
{
	inline static constexpr unsigned int UpdateMemoryReq_TypeDefinitionIndex = 37340;

	class UpdateMemoryReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateMemoryReq_TypeDefinitionIndex)->GetStaticField(0x151A0, 2);
		}
		::Proto::Memory* entityMemory_; // 0x20
		::System::UInt32 uid_; // 0x28

		::System::Void _ctor(::Proto::UpdateMemoryReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateMemoryReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ__CCTOR_OFFSET))();
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ_GET_UID_OFFSET))(this);
		}

		::Proto::UpdateMemoryReq* Clone()
		{
			return ((::Proto::UpdateMemoryReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::UpdateMemoryReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateMemoryReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::UpdateMemoryReq* CreateInstance()
		{
			return ((::Proto::UpdateMemoryReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::Memory* get_EntityMemory()
		{
			return ((::Proto::Memory*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ_GET_ENTITYMEMORY_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::UpdateMemoryReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateMemoryReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateMemoryReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateMemoryReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::UpdateMemoryReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateMemoryReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateMemoryReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateMemoryReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_EntityMemory(::Proto::Memory* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Memory*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYREQ_SET_ENTITYMEMORY_OFFSET))(this, E195662459BB85EA);
		}
	};
}
