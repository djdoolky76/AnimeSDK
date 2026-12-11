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

#define PROTO_FIREWORKDESTROYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7171C80)
#define PROTO_FIREWORKDESTROYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7171980)
#define PROTO_FIREWORKDESTROYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7172680)
#define PROTO_FIREWORKDESTROYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x71724E0)
#define PROTO_FIREWORKDESTROYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7171FF0)
#define PROTO_FIREWORKDESTROYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7171F40)
#define PROTO_FIREWORKDESTROYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7171D00)
#define PROTO_FIREWORKDESTROYREQ_GET_DELAYSECONDS_OFFSET UNITYSDK_OFFSET(0x7171CF0)
#define PROTO_FIREWORKDESTROYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7172570)
#define PROTO_FIREWORKDESTROYREQ_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x71724D0)
#define PROTO_FIREWORKDESTROYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7171DE0)
#define PROTO_FIREWORKDESTROYREQ_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7171E20)
#define PROTO_FIREWORKDESTROYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71720C0)
#define PROTO_FIREWORKDESTROYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7171CC0)
#define PROTO_FIREWORKDESTROYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7171E30)
#define PROTO_FIREWORKDESTROYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7171B50)
#define PROTO_FIREWORKDESTROYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7171BB0)
#define PROTO_FIREWORKDESTROYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71721F0)
#define PROTO_FIREWORKDESTROYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7172710)
#define PROTO_FIREWORKDESTROYREQ_SET_DELAYSECONDS_OFFSET UNITYSDK_OFFSET(0x7172750)
#define PROTO_FIREWORKDESTROYREQ_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7172470)
#define PROTO_FIREWORKDESTROYREQ_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7171BA0)
#define PROTO_FIREWORKDESTROYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7171C90)
#define PROTO_FIREWORKDESTROYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7171C50)
#define PROTO_FIREWORKDESTROYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7171D10)
#define PROTO_FIREWORKDESTROYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71720A0)
#define PROTO_FIREWORKDESTROYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7172480)

namespace Proto
{
	inline static constexpr unsigned int FireworkDestroyReq_TypeDefinitionIndex = 36169;

	class FireworkDestroyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FireworkDestroyReq_TypeDefinitionIndex)->GetStaticField(0x1CCF8, 2);
		}
		::System::UInt64 entityGuid_; // 0x20
		::System::UInt32 delaySeconds_; // 0x28
		::System::UInt32 sceneId_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::FireworkDestroyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FireworkDestroyReq*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FireworkDestroyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FireworkDestroyReq*&))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FireworkDestroyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FireworkDestroyReq*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_DelaySeconds()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_GET_DELAYSECONDS_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FireworkDestroyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FireworkDestroyReq*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_GET_SCENEID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FireworkDestroyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FireworkDestroyReq*&))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::FireworkDestroyReq* CreateInstance()
		{
			return ((::Proto::FireworkDestroyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_GET_ENTITYGUID_OFFSET))(this);
		}

		::Proto::FireworkDestroyReq* Clone()
		{
			return ((::Proto::FireworkDestroyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::FireworkDestroyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FireworkDestroyReq*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_DelaySeconds(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYREQ_SET_DELAYSECONDS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
