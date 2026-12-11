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

#define PROTO_MAPPLAYREADYATTACKRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81C52C0)
#define PROTO_MAPPLAYREADYATTACKRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81C52E0)
#define PROTO_MAPPLAYREADYATTACKRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x81C5B20)
#define PROTO_MAPPLAYREADYATTACKRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x81C5CE0)
#define PROTO_MAPPLAYREADYATTACKRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81C4CA0)
#define PROTO_MAPPLAYREADYATTACKRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81C5A50)
#define PROTO_MAPPLAYREADYATTACKRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x81C5F60)
#define PROTO_MAPPLAYREADYATTACKRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81C5930)
#define PROTO_MAPPLAYREADYATTACKRSP_GET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x81C58C0)
#define PROTO_MAPPLAYREADYATTACKRSP_GET_OBJGUID_OFFSET UNITYSDK_OFFSET(0x81C58B0)
#define PROTO_MAPPLAYREADYATTACKRSP_GET_OUTCONID_OFFSET UNITYSDK_OFFSET(0x81C58D0)
#define PROTO_MAPPLAYREADYATTACKRSP_GET_OUTSIZE_OFFSET UNITYSDK_OFFSET(0x81C5810)
#define PROTO_MAPPLAYREADYATTACKRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81C5BD0)
#define PROTO_MAPPLAYREADYATTACKRSP_GET_PLAYGUID_OFFSET UNITYSDK_OFFSET(0x81C58A0)
#define PROTO_MAPPLAYREADYATTACKRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x81C5F50)
#define PROTO_MAPPLAYREADYATTACKRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81C5F00)
#define PROTO_MAPPLAYREADYATTACKRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81C56E0)
#define PROTO_MAPPLAYREADYATTACKRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81C5D90)
#define PROTO_MAPPLAYREADYATTACKRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81C4D50)
#define PROTO_MAPPLAYREADYATTACKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81C5F80)
#define PROTO_MAPPLAYREADYATTACKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81C4DC0)
#define PROTO_MAPPLAYREADYATTACKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81C58F0)
#define PROTO_MAPPLAYREADYATTACKRSP_SET_NPCGUID_OFFSET UNITYSDK_OFFSET(0x81C5890)
#define PROTO_MAPPLAYREADYATTACKRSP_SET_OBJGUID_OFFSET UNITYSDK_OFFSET(0x81C5F70)
#define PROTO_MAPPLAYREADYATTACKRSP_SET_OUTCONID_OFFSET UNITYSDK_OFFSET(0x81C5BC0)
#define PROTO_MAPPLAYREADYATTACKRSP_SET_OUTSIZE_OFFSET UNITYSDK_OFFSET(0x81C52D0)
#define PROTO_MAPPLAYREADYATTACKRSP_SET_PLAYGUID_OFFSET UNITYSDK_OFFSET(0x81C5EF0)
#define PROTO_MAPPLAYREADYATTACKRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x81C58E0)
#define PROTO_MAPPLAYREADYATTACKRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81C5EC0)
#define PROTO_MAPPLAYREADYATTACKRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x81C6060)
#define PROTO_MAPPLAYREADYATTACKRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x81C5C10)
#define PROTO_MAPPLAYREADYATTACKRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81C4DA0)
#define PROTO_MAPPLAYREADYATTACKRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x81C5820)

namespace Proto
{
	inline static constexpr unsigned int MapPlayReadyAttackRsp_TypeDefinitionIndex = 28129;

	class MapPlayReadyAttackRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MapPlayReadyAttackRsp_TypeDefinitionIndex)->GetStaticField(0x1EE20, 2);
		}
		::System::UInt64 npcGUID_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 outConID_; // 0x2C
		::System::UInt64 objGUID_; // 0x30
		::System::UInt64 playGUID_; // 0x38
		::System::UInt32 outSize_; // 0x40

		::System::Void _ctor(::Proto::MapPlayReadyAttackRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayReadyAttackRsp*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP__CTOR_1_OFFSET))(this);
		}

		static ::Proto::MapPlayReadyAttackRsp* CreateInstance()
		{
			return ((::Proto::MapPlayReadyAttackRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_OutSize(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_SET_OUTSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_OutSize()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_GET_OUTSIZE_OFFSET))(this);
		}

		::System::Void set_NpcGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_SET_NPCGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_PlayGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_GET_PLAYGUID_OFFSET))(this);
		}

		::System::UInt64 get_ObjGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_GET_OBJGUID_OFFSET))(this);
		}

		::System::UInt64 get_NpcGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_GET_NPCGUID_OFFSET))(this);
		}

		::System::UInt32 get_OutConID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_GET_OUTCONID_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MapPlayReadyAttackRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayReadyAttackRsp*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OutConID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_SET_OUTCONID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_GET_PARSER_OFFSET))();
		}

		::Proto::MapPlayReadyAttackRsp* Clone()
		{
			return ((::Proto::MapPlayReadyAttackRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_PlayGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_SET_PLAYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::MapPlayReadyAttackRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayReadyAttackRsp*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::MapPlayReadyAttackRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MapPlayReadyAttackRsp*&))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::MapPlayReadyAttackRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayReadyAttackRsp*&))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MapPlayReadyAttackRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MapPlayReadyAttackRsp*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ObjGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_SET_OBJGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYREADYATTACKRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
