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

#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DB6C60)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DB6C70)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DB6E50)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6DB7650)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DB7220)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DB7320)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DB69A0)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x6DB7640)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DB6AE0)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6DB6C00)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x6DB7500)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_GET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0x6DB6A80)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DB6EE0)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DB76F0)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DB7510)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DB73E0)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DB72D0)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DB6820)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DB6F20)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DB6AA0)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_SET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x6DB6C10)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6DB6990)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x6DB6A90)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_SET_ISLOCKED_OFFSET UNITYSDK_OFFSET(0x6DB6C20)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DB68E0)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DB6C30)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DB69B0)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DB6970)
#define PROTO_ENTITYCLIENTACTIONBRIEFDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6DB6910)

namespace Proto
{
	inline static constexpr unsigned int EntityClientActionBriefData_TypeDefinitionIndex = 26971;

	class EntityClientActionBriefData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityClientActionBriefData_TypeDefinitionIndex)->GetStaticField(0x1A7D8, 2);
		}
		::System::UInt32 groupId_; // 0x20
		::System::UInt32 authorityUid_; // 0x24
		::System::Boolean isLocked_; // 0x28
		::System::Byte _padding0[0x7];
		::System::UInt64 entityGuid_; // 0x30

		::System::Void _ctor(::Proto::EntityClientActionBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityClientActionBriefData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::EntityClientActionBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityClientActionBriefData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsLocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_GET_ISLOCKED_OFFSET))(this);
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void set_AuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_SET_AUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsLocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_SET_ISLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::EntityClientActionBriefData* CreateInstance()
		{
			return ((::Proto::EntityClientActionBriefData*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::EntityClientActionBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityClientActionBriefData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::EntityClientActionBriefData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityClientActionBriefData*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_GET_GROUPID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EntityClientActionBriefData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityClientActionBriefData*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_GET_AUTHORITYUID_OFFSET))(this);
		}

		::Proto::EntityClientActionBriefData* Clone()
		{
			return ((::Proto::EntityClientActionBriefData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::EntityClientActionBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityClientActionBriefData*))((::PBYTE)hIl2Cpp + PROTO_ENTITYCLIENTACTIONBRIEFDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
