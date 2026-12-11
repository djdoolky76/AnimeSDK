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

#define PROTO_SCENEENTITYTAKESLOTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x630BE10)
#define PROTO_SCENEENTITYTAKESLOTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x630BF60)
#define PROTO_SCENEENTITYTAKESLOTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x630BB00)
#define PROTO_SCENEENTITYTAKESLOTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x630CA70)
#define PROTO_SCENEENTITYTAKESLOTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x630BBA0)
#define PROTO_SCENEENTITYTAKESLOTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x630C360)
#define PROTO_SCENEENTITYTAKESLOTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x630BE70)
#define PROTO_SCENEENTITYTAKESLOTREQ_GET_CHECKVALUE_OFFSET UNITYSDK_OFFSET(0x630CC90)
#define PROTO_SCENEENTITYTAKESLOTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x630BCC0)
#define PROTO_SCENEENTITYTAKESLOTREQ_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x630CC80)
#define PROTO_SCENEENTITYTAKESLOTREQ_GET_ISTAKE_OFFSET UNITYSDK_OFFSET(0x630CC60)
#define PROTO_SCENEENTITYTAKESLOTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x630BE20)
#define PROTO_SCENEENTITYTAKESLOTREQ_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x630C350)
#define PROTO_SCENEENTITYTAKESLOTREQ_GET_TAKERGUID_OFFSET UNITYSDK_OFFSET(0x630CC50)
#define PROTO_SCENEENTITYTAKESLOTREQ_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x630CA60)
#define PROTO_SCENEENTITYTAKESLOTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x630CCE0)
#define PROTO_SCENEENTITYTAKESLOTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x630C470)
#define PROTO_SCENEENTITYTAKESLOTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x630CB20)
#define PROTO_SCENEENTITYTAKESLOTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x630BC50)
#define PROTO_SCENEENTITYTAKESLOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x630BE80)
#define PROTO_SCENEENTITYTAKESLOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x630C5D0)
#define PROTO_SCENEENTITYTAKESLOTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x630C430)
#define PROTO_SCENEENTITYTAKESLOTREQ_SET_CHECKVALUE_OFFSET UNITYSDK_OFFSET(0x630C5A0)
#define PROTO_SCENEENTITYTAKESLOTREQ_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x630C5C0)
#define PROTO_SCENEENTITYTAKESLOTREQ_SET_ISTAKE_OFFSET UNITYSDK_OFFSET(0x630CCD0)
#define PROTO_SCENEENTITYTAKESLOTREQ_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x630C5B0)
#define PROTO_SCENEENTITYTAKESLOTREQ_SET_TAKERGUID_OFFSET UNITYSDK_OFFSET(0x630BE60)
#define PROTO_SCENEENTITYTAKESLOTREQ_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x630CC70)
#define PROTO_SCENEENTITYTAKESLOTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x630CCA0)
#define PROTO_SCENEENTITYTAKESLOTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x630BDE0)
#define PROTO_SCENEENTITYTAKESLOTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x630CD30)
#define PROTO_SCENEENTITYTAKESLOTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x630BCA0)
#define PROTO_SCENEENTITYTAKESLOTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x630C2E0)

namespace Proto
{
	inline static constexpr unsigned int SceneEntityTakeSlotReq_TypeDefinitionIndex = 28931;

	class SceneEntityTakeSlotReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityTakeSlotReq_TypeDefinitionIndex)->GetStaticField(0x12918, 2);
		}
		::System::Boolean isTake_; // 0x20
		::System::Byte _padding0[0x7];
		::System::UInt64 takerGuid_; // 0x28
		::System::UInt32 index_; // 0x30
		::System::UInt32 sceneId_; // 0x34
		::System::UInt64 targetGuid_; // 0x38
		::System::UInt64 checkValue_; // 0x40

		::System::Void _ctor(::Proto::SceneEntityTakeSlotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityTakeSlotReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::SceneEntityTakeSlotReq* CreateInstance()
		{
			return ((::Proto::SceneEntityTakeSlotReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_TakerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_SET_TAKERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SceneEntityTakeSlotReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneEntityTakeSlotReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_GET_SCENEID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneEntityTakeSlotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityTakeSlotReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_CheckValue(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_SET_CHECKVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Index(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_GET_TARGETGUID_OFFSET))(this);
		}

		::Proto::SceneEntityTakeSlotReq* Clone()
		{
			return ((::Proto::SceneEntityTakeSlotReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_TakerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_GET_TAKERGUID_OFFSET))(this);
		}

		::System::Boolean get_IsTake()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_GET_ISTAKE_OFFSET))(this);
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneEntityTakeSlotReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneEntityTakeSlotReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_Index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_GET_INDEX_OFFSET))(this);
		}

		::System::UInt64 get_CheckValue()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_GET_CHECKVALUE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsTake(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_SET_ISTAKE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::SceneEntityTakeSlotReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityTakeSlotReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SceneEntityTakeSlotReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityTakeSlotReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
