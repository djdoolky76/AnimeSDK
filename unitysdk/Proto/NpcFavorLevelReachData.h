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

#define PROTO_NPCFAVORLEVELREACHDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7268C60)
#define PROTO_NPCFAVORLEVELREACHDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7269440)
#define PROTO_NPCFAVORLEVELREACHDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7268DA0)
#define PROTO_NPCFAVORLEVELREACHDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7269590)
#define PROTO_NPCFAVORLEVELREACHDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72689E0)
#define PROTO_NPCFAVORLEVELREACHDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7268CF0)
#define PROTO_NPCFAVORLEVELREACHDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7269620)
#define PROTO_NPCFAVORLEVELREACHDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7268B10)
#define PROTO_NPCFAVORLEVELREACHDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x7268B00)
#define PROTO_NPCFAVORLEVELREACHDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7268FD0)
#define PROTO_NPCFAVORLEVELREACHDATA_GET_REACHTIME_OFFSET UNITYSDK_OFFSET(0x72689D0)
#define PROTO_NPCFAVORLEVELREACHDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7268FA0)
#define PROTO_NPCFAVORLEVELREACHDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7268E40)
#define PROTO_NPCFAVORLEVELREACHDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7269180)
#define PROTO_NPCFAVORLEVELREACHDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7268A90)
#define PROTO_NPCFAVORLEVELREACHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7268C70)
#define PROTO_NPCFAVORLEVELREACHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7269290)
#define PROTO_NPCFAVORLEVELREACHDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7269010)
#define PROTO_NPCFAVORLEVELREACHDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x7269050)
#define PROTO_NPCFAVORLEVELREACHDATA_SET_REACHTIME_OFFSET UNITYSDK_OFFSET(0x7268FC0)
#define PROTO_NPCFAVORLEVELREACHDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7268F70)
#define PROTO_NPCFAVORLEVELREACHDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7268C30)
#define PROTO_NPCFAVORLEVELREACHDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7269060)
#define PROTO_NPCFAVORLEVELREACHDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7269130)
#define PROTO_NPCFAVORLEVELREACHDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7268AE0)

namespace Proto
{
	inline static constexpr unsigned int NpcFavorLevelReachData_TypeDefinitionIndex = 36761;

	class NpcFavorLevelReachData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcFavorLevelReachData_TypeDefinitionIndex)->GetStaticField(0x11730, 2);
		}
		::System::UInt32 level_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 reachTime_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NpcFavorLevelReachData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorLevelReachData*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_ReachTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA_GET_REACHTIME_OFFSET))(this);
		}

		static ::Proto::NpcFavorLevelReachData* CreateInstance()
		{
			return ((::Proto::NpcFavorLevelReachData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA_GET_LEVEL_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcFavorLevelReachData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorLevelReachData*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcFavorLevelReachData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorLevelReachData*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ReachTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA_SET_REACHTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcFavorLevelReachData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcFavorLevelReachData*&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::NpcFavorLevelReachData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorLevelReachData*&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::NpcFavorLevelReachData* Clone()
		{
			return ((::Proto::NpcFavorLevelReachData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcFavorLevelReachData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcFavorLevelReachData*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELREACHDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
