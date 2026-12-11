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

#define PROTO_BESTIERITUALENTITYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x804B2D0)
#define PROTO_BESTIERITUALENTITYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x804AE30)
#define PROTO_BESTIERITUALENTITYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x804B3D0)
#define PROTO_BESTIERITUALENTITYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x804B0C0)
#define PROTO_BESTIERITUALENTITYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x804BCB0)
#define PROTO_BESTIERITUALENTITYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x804B310)
#define PROTO_BESTIERITUALENTITYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x804BC00)
#define PROTO_BESTIERITUALENTITYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x804B490)
#define PROTO_BESTIERITUALENTITYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x804BC30)
#define PROTO_BESTIERITUALENTITYINFO_GET_PENDINGTIMEMS_OFFSET UNITYSDK_OFFSET(0x804BCA0)
#define PROTO_BESTIERITUALENTITYINFO_GET_PLAYERAUID_OFFSET UNITYSDK_OFFSET(0x804AE20)
#define PROTO_BESTIERITUALENTITYINFO_GET_PLAYERBUID_OFFSET UNITYSDK_OFFSET(0x804B710)
#define PROTO_BESTIERITUALENTITYINFO_GET_ROUTEID_OFFSET UNITYSDK_OFFSET(0x804BC10)
#define PROTO_BESTIERITUALENTITYINFO_GET_STATE_OFFSET UNITYSDK_OFFSET(0x804BC20)
#define PROTO_BESTIERITUALENTITYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x804B5E0)
#define PROTO_BESTIERITUALENTITYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x804ADE0)
#define PROTO_BESTIERITUALENTITYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x804B140)
#define PROTO_BESTIERITUALENTITYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x804BD40)
#define PROTO_BESTIERITUALENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x804B730)
#define PROTO_BESTIERITUALENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x804B800)
#define PROTO_BESTIERITUALENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x804B460)
#define PROTO_BESTIERITUALENTITYINFO_SET_PENDINGTIMEMS_OFFSET UNITYSDK_OFFSET(0x804BC90)
#define PROTO_BESTIERITUALENTITYINFO_SET_PLAYERAUID_OFFSET UNITYSDK_OFFSET(0x804B300)
#define PROTO_BESTIERITUALENTITYINFO_SET_PLAYERBUID_OFFSET UNITYSDK_OFFSET(0x804B2C0)
#define PROTO_BESTIERITUALENTITYINFO_SET_ROUTEID_OFFSET UNITYSDK_OFFSET(0x804B720)
#define PROTO_BESTIERITUALENTITYINFO_SET_STATE_OFFSET UNITYSDK_OFFSET(0x804B5D0)
#define PROTO_BESTIERITUALENTITYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x804BC60)
#define PROTO_BESTIERITUALENTITYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x804B5A0)
#define PROTO_BESTIERITUALENTITYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x804BD90)
#define PROTO_BESTIERITUALENTITYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x804B2E0)
#define PROTO_BESTIERITUALENTITYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x804B260)

namespace Proto
{
	inline static constexpr unsigned int BestieRitualEntityInfo_TypeDefinitionIndex = 40478;

	class BestieRitualEntityInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BestieRitualEntityInfo_TypeDefinitionIndex)->GetStaticField(0x195C8, 2);
		}
		::System::UInt32 routeId_; // 0x20
		::System::UInt32 playerBUid_; // 0x24
		::System::UInt32 pendingTimeMs_; // 0x28
		::System::UInt32 state_; // 0x2C
		::System::UInt32 playerAUid_; // 0x30

		::System::Void _ctor(::Proto::BestieRitualEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::BestieRitualEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_PlayerAUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_GET_PLAYERAUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::BestieRitualEntityInfo* Clone()
		{
			return ((::Proto::BestieRitualEntityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_PlayerBUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_SET_PLAYERBUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PlayerAUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_SET_PLAYERAUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::BestieRitualEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_State(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_SET_STATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_PlayerBUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_GET_PLAYERBUID_OFFSET))(this);
		}

		::System::Void set_RouteId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_SET_ROUTEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::BestieRitualEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BestieRitualEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_RouteId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_GET_ROUTEID_OFFSET))(this);
		}

		::System::UInt32 get_State()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_GET_STATE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::BestieRitualEntityInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualEntityInfo*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_PendingTimeMs(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_SET_PENDINGTIMEMS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PendingTimeMs()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_GET_PENDINGTIMEMS_OFFSET))(this);
		}

		static ::Proto::BestieRitualEntityInfo* CreateInstance()
		{
			return ((::Proto::BestieRitualEntityInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::BestieRitualEntityInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BestieRitualEntityInfo*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALENTITYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
