#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcResidentMoveInfo; }
namespace System { class String; }

#define PROTO_NPCAVAILABILITYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D3D980)
#define PROTO_NPCAVAILABILITYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D3E210)
#define PROTO_NPCAVAILABILITYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D3DAD0)
#define PROTO_NPCAVAILABILITYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6D3D6F0)
#define PROTO_NPCAVAILABILITYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D3DCF0)
#define PROTO_NPCAVAILABILITYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D3D7C0)
#define PROTO_NPCAVAILABILITYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D3DC30)
#define PROTO_NPCAVAILABILITYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D3E0D0)
#define PROTO_NPCAVAILABILITYINFO_GET_ISGET_OFFSET UNITYSDK_OFFSET(0x6D3E1F0)
#define PROTO_NPCAVAILABILITYINFO_GET_ISINUSE_OFFSET UNITYSDK_OFFSET(0x6D3DC10)
#define PROTO_NPCAVAILABILITYINFO_GET_ISOBTAIN_OFFSET UNITYSDK_OFFSET(0x6D3DC40)
#define PROTO_NPCAVAILABILITYINFO_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x6D3D620)
#define PROTO_NPCAVAILABILITYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D3D6C0)
#define PROTO_NPCAVAILABILITYINFO_GET_RESIDENTMOVE_OFFSET UNITYSDK_OFFSET(0x6D3E2F0)
#define PROTO_NPCAVAILABILITYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D3E300)
#define PROTO_NPCAVAILABILITYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D3D9A0)
#define PROTO_NPCAVAILABILITYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D3D740)
#define PROTO_NPCAVAILABILITYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D3DD60)
#define PROTO_NPCAVAILABILITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D3D480)
#define PROTO_NPCAVAILABILITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D3DDA0)
#define PROTO_NPCAVAILABILITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D3E0A0)
#define PROTO_NPCAVAILABILITYINFO_SET_ISGET_OFFSET UNITYSDK_OFFSET(0x6D3DC20)
#define PROTO_NPCAVAILABILITYINFO_SET_ISINUSE_OFFSET UNITYSDK_OFFSET(0x6D3E400)
#define PROTO_NPCAVAILABILITYINFO_SET_ISOBTAIN_OFFSET UNITYSDK_OFFSET(0x6D3E410)
#define PROTO_NPCAVAILABILITYINFO_SET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x6D3D990)
#define PROTO_NPCAVAILABILITYINFO_SET_RESIDENTMOVE_OFFSET UNITYSDK_OFFSET(0x6D3E200)
#define PROTO_NPCAVAILABILITYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D3D790)
#define PROTO_NPCAVAILABILITYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D3D950)
#define PROTO_NPCAVAILABILITYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D3DC50)
#define PROTO_NPCAVAILABILITYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D3D6A0)
#define PROTO_NPCAVAILABILITYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6D3D630)

namespace Proto
{
	inline static constexpr unsigned int NpcAvailabilityInfo_TypeDefinitionIndex = 34443;

	class NpcAvailabilityInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAvailabilityInfo_TypeDefinitionIndex)->GetStaticField(0x1A8B8, 2);
		}
		::Proto::NpcResidentMoveInfo* residentMove_; // 0x20
		::System::Boolean isObtain_; // 0x28
		::System::Boolean isGet_; // 0x29
		::System::Boolean isInUse_; // 0x2A
		::System::Byte _padding0[0x1];
		::System::UInt32 npcConfigId_; // 0x2C

		::System::Void _ctor(::Proto::NpcAvailabilityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAvailabilityInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_NpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_GET_NPCCONFIGID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_GET_PARSER_OFFSET))();
		}

		::Proto::NpcAvailabilityInfo* Clone()
		{
			return ((::Proto::NpcAvailabilityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcAvailabilityInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAvailabilityInfo*&))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_SET_NPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcAvailabilityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAvailabilityInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsInUse()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_GET_ISINUSE_OFFSET))(this);
		}

		::System::Void set_IsGet(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_SET_ISGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcAvailabilityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAvailabilityInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsObtain()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_GET_ISOBTAIN_OFFSET))(this);
		}

		static ::Proto::NpcAvailabilityInfo* CreateInstance()
		{
			return ((::Proto::NpcAvailabilityInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAvailabilityInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAvailabilityInfo*&))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean get_IsGet()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_GET_ISGET_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ResidentMove(::Proto::NpcResidentMoveInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_SET_RESIDENTMOVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::NpcResidentMoveInfo* get_ResidentMove()
		{
			return ((::Proto::NpcResidentMoveInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_GET_RESIDENTMOVE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcAvailabilityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAvailabilityInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsInUse(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_SET_ISINUSE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsObtain(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCAVAILABILITYINFO_SET_ISOBTAIN_OFFSET))(this, E195662459BB85EA);
		}
	};
}
