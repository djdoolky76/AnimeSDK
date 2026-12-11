#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcVisitReason.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_NPCVISITDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72DF130)
#define PROTO_NPCVISITDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72DEB50)
#define PROTO_NPCVISITDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x72DED50)
#define PROTO_NPCVISITDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x72DF420)
#define PROTO_NPCVISITDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72DF340)
#define PROTO_NPCVISITDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72DF290)
#define PROTO_NPCVISITDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x72DF070)
#define PROTO_NPCVISITDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72DF630)
#define PROTO_NPCVISITDATA_GET_ISLEAVE_OFFSET UNITYSDK_OFFSET(0x72DED40)
#define PROTO_NPCVISITDATA_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x72DF170)
#define PROTO_NPCVISITDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72DF140)
#define PROTO_NPCVISITDATA_GET_REASON_OFFSET UNITYSDK_OFFSET(0x72DF080)
#define PROTO_NPCVISITDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72DF4D0)
#define PROTO_NPCVISITDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72DEFD0)
#define PROTO_NPCVISITDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72DF180)
#define PROTO_NPCVISITDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72DF3D0)
#define PROTO_NPCVISITDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72DECA0)
#define PROTO_NPCVISITDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72DEDE0)
#define PROTO_NPCVISITDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72DF600)
#define PROTO_NPCVISITDATA_SET_ISLEAVE_OFFSET UNITYSDK_OFFSET(0x72DEB40)
#define PROTO_NPCVISITDATA_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x72DEB30)
#define PROTO_NPCVISITDATA_SET_REASON_OFFSET UNITYSDK_OFFSET(0x72DF490)
#define PROTO_NPCVISITDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72DEB00)
#define PROTO_NPCVISITDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x72DF4A0)
#define PROTO_NPCVISITDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x72DF090)
#define PROTO_NPCVISITDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72DF050)
#define PROTO_NPCVISITDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x72DF000)

namespace Proto
{
	inline static constexpr unsigned int NpcVisitData_TypeDefinitionIndex = 36988;

	class NpcVisitData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcVisitData_TypeDefinitionIndex)->GetStaticField(0x13DA8, 2);
		}
		::System::Boolean isLeave_; // 0x20
		::System::Byte _padding0[0x3];
		::Proto::NpcVisitReason reason_; // 0x24
		::System::UInt32 npcCfgId_; // 0x28

		::System::Void _ctor(::Proto::NpcVisitData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitData*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsLeave(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_SET_ISLEAVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsLeave()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_GET_ISLEAVE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::NpcVisitData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitData*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcVisitData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcVisitData*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcVisitReason get_Reason()
		{
			return ((::Proto::NpcVisitReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_GET_REASON_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcVisitData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitData*&))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::NpcVisitData* CreateInstance()
		{
			return ((::Proto::NpcVisitData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcVisitData* Clone()
		{
			return ((::Proto::NpcVisitData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcVisitData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitData*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcVisitData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcVisitData*&))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Reason(::Proto::NpcVisitReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitReason))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVISITDATA_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
