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

#define PROTO_SCENECREATURETANKINTERACTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70F0620)
#define PROTO_SCENECREATURETANKINTERACTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70EFCB0)
#define PROTO_SCENECREATURETANKINTERACTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x70F0560)
#define PROTO_SCENECREATURETANKINTERACTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x70F00B0)
#define PROTO_SCENECREATURETANKINTERACTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70F06C0)
#define PROTO_SCENECREATURETANKINTERACTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70EFF60)
#define PROTO_SCENECREATURETANKINTERACTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x70F0330)
#define PROTO_SCENECREATURETANKINTERACTREQ_GET_CREATUREITEMGUID_OFFSET UNITYSDK_OFFSET(0x70F07D0)
#define PROTO_SCENECREATURETANKINTERACTREQ_GET_CREATURETANKENTITYGUID_OFFSET UNITYSDK_OFFSET(0x70F07C0)
#define PROTO_SCENECREATURETANKINTERACTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70F0220)
#define PROTO_SCENECREATURETANKINTERACTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70F0770)
#define PROTO_SCENECREATURETANKINTERACTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70F0390)
#define PROTO_SCENECREATURETANKINTERACTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70EFB80)
#define PROTO_SCENECREATURETANKINTERACTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70EFE50)
#define PROTO_SCENECREATURETANKINTERACTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70F0340)
#define PROTO_SCENECREATURETANKINTERACTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70F0640)
#define PROTO_SCENECREATURETANKINTERACTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70F03B0)
#define PROTO_SCENECREATURETANKINTERACTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70F01E0)
#define PROTO_SCENECREATURETANKINTERACTREQ_SET_CREATUREITEMGUID_OFFSET UNITYSDK_OFFSET(0x70F0630)
#define PROTO_SCENECREATURETANKINTERACTREQ_SET_CREATURETANKENTITYGUID_OFFSET UNITYSDK_OFFSET(0x70F07B0)
#define PROTO_SCENECREATURETANKINTERACTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70F0010)
#define PROTO_SCENECREATURETANKINTERACTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x70F05F0)
#define PROTO_SCENECREATURETANKINTERACTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x70EFAB0)
#define PROTO_SCENECREATURETANKINTERACTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70F0090)
#define PROTO_SCENECREATURETANKINTERACTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x70F0040)

namespace Proto
{
	inline static constexpr unsigned int SceneCreatureTankInteractReq_TypeDefinitionIndex = 35862;

	class SceneCreatureTankInteractReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneCreatureTankInteractReq_TypeDefinitionIndex)->GetStaticField(0x16220, 2);
		}
		::System::UInt64 creatureItemGuid_; // 0x20
		::System::UInt64 creatureTankEntityGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneCreatureTankInteractReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCreatureTankInteractReq*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneCreatureTankInteractReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCreatureTankInteractReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::SceneCreatureTankInteractReq* Clone()
		{
			return ((::Proto::SceneCreatureTankInteractReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneCreatureTankInteractReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneCreatureTankInteractReq*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneCreatureTankInteractReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneCreatureTankInteractReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::SceneCreatureTankInteractReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCreatureTankInteractReq*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneCreatureTankInteractReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCreatureTankInteractReq*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CreatureItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ_SET_CREATUREITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SceneCreatureTankInteractReq* CreateInstance()
		{
			return ((::Proto::SceneCreatureTankInteractReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_CreatureTankEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ_SET_CREATURETANKENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_CreatureTankEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ_GET_CREATURETANKENTITYGUID_OFFSET))(this);
		}

		::System::UInt64 get_CreatureItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECREATURETANKINTERACTREQ_GET_CREATUREITEMGUID_OFFSET))(this);
		}
	};
}
