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

#define PROTO_PLAYERSCENEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69FE8D0)
#define PROTO_PLAYERSCENEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69FEDD0)
#define PROTO_PLAYERSCENEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x69FE9A0)
#define PROTO_PLAYERSCENEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x69FEB80)
#define PROTO_PLAYERSCENEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69FEF30)
#define PROTO_PLAYERSCENEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69FEE60)
#define PROTO_PLAYERSCENEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x69FE730)
#define PROTO_PLAYERSCENEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69FEA60)
#define PROTO_PLAYERSCENEINFO_GET_ISSTAR_OFFSET UNITYSDK_OFFSET(0x69FEFA0)
#define PROTO_PLAYERSCENEINFO_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x69FEDC0)
#define PROTO_PLAYERSCENEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69FEFB0)
#define PROTO_PLAYERSCENEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69FEF10)
#define PROTO_PLAYERSCENEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69FE740)
#define PROTO_PLAYERSCENEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69FEC60)
#define PROTO_PLAYERSCENEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69FE6F0)
#define PROTO_PLAYERSCENEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69FE500)
#define PROTO_PLAYERSCENEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69FE580)
#define PROTO_PLAYERSCENEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69FEA30)
#define PROTO_PLAYERSCENEINFO_SET_ISSTAR_OFFSET UNITYSDK_OFFSET(0x69FEDB0)
#define PROTO_PLAYERSCENEINFO_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x69FEDA0)
#define PROTO_PLAYERSCENEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69FE870)
#define PROTO_PLAYERSCENEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x69FE8A0)
#define PROTO_PLAYERSCENEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x69FE900)
#define PROTO_PLAYERSCENEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69FED50)
#define PROTO_PLAYERSCENEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x69FE8E0)

namespace Proto
{
	inline static constexpr unsigned int PlayerSceneInfo_TypeDefinitionIndex = 32783;

	class PlayerSceneInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerSceneInfo_TypeDefinitionIndex)->GetStaticField(0x18B10, 2);
		}
		::System::Boolean isStar_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 ownerUid_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlayerSceneInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSceneInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerSceneInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerSceneInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::PlayerSceneInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerSceneInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::PlayerSceneInfo* Clone()
		{
			return ((::Proto::PlayerSceneInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsStar(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO_SET_ISSTAR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO_GET_OWNERUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerSceneInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSceneInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::PlayerSceneInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSceneInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerSceneInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSceneInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PlayerSceneInfo* CreateInstance()
		{
			return ((::Proto::PlayerSceneInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean get_IsStar()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO_GET_ISSTAR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSCENEINFO_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
