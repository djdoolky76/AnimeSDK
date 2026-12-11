#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerSpawnPoint_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_PLAYERSPAWNPOINT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6846EB0)
#define PROTO_PLAYERSPAWNPOINT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6846C70)
#define PROTO_PLAYERSPAWNPOINT_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x6846F80)
#define PROTO_PLAYERSPAWNPOINT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6846F90)
#define PROTO_PLAYERSPAWNPOINT_CLONE_OFFSET UNITYSDK_OFFSET(0x6846AA0)
#define PROTO_PLAYERSPAWNPOINT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6846D40)
#define PROTO_PLAYERSPAWNPOINT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6846ED0)
#define PROTO_PLAYERSPAWNPOINT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6847070)
#define PROTO_PLAYERSPAWNPOINT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68466A0)
#define PROTO_PLAYERSPAWNPOINT_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x6846EC0)
#define PROTO_PLAYERSPAWNPOINT_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6846800)
#define PROTO_PLAYERSPAWNPOINT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6847030)
#define PROTO_PLAYERSPAWNPOINT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68470B0)
#define PROTO_PLAYERSPAWNPOINT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68467C0)
#define PROTO_PLAYERSPAWNPOINT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6846B60)
#define PROTO_PLAYERSPAWNPOINT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68468F0)
#define PROTO_PLAYERSPAWNPOINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6846DF0)
#define PROTO_PLAYERSPAWNPOINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68471E0)
#define PROTO_PLAYERSPAWNPOINT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6846660)
#define PROTO_PLAYERSPAWNPOINT_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x68468C0)
#define PROTO_PLAYERSPAWNPOINT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6847080)
#define PROTO_PLAYERSPAWNPOINT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6846E80)
#define PROTO_PLAYERSPAWNPOINT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6846940)
#define PROTO_PLAYERSPAWNPOINT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6846A80)
#define PROTO_PLAYERSPAWNPOINT__CTOR_OFFSET UNITYSDK_OFFSET(0x6846A10)

namespace Proto
{
	inline static constexpr unsigned int PlayerSpawnPoint_TypeDefinitionIndex = 31710;

	class PlayerSpawnPoint : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerSpawnPoint_TypeDefinitionIndex)->GetStaticField(0x17B10, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::PlayerSpawnPoint_DetailOneofCase detailCase_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlayerSpawnPoint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSpawnPoint*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PlayerSpawnPoint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSpawnPoint*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerSpawnPoint*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerSpawnPoint*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::PlayerSpawnPoint* Clone()
		{
			return ((::Proto::PlayerSpawnPoint*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::PlayerSpawnPoint* CreateInstance()
		{
			return ((::Proto::PlayerSpawnPoint*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerSpawnPoint_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::PlayerSpawnPoint_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT_GET_DETAILCASE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PlayerSpawnPoint*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSpawnPoint*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerSpawnPoint* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSpawnPoint*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::PlayerSpawnPoint* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerSpawnPoint*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSPAWNPOINT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
