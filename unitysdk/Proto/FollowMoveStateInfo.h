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

#define PROTO_FOLLOWMOVESTATEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F4C400)
#define PROTO_FOLLOWMOVESTATEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F4BF60)
#define PROTO_FOLLOWMOVESTATEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F4C310)
#define PROTO_FOLLOWMOVESTATEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7F4C650)
#define PROTO_FOLLOWMOVESTATEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F4C120)
#define PROTO_FOLLOWMOVESTATEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F4C250)
#define PROTO_FOLLOWMOVESTATEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F4C240)
#define PROTO_FOLLOWMOVESTATEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F4BE40)
#define PROTO_FOLLOWMOVESTATEINFO_GET_NETFLAG_OFFSET UNITYSDK_OFFSET(0x7F4C540)
#define PROTO_FOLLOWMOVESTATEINFO_GET_P1GUID_OFFSET UNITYSDK_OFFSET(0x7F4C920)
#define PROTO_FOLLOWMOVESTATEINFO_GET_P2GUID_OFFSET UNITYSDK_OFFSET(0x7F4CBB0)
#define PROTO_FOLLOWMOVESTATEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F4C930)
#define PROTO_FOLLOWMOVESTATEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F4C8E0)
#define PROTO_FOLLOWMOVESTATEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F4C410)
#define PROTO_FOLLOWMOVESTATEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F4C6F0)
#define PROTO_FOLLOWMOVESTATEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F4C1D0)
#define PROTO_FOLLOWMOVESTATEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F4C5A0)
#define PROTO_FOLLOWMOVESTATEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F4C980)
#define PROTO_FOLLOWMOVESTATEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F4BE00)
#define PROTO_FOLLOWMOVESTATEINFO_SET_NETFLAG_OFFSET UNITYSDK_OFFSET(0x7F4C910)
#define PROTO_FOLLOWMOVESTATEINFO_SET_P1GUID_OFFSET UNITYSDK_OFFSET(0x7F4C640)
#define PROTO_FOLLOWMOVESTATEINFO_SET_P2GUID_OFFSET UNITYSDK_OFFSET(0x7F4C970)
#define PROTO_FOLLOWMOVESTATEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F4C3A0)
#define PROTO_FOLLOWMOVESTATEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F4C3D0)
#define PROTO_FOLLOWMOVESTATEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F4C810)
#define PROTO_FOLLOWMOVESTATEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F4C550)
#define PROTO_FOLLOWMOVESTATEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7F4C220)

namespace Proto
{
	inline static constexpr unsigned int FollowMoveStateInfo_TypeDefinitionIndex = 39872;

	class FollowMoveStateInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FollowMoveStateInfo_TypeDefinitionIndex)->GetStaticField(0x17DE0, 2);
		}
		::System::UInt64 p1GUID_; // 0x20
		::System::UInt64 p2GUID_; // 0x28
		::System::Boolean netFlag_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FollowMoveStateInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FollowMoveStateInfo*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::FollowMoveStateInfo* CreateInstance()
		{
			return ((::Proto::FollowMoveStateInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::FollowMoveStateInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FollowMoveStateInfo*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::FollowMoveStateInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FollowMoveStateInfo*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_NetFlag()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_GET_NETFLAG_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_P1GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_SET_P1GUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::FollowMoveStateInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FollowMoveStateInfo*&))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::FollowMoveStateInfo* Clone()
		{
			return ((::Proto::FollowMoveStateInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::FollowMoveStateInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FollowMoveStateInfo*&))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::FollowMoveStateInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FollowMoveStateInfo*))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NetFlag(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_SET_NETFLAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_P1GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_GET_P1GUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_GET_PARSER_OFFSET))();
		}

		::System::Void set_P2GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_SET_P2GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_P2GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOLLOWMOVESTATEINFO_GET_P2GUID_OFFSET))(this);
		}
	};
}
