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

#define PROTO_MAPPLAYREADYATTACKREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81B17B0)
#define PROTO_MAPPLAYREADYATTACKREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81B0F10)
#define PROTO_MAPPLAYREADYATTACKREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x81B0A90)
#define PROTO_MAPPLAYREADYATTACKREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x81B1490)
#define PROTO_MAPPLAYREADYATTACKREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81B13D0)
#define PROTO_MAPPLAYREADYATTACKREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81B0E20)
#define PROTO_MAPPLAYREADYATTACKREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x81B0DE0)
#define PROTO_MAPPLAYREADYATTACKREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81B0B50)
#define PROTO_MAPPLAYREADYATTACKREQ_GET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x81B0B40)
#define PROTO_MAPPLAYREADYATTACKREQ_GET_OBJGUID_OFFSET UNITYSDK_OFFSET(0x81B0B30)
#define PROTO_MAPPLAYREADYATTACKREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81B1930)
#define PROTO_MAPPLAYREADYATTACKREQ_GET_PLAYGUID_OFFSET UNITYSDK_OFFSET(0x81B1480)
#define PROTO_MAPPLAYREADYATTACKREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81B1800)
#define PROTO_MAPPLAYREADYATTACKREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81B0EE0)
#define PROTO_MAPPLAYREADYATTACKREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81B1180)
#define PROTO_MAPPLAYREADYATTACKREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81B12E0)
#define PROTO_MAPPLAYREADYATTACKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81B1330)
#define PROTO_MAPPLAYREADYATTACKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81B1530)
#define PROTO_MAPPLAYREADYATTACKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81B12A0)
#define PROTO_MAPPLAYREADYATTACKREQ_SET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x81B17F0)
#define PROTO_MAPPLAYREADYATTACKREQ_SET_OBJGUID_OFFSET UNITYSDK_OFFSET(0x81B0D40)
#define PROTO_MAPPLAYREADYATTACKREQ_SET_PLAYGUID_OFFSET UNITYSDK_OFFSET(0x81B0D50)
#define PROTO_MAPPLAYREADYATTACKREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81B0DF0)
#define PROTO_MAPPLAYREADYATTACKREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x81B17C0)
#define PROTO_MAPPLAYREADYATTACKREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x81B0C70)
#define PROTO_MAPPLAYREADYATTACKREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81B0DC0)
#define PROTO_MAPPLAYREADYATTACKREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x81B0D60)

namespace Proto
{
	inline static constexpr unsigned int MapPlayReadyAttackReq_TypeDefinitionIndex = 28096;

	class MapPlayReadyAttackReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MapPlayReadyAttackReq_TypeDefinitionIndex)->GetStaticField(0x1EE18, 2);
		}
		::System::UInt64 playGUID_; // 0x20
		::System::UInt64 npcGUID_; // 0x28
		::System::UInt64 objGUID_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::MapPlayReadyAttackReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayReadyAttackReq*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_ObjGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_GET_OBJGUID_OFFSET))(this);
		}

		::System::UInt64 get_NpcGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_GET_NPCGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ObjGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_SET_OBJGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlayGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_SET_PLAYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::MapPlayReadyAttackReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MapPlayReadyAttackReq*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MapPlayReadyAttackReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayReadyAttackReq*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::MapPlayReadyAttackReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayReadyAttackReq*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MapPlayReadyAttackReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayReadyAttackReq*&))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MapPlayReadyAttackReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MapPlayReadyAttackReq*&))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::MapPlayReadyAttackReq* CreateInstance()
		{
			return ((::Proto::MapPlayReadyAttackReq*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_PlayGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_GET_PLAYGUID_OFFSET))(this);
		}

		::Proto::MapPlayReadyAttackReq* Clone()
		{
			return ((::Proto::MapPlayReadyAttackReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_SET_NPCGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKREQ_GET_PARSER_OFFSET))();
		}
	};
}
