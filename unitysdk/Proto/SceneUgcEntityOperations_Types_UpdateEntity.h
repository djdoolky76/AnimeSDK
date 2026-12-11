#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class UgcEditorEntityData; }
namespace System { class String; }

#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7519C30)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x751A010)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7519870)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_CLONE_OFFSET UNITYSDK_OFFSET(0x7519CF0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x75199B0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x75196B0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7519E30)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7519B10)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7519DF0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7519AD0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_GET_UPDATEENTITYDATA_OFFSET UNITYSDK_OFFSET(0x7519E10)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x751A1C0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x751A120)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7519D80)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7519A60)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x751A2F0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7519EA0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7519BF0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7519E00)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_SET_UPDATEENTITYDATA_OFFSET UNITYSDK_OFFSET(0x7519E20)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7519E40)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7519E70)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x751A3D0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7519C40)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0x7519AB0)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcEntityOperations_Types_UpdateEntity_TypeDefinitionIndex = 37917;

	class SceneUgcEntityOperations_Types_UpdateEntity : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcEntityOperations_Types_UpdateEntity_TypeDefinitionIndex)->GetStaticField(0x19328, 2);
		}
		::Proto::UgcEditorEntityData* updateEntityData_; // 0x20
		::System::UInt64 entityGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneUgcEntityOperations_Types_UpdateEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityOperations_Types_UpdateEntity*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SceneUgcEntityOperations_Types_UpdateEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityOperations_Types_UpdateEntity*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::SceneUgcEntityOperations_Types_UpdateEntity* CreateInstance()
		{
			return ((::Proto::SceneUgcEntityOperations_Types_UpdateEntity*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SceneUgcEntityOperations_Types_UpdateEntity*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneUgcEntityOperations_Types_UpdateEntity*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneUgcEntityOperations_Types_UpdateEntity* Clone()
		{
			return ((::Proto::SceneUgcEntityOperations_Types_UpdateEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneUgcEntityOperations_Types_UpdateEntity*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityOperations_Types_UpdateEntity*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::UgcEditorEntityData* get_UpdateEntityData()
		{
			return ((::Proto::UgcEditorEntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_GET_UPDATEENTITYDATA_OFFSET))(this);
		}

		::System::Void set_UpdateEntityData(::Proto::UgcEditorEntityData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UgcEditorEntityData*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_SET_UPDATEENTITYDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SceneUgcEntityOperations_Types_UpdateEntity* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneUgcEntityOperations_Types_UpdateEntity*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneUgcEntityOperations_Types_UpdateEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityOperations_Types_UpdateEntity*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_UPDATEENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
