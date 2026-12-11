#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BehaviourRecord; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_UPDATEBEHAVIOURARGSREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EB2F40)
#define PROTO_UPDATEBEHAVIOURARGSREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EB29C0)
#define PROTO_UPDATEBEHAVIOURARGSREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EB2180)
#define PROTO_UPDATEBEHAVIOURARGSREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7EB2430)
#define PROTO_UPDATEBEHAVIOURARGSREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EB2A40)
#define PROTO_UPDATEBEHAVIOURARGSREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EB2340)
#define PROTO_UPDATEBEHAVIOURARGSREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EB2040)
#define PROTO_UPDATEBEHAVIOURARGSREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EB2810)
#define PROTO_UPDATEBEHAVIOURARGSREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EB2D70)
#define PROTO_UPDATEBEHAVIOURARGSREQ_GET_RECORD_OFFSET UNITYSDK_OFFSET(0x7EB2F00)
#define PROTO_UPDATEBEHAVIOURARGSREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7EB2B10)
#define PROTO_UPDATEBEHAVIOURARGSREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EB2050)
#define PROTO_UPDATEBEHAVIOURARGSREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EB1EC0)
#define PROTO_UPDATEBEHAVIOURARGSREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EB25A0)
#define PROTO_UPDATEBEHAVIOURARGSREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EB2930)
#define PROTO_UPDATEBEHAVIOURARGSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EB2C00)
#define PROTO_UPDATEBEHAVIOURARGSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EB2DE0)
#define PROTO_UPDATEBEHAVIOURARGSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EB2980)
#define PROTO_UPDATEBEHAVIOURARGSREQ_SET_RECORD_OFFSET UNITYSDK_OFFSET(0x7EB2D60)
#define PROTO_UPDATEBEHAVIOURARGSREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x7EB2BF0)
#define PROTO_UPDATEBEHAVIOURARGSREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EB2DB0)
#define PROTO_UPDATEBEHAVIOURARGSREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EB2F10)
#define PROTO_UPDATEBEHAVIOURARGSREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EB2B20)
#define PROTO_UPDATEBEHAVIOURARGSREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EB2700)
#define PROTO_UPDATEBEHAVIOURARGSREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7EB2AF0)

namespace Proto
{
	inline static constexpr unsigned int UpdateBehaviourArgsReq_TypeDefinitionIndex = 27630;

	class UpdateBehaviourArgsReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateBehaviourArgsReq_TypeDefinitionIndex)->GetStaticField(0x1AFE8, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::Proto::BehaviourRecord* record_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateBehaviourArgsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateBehaviourArgsReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::UpdateBehaviourArgsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateBehaviourArgsReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::UpdateBehaviourArgsReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateBehaviourArgsReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateBehaviourArgsReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateBehaviourArgsReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UpdateBehaviourArgsReq* Clone()
		{
			return ((::Proto::UpdateBehaviourArgsReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UpdateBehaviourArgsReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateBehaviourArgsReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateBehaviourArgsReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateBehaviourArgsReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::UpdateBehaviourArgsReq* CreateInstance()
		{
			return ((::Proto::UpdateBehaviourArgsReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Record(::Proto::BehaviourRecord* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourRecord*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ_SET_RECORD_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BehaviourRecord* get_Record()
		{
			return ((::Proto::BehaviourRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ_GET_RECORD_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEBEHAVIOURARGSREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
