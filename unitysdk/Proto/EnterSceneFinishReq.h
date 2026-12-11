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

#define PROTO_ENTERSCENEFINISHREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CD9060)
#define PROTO_ENTERSCENEFINISHREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CD9070)
#define PROTO_ENTERSCENEFINISHREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CD8EE0)
#define PROTO_ENTERSCENEFINISHREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7CD89F0)
#define PROTO_ENTERSCENEFINISHREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CD9550)
#define PROTO_ENTERSCENEFINISHREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CD8E30)
#define PROTO_ENTERSCENEFINISHREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CD92F0)
#define PROTO_ENTERSCENEFINISHREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CD8C80)
#define PROTO_ENTERSCENEFINISHREQ_GET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x7CD8DF0)
#define PROTO_ENTERSCENEFINISHREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CD9200)
#define PROTO_ENTERSCENEFINISHREQ_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7CD91C0)
#define PROTO_ENTERSCENEFINISHREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CD9380)
#define PROTO_ENTERSCENEFINISHREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CD8F30)
#define PROTO_ENTERSCENEFINISHREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CD8B00)
#define PROTO_ENTERSCENEFINISHREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CD8DA0)
#define PROTO_ENTERSCENEFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CD9300)
#define PROTO_ENTERSCENEFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CD93A0)
#define PROTO_ENTERSCENEFINISHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CD8C40)
#define PROTO_ENTERSCENEFINISHREQ_SET_INSTANCEID_OFFSET UNITYSDK_OFFSET(0x7CD8DE0)
#define PROTO_ENTERSCENEFINISHREQ_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7CD9240)
#define PROTO_ENTERSCENEFINISHREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CD8E00)
#define PROTO_ENTERSCENEFINISHREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CD91D0)
#define PROTO_ENTERSCENEFINISHREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CD9250)
#define PROTO_ENTERSCENEFINISHREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CD8F10)
#define PROTO_ENTERSCENEFINISHREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7CD8BF0)

namespace Proto
{
	inline static constexpr unsigned int EnterSceneFinishReq_TypeDefinitionIndex = 38694;

	class EnterSceneFinishReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EnterSceneFinishReq_TypeDefinitionIndex)->GetStaticField(0x196C0, 2);
		}
		::System::UInt64 instanceId_; // 0x20
		::System::UInt32 sceneId_; // 0x28

		::System::Void _ctor(::Proto::EnterSceneFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterSceneFinishReq*))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ__CTOR_1_OFFSET))(this);
		}

		::Proto::EnterSceneFinishReq* Clone()
		{
			return ((::Proto::EnterSceneFinishReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::EnterSceneFinishReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EnterSceneFinishReq*&))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_InstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ_SET_INSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_InstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ_GET_INSTANCEID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EnterSceneFinishReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterSceneFinishReq*&))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::EnterSceneFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterSceneFinishReq*))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ_GET_SCENEID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::EnterSceneFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EnterSceneFinishReq*))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::EnterSceneFinishReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterSceneFinishReq*))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::EnterSceneFinishReq* CreateInstance()
		{
			return ((::Proto::EnterSceneFinishReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERSCENEFINISHREQ_CREATEINSTANCE_OFFSET))();
		}
	};
}
