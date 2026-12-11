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

#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F16C00)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F16720)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F16450)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7F16C80)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F16F60)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F16610)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F16440)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F164E0)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F16EE0)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7F16600)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x7F17210)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_GET_USEITEMGUID_OFFSET UNITYSDK_OFFSET(0x7F16BC0)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F170E0)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F163C0)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F16D20)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F166D0)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F16E40)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F16940)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F16F20)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7F16400)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x7F163F0)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_SET_USEITEMGUID_OFFSET UNITYSDK_OFFSET(0x7F17220)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F16410)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F16BD0)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F17010)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F16C60)
#define PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7F16C10)

namespace Proto
{
	inline static constexpr unsigned int UseDestructibleHandheldItemReq_TypeDefinitionIndex = 39724;

	class UseDestructibleHandheldItemReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UseDestructibleHandheldItemReq_TypeDefinitionIndex)->GetStaticField(0x1E8D0, 2);
		}
		::System::UInt64 targetGuid_; // 0x20
		::System::UInt64 useItemGuid_; // 0x28
		::System::UInt32 sceneId_; // 0x30

		::System::Void _ctor(::Proto::UseDestructibleHandheldItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseDestructibleHandheldItemReq*))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::UseDestructibleHandheldItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseDestructibleHandheldItemReq*))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UseDestructibleHandheldItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UseDestructibleHandheldItemReq*))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_GET_SCENEID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UseDestructibleHandheldItemReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseDestructibleHandheldItemReq*))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::UseDestructibleHandheldItemReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UseDestructibleHandheldItemReq*&))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_UseItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_GET_USEITEMGUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::UseDestructibleHandheldItemReq* Clone()
		{
			return ((::Proto::UseDestructibleHandheldItemReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::UseDestructibleHandheldItemReq* CreateInstance()
		{
			return ((::Proto::UseDestructibleHandheldItemReq*(*)())((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_GET_TARGETGUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UseDestructibleHandheldItemReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseDestructibleHandheldItemReq*&))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_UseItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_USEDESTRUCTIBLEHANDHELDITEMREQ_SET_USEITEMGUID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
