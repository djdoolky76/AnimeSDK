#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcSyncData; }
namespace System { class String; }

#define PROTO_NPCDESTROYNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72E93E0)
#define PROTO_NPCDESTROYNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72E94E0)
#define PROTO_NPCDESTROYNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x72E8970)
#define PROTO_NPCDESTROYNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x72E90D0)
#define PROTO_NPCDESTROYNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72E8E70)
#define PROTO_NPCDESTROYNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72E8B20)
#define PROTO_NPCDESTROYNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x72E9580)
#define PROTO_NPCDESTROYNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72E87D0)
#define PROTO_NPCDESTROYNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72E9590)
#define PROTO_NPCDESTROYNOTIFY_GET_SYNCDATALIST_OFFSET UNITYSDK_OFFSET(0x72E8B10)
#define PROTO_NPCDESTROYNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72E8AA0)
#define PROTO_NPCDESTROYNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72E8660)
#define PROTO_NPCDESTROYNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72E9160)
#define PROTO_NPCDESTROYNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72E8FD0)
#define PROTO_NPCDESTROYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72E93F0)
#define PROTO_NPCDESTROYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72E88F0)
#define PROTO_NPCDESTROYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72E8790)
#define PROTO_NPCDESTROYNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72E94B0)
#define PROTO_NPCDESTROYNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x72E9550)
#define PROTO_NPCDESTROYNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x72E92D0)
#define PROTO_NPCDESTROYNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72E9020)
#define PROTO_NPCDESTROYNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x72E91D0)

namespace Proto
{
	inline static constexpr unsigned int NpcDestroyNotify_TypeDefinitionIndex = 37012;

	class NpcDestroyNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcSyncData*>** StaticGet__repeated_syncDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcSyncData*>**)Il2CppClass::FromTypeDefinitionIndex(NpcDestroyNotify_TypeDefinitionIndex)->GetStaticField(0x197D0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDestroyNotify_TypeDefinitionIndex)->GetStaticField(0x197D8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSyncData*>* syncDataList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDESTROYNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcDestroyNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDestroyNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDESTROYNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDESTROYNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDESTROYNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDESTROYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDESTROYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDESTROYNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::NpcDestroyNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDestroyNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDESTROYNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSyncData*>* get_SyncDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSyncData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDESTROYNOTIFY_GET_SYNCDATALIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcDestroyNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDestroyNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDESTROYNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcDestroyNotify* CreateInstance()
		{
			return ((::Proto::NpcDestroyNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDESTROYNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcDestroyNotify* Clone()
		{
			return ((::Proto::NpcDestroyNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDESTROYNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDESTROYNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDESTROYNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDESTROYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDESTROYNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDESTROYNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcDestroyNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDestroyNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCDESTROYNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDESTROYNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcDestroyNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDestroyNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDESTROYNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDESTROYNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDestroyNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDestroyNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCDESTROYNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
