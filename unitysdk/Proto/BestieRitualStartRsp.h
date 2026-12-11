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

#define PROTO_BESTIERITUALSTARTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BD7610)
#define PROTO_BESTIERITUALSTARTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BD6C80)
#define PROTO_BESTIERITUALSTARTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BD6B30)
#define PROTO_BESTIERITUALSTARTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7BD76A0)
#define PROTO_BESTIERITUALSTARTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BD72D0)
#define PROTO_BESTIERITUALSTARTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BD74F0)
#define PROTO_BESTIERITUALSTARTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BD6FE0)
#define PROTO_BESTIERITUALSTARTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BD71B0)
#define PROTO_BESTIERITUALSTARTRSP_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7BD7600)
#define PROTO_BESTIERITUALSTARTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BD75B0)
#define PROTO_BESTIERITUALSTARTRSP_GET_PENDINGTIMEMS_OFFSET UNITYSDK_OFFSET(0x7BD6EF0)
#define PROTO_BESTIERITUALSTARTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7BD7B00)
#define PROTO_BESTIERITUALSTARTRSP_GET_ROUTEID_OFFSET UNITYSDK_OFFSET(0x7BD6B20)
#define PROTO_BESTIERITUALSTARTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BD7620)
#define PROTO_BESTIERITUALSTARTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BD6FF0)
#define PROTO_BESTIERITUALSTARTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BD73D0)
#define PROTO_BESTIERITUALSTARTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BD7380)
#define PROTO_BESTIERITUALSTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BD6BD0)
#define PROTO_BESTIERITUALSTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BD77A0)
#define PROTO_BESTIERITUALSTARTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BD7170)
#define PROTO_BESTIERITUALSTARTRSP_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7BD6F00)
#define PROTO_BESTIERITUALSTARTRSP_SET_PENDINGTIMEMS_OFFSET UNITYSDK_OFFSET(0x7BD75F0)
#define PROTO_BESTIERITUALSTARTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7BD7690)
#define PROTO_BESTIERITUALSTARTRSP_SET_ROUTEID_OFFSET UNITYSDK_OFFSET(0x7BD6B10)
#define PROTO_BESTIERITUALSTARTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BD7140)
#define PROTO_BESTIERITUALSTARTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BD7660)
#define PROTO_BESTIERITUALSTARTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BD6F10)
#define PROTO_BESTIERITUALSTARTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BD7740)
#define PROTO_BESTIERITUALSTARTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7BD7120)

namespace Proto
{
	inline static constexpr unsigned int BestieRitualStartRsp_TypeDefinitionIndex = 38105;

	class BestieRitualStartRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BestieRitualStartRsp_TypeDefinitionIndex)->GetStaticField(0x195F0, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 pendingTimeMs_; // 0x24
		::System::UInt32 routeId_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 entityGuid_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BestieRitualStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualStartRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_RouteId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_SET_ROUTEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_RouteId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_GET_ROUTEID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_PendingTimeMs()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_GET_PENDINGTIMEMS_OFFSET))(this);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::BestieRitualStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BestieRitualStartRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::BestieRitualStartRsp* CreateInstance()
		{
			return ((::Proto::BestieRitualStartRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::BestieRitualStartRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BestieRitualStartRsp*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::BestieRitualStartRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualStartRsp*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_PendingTimeMs(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_SET_PENDINGTIMEMS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::BestieRitualStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualStartRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::BestieRitualStartRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualStartRsp*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::BestieRitualStartRsp* Clone()
		{
			return ((::Proto::BestieRitualStartRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALSTARTRSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
