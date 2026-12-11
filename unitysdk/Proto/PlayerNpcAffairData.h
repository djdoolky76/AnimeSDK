#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcAffairData; }
namespace System { class String; }

#define PROTO_PLAYERNPCAFFAIRDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74C0420)
#define PROTO_PLAYERNPCAFFAIRDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74C0320)
#define PROTO_PLAYERNPCAFFAIRDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x74C0150)
#define PROTO_PLAYERNPCAFFAIRDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x74C0B20)
#define PROTO_PLAYERNPCAFFAIRDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74C0560)
#define PROTO_PLAYERNPCAFFAIRDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74C00D0)
#define PROTO_PLAYERNPCAFFAIRDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x74C05E0)
#define PROTO_PLAYERNPCAFFAIRDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74BFFB0)
#define PROTO_PLAYERNPCAFFAIRDATA_GET_NPCAFFAIRDATA_OFFSET UNITYSDK_OFFSET(0x74C05D0)
#define PROTO_PLAYERNPCAFFAIRDATA_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x74C08C0)
#define PROTO_PLAYERNPCAFFAIRDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74C08D0)
#define PROTO_PLAYERNPCAFFAIRDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74C0790)
#define PROTO_PLAYERNPCAFFAIRDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74C0430)
#define PROTO_PLAYERNPCAFFAIRDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74C0A60)
#define PROTO_PLAYERNPCAFFAIRDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74C03E0)
#define PROTO_PLAYERNPCAFFAIRDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74C09A0)
#define PROTO_PLAYERNPCAFFAIRDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74C05F0)
#define PROTO_PLAYERNPCAFFAIRDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74C0520)
#define PROTO_PLAYERNPCAFFAIRDATA_SET_NPCAFFAIRDATA_OFFSET UNITYSDK_OFFSET(0x74C0260)
#define PROTO_PLAYERNPCAFFAIRDATA_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x74C0550)
#define PROTO_PLAYERNPCAFFAIRDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74C04F0)
#define PROTO_PLAYERNPCAFFAIRDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x74C0760)
#define PROTO_PLAYERNPCAFFAIRDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x74C0900)
#define PROTO_PLAYERNPCAFFAIRDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74C0300)
#define PROTO_PLAYERNPCAFFAIRDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x74C0270)

namespace Proto
{
	inline static constexpr unsigned int PlayerNpcAffairData_TypeDefinitionIndex = 37740;

	class PlayerNpcAffairData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerNpcAffairData_TypeDefinitionIndex)->GetStaticField(0x13EC8, 2);
		}
		::Proto::NpcAffairData* npcAffairData_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28

		::System::Void _ctor(::Proto::PlayerNpcAffairData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcAffairData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayerNpcAffairData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcAffairData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcAffairData(::Proto::NpcAffairData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA_SET_NPCAFFAIRDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerNpcAffairData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerNpcAffairData*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::PlayerNpcAffairData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcAffairData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PlayerNpcAffairData* CreateInstance()
		{
			return ((::Proto::PlayerNpcAffairData*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcAffairData* get_NpcAffairData()
		{
			return ((::Proto::NpcAffairData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA_GET_NPCAFFAIRDATA_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerNpcAffairData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerNpcAffairData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA_GET_NPCCFGID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PlayerNpcAffairData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerNpcAffairData*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::PlayerNpcAffairData* Clone()
		{
			return ((::Proto::PlayerNpcAffairData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERNPCAFFAIRDATA_CLONE_OFFSET))(this);
		}
	};
}
