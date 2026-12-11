#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SceneUgcEntityOperations_Types_Operation_DetailOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneUgcEntityOperations_Types_DetachEntityFromScene; }
namespace Proto { class SceneUgcEntityOperations_Types_DetachedEntityToScene; }
namespace Proto { class SceneUgcEntityOperations_Types_PlaceItemOnGround; }
namespace Proto { class SceneUgcEntityOperations_Types_PutAwayEntity; }
namespace Proto { class SceneUgcEntityOperations_Types_UpdateEntity; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x751CBE0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x751D4C0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x751D030)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_CLEAR_OFFSET UNITYSDK_OFFSET(0x751C360)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_CLONE_OFFSET UNITYSDK_OFFSET(0x75177E0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x751C960)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x751BF80)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_EQUALS_OFFSET UNITYSDK_OFFSET(0x751D040)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x751CAC0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_GET_DETACHEDENTITYTOSCENE_OFFSET UNITYSDK_OFFSET(0x751C860)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_GET_DETACHENTITYFROMSCENE_OFFSET UNITYSDK_OFFSET(0x751C7E0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x751D020)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x751CA80)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_GET_PLACEITEMONGROUND_OFFSET UNITYSDK_OFFSET(0x751C6F0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_GET_PUTAWAYENTITY_OFFSET UNITYSDK_OFFSET(0x751C760)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_GET_UPDATEENTITY_OFFSET UNITYSDK_OFFSET(0x751C8E0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x751E020)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x751D760)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x751CFB0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x751CA10)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x751E150)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x751D0B0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x751CBA0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_SET_DETACHEDENTITYTOSCENE_OFFSET UNITYSDK_OFFSET(0x751C8C0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_SET_DETACHENTITYFROMSCENE_OFFSET UNITYSDK_OFFSET(0x751C840)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_SET_PLACEITEMONGROUND_OFFSET UNITYSDK_OFFSET(0x751C750)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_SET_PUTAWAYENTITY_OFFSET UNITYSDK_OFFSET(0x751C7C0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_SET_UPDATEENTITY_OFFSET UNITYSDK_OFFSET(0x751C940)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x751D050)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_WRITETO_OFFSET UNITYSDK_OFFSET(0x751D080)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION__CCTOR_OFFSET UNITYSDK_OFFSET(0x751E730)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x751CBF0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION__CTOR_OFFSET UNITYSDK_OFFSET(0x751CA60)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcEntityOperations_Types_Operation_TypeDefinitionIndex = 37924;

	class SceneUgcEntityOperations_Types_Operation : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcEntityOperations_Types_Operation_TypeDefinitionIndex)->GetStaticField(0x19310, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::SceneUgcEntityOperations_Types_Operation_DetailOneofCase detailCase_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneUgcEntityOperations_Types_Operation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityOperations_Types_Operation*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SceneUgcEntityOperations_Types_Operation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityOperations_Types_Operation*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::SceneUgcEntityOperations_Types_Operation* CreateInstance()
		{
			return ((::Proto::SceneUgcEntityOperations_Types_Operation*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SceneUgcEntityOperations_Types_Operation*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneUgcEntityOperations_Types_Operation*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneUgcEntityOperations_Types_Operation* Clone()
		{
			return ((::Proto::SceneUgcEntityOperations_Types_Operation*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneUgcEntityOperations_Types_Operation*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityOperations_Types_Operation*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SceneUgcEntityOperations_Types_PlaceItemOnGround* get_PlaceItemOnGround()
		{
			return ((::Proto::SceneUgcEntityOperations_Types_PlaceItemOnGround*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_GET_PLACEITEMONGROUND_OFFSET))(this);
		}

		::System::Void set_PlaceItemOnGround(::Proto::SceneUgcEntityOperations_Types_PlaceItemOnGround* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityOperations_Types_PlaceItemOnGround*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_SET_PLACEITEMONGROUND_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneUgcEntityOperations_Types_PutAwayEntity* get_PutAwayEntity()
		{
			return ((::Proto::SceneUgcEntityOperations_Types_PutAwayEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_GET_PUTAWAYENTITY_OFFSET))(this);
		}

		::System::Void set_PutAwayEntity(::Proto::SceneUgcEntityOperations_Types_PutAwayEntity* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityOperations_Types_PutAwayEntity*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_SET_PUTAWAYENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneUgcEntityOperations_Types_DetachEntityFromScene* get_DetachEntityFromScene()
		{
			return ((::Proto::SceneUgcEntityOperations_Types_DetachEntityFromScene*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_GET_DETACHENTITYFROMSCENE_OFFSET))(this);
		}

		::System::Void set_DetachEntityFromScene(::Proto::SceneUgcEntityOperations_Types_DetachEntityFromScene* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityOperations_Types_DetachEntityFromScene*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_SET_DETACHENTITYFROMSCENE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneUgcEntityOperations_Types_DetachedEntityToScene* get_DetachedEntityToScene()
		{
			return ((::Proto::SceneUgcEntityOperations_Types_DetachedEntityToScene*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_GET_DETACHEDENTITYTOSCENE_OFFSET))(this);
		}

		::System::Void set_DetachedEntityToScene(::Proto::SceneUgcEntityOperations_Types_DetachedEntityToScene* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityOperations_Types_DetachedEntityToScene*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_SET_DETACHEDENTITYTOSCENE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneUgcEntityOperations_Types_UpdateEntity* get_UpdateEntity()
		{
			return ((::Proto::SceneUgcEntityOperations_Types_UpdateEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_GET_UPDATEENTITY_OFFSET))(this);
		}

		::System::Void set_UpdateEntity(::Proto::SceneUgcEntityOperations_Types_UpdateEntity* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityOperations_Types_UpdateEntity*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_SET_UPDATEENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneUgcEntityOperations_Types_Operation_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::SceneUgcEntityOperations_Types_Operation_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_CLEARDETAIL_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneUgcEntityOperations_Types_Operation* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneUgcEntityOperations_Types_Operation*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneUgcEntityOperations_Types_Operation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityOperations_Types_Operation*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_OPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
