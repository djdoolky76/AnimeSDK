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

#define PROTO_UPDATEMEMORYNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x752EA70)
#define PROTO_UPDATEMEMORYNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x752EDF0)
#define PROTO_UPDATEMEMORYNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x752EB20)
#define PROTO_UPDATEMEMORYNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x752E7F0)
#define PROTO_UPDATEMEMORYNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x752E9C0)
#define PROTO_UPDATEMEMORYNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x752E670)
#define PROTO_UPDATEMEMORYNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x752E990)
#define PROTO_UPDATEMEMORYNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x752E230)
#define PROTO_UPDATEMEMORYNOTIFY_GET_ENTITYMEMORY_OFFSET UNITYSDK_OFFSET(0x752E190)
#define PROTO_UPDATEMEMORYNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x752F060)
#define PROTO_UPDATEMEMORYNOTIFY_GET_UID_OFFSET UNITYSDK_OFFSET(0x752EDD0)
#define PROTO_UPDATEMEMORYNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x752EEB0)
#define PROTO_UPDATEMEMORYNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x752E350)
#define PROTO_UPDATEMEMORYNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x752E480)
#define PROTO_UPDATEMEMORYNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x752E1A0)
#define PROTO_UPDATEMEMORYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x752EF90)
#define PROTO_UPDATEMEMORYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x752EC60)
#define PROTO_UPDATEMEMORYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x752E1F0)
#define PROTO_UPDATEMEMORYNOTIFY_SET_ENTITYMEMORY_OFFSET UNITYSDK_OFFSET(0x752F050)
#define PROTO_UPDATEMEMORYNOTIFY_SET_UID_OFFSET UNITYSDK_OFFSET(0x752EDE0)
#define PROTO_UPDATEMEMORYNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x752E960)
#define PROTO_UPDATEMEMORYNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x752EC30)
#define PROTO_UPDATEMEMORYNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x752EA80)
#define PROTO_UPDATEMEMORYNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x752E9A0)
#define PROTO_UPDATEMEMORYNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x752E8D0)

namespace Proto
{
	inline static constexpr unsigned int UpdateMemoryNotify_TypeDefinitionIndex = 37968;

	class UpdateMemoryNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateMemoryNotify_TypeDefinitionIndex)->GetStaticField(0x179C0, 2);
		}
		::Proto::Memory* entityMemory_; // 0x20
		::System::UInt32 uid_; // 0x28

		::System::Void _ctor(::Proto::UpdateMemoryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateMemoryNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY__CTOR_1_OFFSET))(this);
		}

		::Proto::Memory* get_EntityMemory()
		{
			return ((::Proto::Memory*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY_GET_ENTITYMEMORY_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateMemoryNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateMemoryNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::UpdateMemoryNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateMemoryNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::UpdateMemoryNotify* Clone()
		{
			return ((::Proto::UpdateMemoryNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UpdateMemoryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateMemoryNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::UpdateMemoryNotify* CreateInstance()
		{
			return ((::Proto::UpdateMemoryNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Uid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY_GET_UID_OFFSET))(this);
		}

		::System::Void set_Uid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY_SET_UID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::UpdateMemoryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateMemoryNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::UpdateMemoryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateMemoryNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_EntityMemory(::Proto::Memory* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Memory*))((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY_SET_ENTITYMEMORY_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEMEMORYNOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
