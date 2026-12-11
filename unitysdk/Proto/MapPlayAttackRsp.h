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

#define PROTO_MAPPLAYATTACKRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7033540)
#define PROTO_MAPPLAYATTACKRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7033620)
#define PROTO_MAPPLAYATTACKRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7033CB0)
#define PROTO_MAPPLAYATTACKRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7033A00)
#define PROTO_MAPPLAYATTACKRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7034000)
#define PROTO_MAPPLAYATTACKRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7033BE0)
#define PROTO_MAPPLAYATTACKRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x70335B0)
#define PROTO_MAPPLAYATTACKRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70333D0)
#define PROTO_MAPPLAYATTACKRSP_GET_HANDEQUIPGUID_OFFSET UNITYSDK_OFFSET(0x7033FB0)
#define PROTO_MAPPLAYATTACKRSP_GET_OBJGUID_OFFSET UNITYSDK_OFFSET(0x7034400)
#define PROTO_MAPPLAYATTACKRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7034410)
#define PROTO_MAPPLAYATTACKRSP_GET_PLAYGUID_OFFSET UNITYSDK_OFFSET(0x70334F0)
#define PROTO_MAPPLAYATTACKRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7033500)
#define PROTO_MAPPLAYATTACKRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7033EB0)
#define PROTO_MAPPLAYATTACKRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7033D50)
#define PROTO_MAPPLAYATTACKRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7033AA0)
#define PROTO_MAPPLAYATTACKRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70335D0)
#define PROTO_MAPPLAYATTACKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7033EF0)
#define PROTO_MAPPLAYATTACKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70340B0)
#define PROTO_MAPPLAYATTACKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7033FC0)
#define PROTO_MAPPLAYATTACKRSP_SET_HANDEQUIPGUID_OFFSET UNITYSDK_OFFSET(0x7033BD0)
#define PROTO_MAPPLAYATTACKRSP_SET_OBJGUID_OFFSET UNITYSDK_OFFSET(0x70335C0)
#define PROTO_MAPPLAYATTACKRSP_SET_PLAYGUID_OFFSET UNITYSDK_OFFSET(0x7033FA0)
#define PROTO_MAPPLAYATTACKRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x70339F0)
#define PROTO_MAPPLAYATTACKRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7033E80)
#define PROTO_MAPPLAYATTACKRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7033510)
#define PROTO_MAPPLAYATTACKRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7033920)
#define PROTO_MAPPLAYATTACKRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7033550)
#define PROTO_MAPPLAYATTACKRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x70333B0)

namespace Proto
{
	inline static constexpr unsigned int MapPlayAttackRsp_TypeDefinitionIndex = 35462;

	class MapPlayAttackRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MapPlayAttackRsp_TypeDefinitionIndex)->GetStaticField(0x1C3B0, 2);
		}
		::System::UInt64 handEquipGUID_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 playGUID_; // 0x30
		::System::UInt64 objGUID_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MapPlayAttackRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayAttackRsp*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_PlayGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_GET_PLAYGUID_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::MapPlayAttackRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MapPlayAttackRsp*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ObjGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_SET_OBJGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::MapPlayAttackRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MapPlayAttackRsp*&))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::MapPlayAttackRsp* Clone()
		{
			return ((::Proto::MapPlayAttackRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_HandEquipGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_SET_HANDEQUIPGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::MapPlayAttackRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayAttackRsp*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::MapPlayAttackRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayAttackRsp*))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_PlayGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_SET_PLAYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::MapPlayAttackRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlayAttackRsp*&))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_HandEquipGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_GET_HANDEQUIPGUID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::MapPlayAttackRsp* CreateInstance()
		{
			return ((::Proto::MapPlayAttackRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_ObjGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_GET_OBJGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLAYATTACKRSP_GET_PARSER_OFFSET))();
		}
	};
}
