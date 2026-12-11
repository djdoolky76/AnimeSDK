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

#define PROTO_PLAYERNPCCHAT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81F6760)
#define PROTO_PLAYERNPCCHAT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81F6100)
#define PROTO_PLAYERNPCCHAT_CLEAR_OFFSET UNITYSDK_OFFSET(0x81F6800)
#define PROTO_PLAYERNPCCHAT_CLONE_OFFSET UNITYSDK_OFFSET(0x81F6380)
#define PROTO_PLAYERNPCCHAT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81F66D0)
#define PROTO_PLAYERNPCCHAT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81F6890)
#define PROTO_PLAYERNPCCHAT_EQUALS_OFFSET UNITYSDK_OFFSET(0x81F6670)
#define PROTO_PLAYERNPCCHAT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81F65B0)
#define PROTO_PLAYERNPCCHAT_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x81F6A40)
#define PROTO_PLAYERNPCCHAT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81F6320)
#define PROTO_PLAYERNPCCHAT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81F6180)
#define PROTO_PLAYERNPCCHAT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81F60F0)
#define PROTO_PLAYERNPCCHAT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81F6480)
#define PROTO_PLAYERNPCCHAT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81F6680)
#define PROTO_PLAYERNPCCHAT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81F6770)
#define PROTO_PLAYERNPCCHAT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81F6930)
#define PROTO_PLAYERNPCCHAT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81F6580)
#define PROTO_PLAYERNPCCHAT_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x81F62B0)
#define PROTO_PLAYERNPCCHAT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81F6350)
#define PROTO_PLAYERNPCCHAT_WRITETO_OFFSET UNITYSDK_OFFSET(0x81F67D0)
#define PROTO_PLAYERNPCCHAT__CCTOR_OFFSET UNITYSDK_OFFSET(0x81F6A50)
#define PROTO_PLAYERNPCCHAT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81F6300)
#define PROTO_PLAYERNPCCHAT__CTOR_OFFSET UNITYSDK_OFFSET(0x81F62C0)

namespace Proto
{
	inline static constexpr unsigned int PlayerNpcChat_TypeDefinitionIndex = 28258;

	class PlayerNpcChat : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerNpcChat_TypeDefinitionIndex)->GetStaticField(0x11960, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20

		::System::Void _ctor(::Proto::PlayerNpcChat* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcChat*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PlayerNpcChat* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcChat*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT_TOSTRING_OFFSET))(this);
		}

		::Proto::PlayerNpcChat* Clone()
		{
			return ((::Proto::PlayerNpcChat*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerNpcChat* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerNpcChat*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerNpcChat*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerNpcChat*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::PlayerNpcChat* CreateInstance()
		{
			return ((::Proto::PlayerNpcChat*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::PlayerNpcChat*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcChat*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerNpcChat* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcChat*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCCHAT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
