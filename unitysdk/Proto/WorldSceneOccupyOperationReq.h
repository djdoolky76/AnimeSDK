#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WorldSceneOccupyOperation; }
namespace System { class String; }

#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C4FEF0)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C503F0)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C50B20)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7C50C60)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C50CD0)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C507B0)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C50CB0)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C4FDC0)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ_GET_OPERATIONLIST_OFFSET UNITYSDK_OFFSET(0x7C50140)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C505C0)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x7C4FEE0)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C50630)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C50510)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C50760)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C505F0)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C50150)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C50020)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C4FD90)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x7C50CC0)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C50590)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C4FFF0)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C4FF00)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C50340)
#define PROTO_WORLDSCENEOCCUPYOPERATIONREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7C50220)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupyOperationReq_TypeDefinitionIndex = 38414;

	class WorldSceneOccupyOperationReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldSceneOccupyOperation*>** StaticGet__repeated_operationList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldSceneOccupyOperation*>**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupyOperationReq_TypeDefinitionIndex)->GetStaticField(0x1E960, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupyOperationReq_TypeDefinitionIndex)->GetStaticField(0x1E968, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSceneOccupyOperation*>* operationList_; // 0x20
		::System::UInt64 worldId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::WorldSceneOccupyOperationReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyOperationReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ_GET_WORLDID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSceneOccupyOperation*>* get_OperationList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSceneOccupyOperation*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ_GET_OPERATIONLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldSceneOccupyOperationReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyOperationReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WorldSceneOccupyOperationReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldSceneOccupyOperationReq*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::WorldSceneOccupyOperationReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyOperationReq*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::WorldSceneOccupyOperationReq* Clone()
		{
			return ((::Proto::WorldSceneOccupyOperationReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldSceneOccupyOperationReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldSceneOccupyOperationReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::WorldSceneOccupyOperationReq* CreateInstance()
		{
			return ((::Proto::WorldSceneOccupyOperationReq*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WorldSceneOccupyOperationReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyOperationReq*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATIONREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
