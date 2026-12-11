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

#define PROTO_NPCRESIDENTDAYSREACHDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DD7130)
#define PROTO_NPCRESIDENTDAYSREACHDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DD7300)
#define PROTO_NPCRESIDENTDAYSREACHDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DD6E60)
#define PROTO_NPCRESIDENTDAYSREACHDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6DD7980)
#define PROTO_NPCRESIDENTDAYSREACHDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DD7720)
#define PROTO_NPCRESIDENTDAYSREACHDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DD6DB0)
#define PROTO_NPCRESIDENTDAYSREACHDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DD7840)
#define PROTO_NPCRESIDENTDAYSREACHDATA_GET_DAYS_OFFSET UNITYSDK_OFFSET(0x6DD72C0)
#define PROTO_NPCRESIDENTDAYSREACHDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DD6F40)
#define PROTO_NPCRESIDENTDAYSREACHDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DD6F00)
#define PROTO_NPCRESIDENTDAYSREACHDATA_GET_REACHTIME_OFFSET UNITYSDK_OFFSET(0x6DD72D0)
#define PROTO_NPCRESIDENTDAYSREACHDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DD72E0)
#define PROTO_NPCRESIDENTDAYSREACHDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DD7190)
#define PROTO_NPCRESIDENTDAYSREACHDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DD7610)
#define PROTO_NPCRESIDENTDAYSREACHDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DD77D0)
#define PROTO_NPCRESIDENTDAYSREACHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DD78B0)
#define PROTO_NPCRESIDENTDAYSREACHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DD7450)
#define PROTO_NPCRESIDENTDAYSREACHDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DD7140)
#define PROTO_NPCRESIDENTDAYSREACHDATA_SET_DAYS_OFFSET UNITYSDK_OFFSET(0x6DD7180)
#define PROTO_NPCRESIDENTDAYSREACHDATA_SET_REACHTIME_OFFSET UNITYSDK_OFFSET(0x6DD7600)
#define PROTO_NPCRESIDENTDAYSREACHDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DD7880)
#define PROTO_NPCRESIDENTDAYSREACHDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DD7850)
#define PROTO_NPCRESIDENTDAYSREACHDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DD7060)
#define PROTO_NPCRESIDENTDAYSREACHDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DD7930)
#define PROTO_NPCRESIDENTDAYSREACHDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6DD7820)

namespace Proto
{
	inline static constexpr unsigned int NpcResidentDaysReachData_TypeDefinitionIndex = 27048;

	class NpcResidentDaysReachData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcResidentDaysReachData_TypeDefinitionIndex)->GetStaticField(0x117E0, 2);
		}
		::System::UInt32 days_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 reachTime_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcResidentDaysReachData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentDaysReachData*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcResidentDaysReachData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentDaysReachData*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Days(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA_SET_DAYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Days()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA_GET_DAYS_OFFSET))(this);
		}

		::System::UInt64 get_ReachTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA_GET_REACHTIME_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcResidentDaysReachData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentDaysReachData*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ReachTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA_SET_REACHTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcResidentDaysReachData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentDaysReachData*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::NpcResidentDaysReachData* CreateInstance()
		{
			return ((::Proto::NpcResidentDaysReachData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcResidentDaysReachData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcResidentDaysReachData*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcResidentDaysReachData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcResidentDaysReachData*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NpcResidentDaysReachData* Clone()
		{
			return ((::Proto::NpcResidentDaysReachData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTDAYSREACHDATA_CLONE_OFFSET))(this);
		}
	};
}
