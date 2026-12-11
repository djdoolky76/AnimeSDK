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

#define PROTO_FIREWORKSHOWCREATERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70E8F20)
#define PROTO_FIREWORKSHOWCREATERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70E8F30)
#define PROTO_FIREWORKSHOWCREATERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x70E95A0)
#define PROTO_FIREWORKSHOWCREATERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x70E91A0)
#define PROTO_FIREWORKSHOWCREATERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70E93C0)
#define PROTO_FIREWORKSHOWCREATERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70E94E0)
#define PROTO_FIREWORKSHOWCREATERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x70E9DB0)
#define PROTO_FIREWORKSHOWCREATERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70E8DD0)
#define PROTO_FIREWORKSHOWCREATERSP_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x70E9990)
#define PROTO_FIREWORKSHOWCREATERSP_GET_FIREWORKCONFIGID_OFFSET UNITYSDK_OFFSET(0x70E9A30)
#define PROTO_FIREWORKSHOWCREATERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70E99A0)
#define PROTO_FIREWORKSHOWCREATERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x70E97B0)
#define PROTO_FIREWORKSHOWCREATERSP_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x70E98B0)
#define PROTO_FIREWORKSHOWCREATERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70E9680)
#define PROTO_FIREWORKSHOWCREATERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70E9640)
#define PROTO_FIREWORKSHOWCREATERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70E9240)
#define PROTO_FIREWORKSHOWCREATERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70E9470)
#define PROTO_FIREWORKSHOWCREATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70E9800)
#define PROTO_FIREWORKSHOWCREATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70E9A40)
#define PROTO_FIREWORKSHOWCREATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70E99E0)
#define PROTO_FIREWORKSHOWCREATERSP_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x70E9630)
#define PROTO_FIREWORKSHOWCREATERSP_SET_FIREWORKCONFIGID_OFFSET UNITYSDK_OFFSET(0x70E9A20)
#define PROTO_FIREWORKSHOWCREATERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x70E9DA0)
#define PROTO_FIREWORKSHOWCREATERSP_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x70E97F0)
#define PROTO_FIREWORKSHOWCREATERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70E97C0)
#define PROTO_FIREWORKSHOWCREATERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x70E8EF0)
#define PROTO_FIREWORKSHOWCREATERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x70E98C0)
#define PROTO_FIREWORKSHOWCREATERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70E94C0)
#define PROTO_FIREWORKSHOWCREATERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x70E9360)

namespace Proto
{
	inline static constexpr unsigned int FireworkShowCreateRsp_TypeDefinitionIndex = 35840;

	class FireworkShowCreateRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FireworkShowCreateRsp_TypeDefinitionIndex)->GetStaticField(0x1C888, 2);
		}
		::System::UInt64 entityGuid_; // 0x20
		::System::UInt32 sceneId_; // 0x28
		::System::UInt32 fireworkConfigId_; // 0x2C
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::FireworkShowCreateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FireworkShowCreateRsp*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::FireworkShowCreateRsp* Clone()
		{
			return ((::Proto::FireworkShowCreateRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_CLONE_OFFSET))(this);
		}

		static ::Proto::FireworkShowCreateRsp* CreateInstance()
		{
			return ((::Proto::FireworkShowCreateRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::FireworkShowCreateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FireworkShowCreateRsp*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::FireworkShowCreateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FireworkShowCreateRsp*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::FireworkShowCreateRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FireworkShowCreateRsp*&))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FireworkShowCreateRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FireworkShowCreateRsp*&))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_GET_SCENEID_OFFSET))(this);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_GET_ENTITYGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_FireworkConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_SET_FIREWORKCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_FireworkConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_GET_FIREWORKCONFIGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::FireworkShowCreateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FireworkShowCreateRsp*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWCREATERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
