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

#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7518EA0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x75192D0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7518B90)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_CLONE_OFFSET UNITYSDK_OFFSET(0x7518F00)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7518C20)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7518AE0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7519150)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7518D80)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_GET_GUID_OFFSET UNITYSDK_OFFSET(0x7519130)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7518D40)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x75193C0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x75193A0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7519020)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7518CD0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x75194F0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x75191C0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7518E60)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_SET_GUID_OFFSET UNITYSDK_OFFSET(0x7519140)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7519160)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7519190)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7519550)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7518EB0)
#define PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0x7518D20)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcEntityOperations_Types_PutAwayEntity_TypeDefinitionIndex = 37915;

	class SceneUgcEntityOperations_Types_PutAwayEntity : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcEntityOperations_Types_PutAwayEntity_TypeDefinitionIndex)->GetStaticField(0x19320, 2);
		}
		::System::UInt64 guid_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneUgcEntityOperations_Types_PutAwayEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityOperations_Types_PutAwayEntity*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SceneUgcEntityOperations_Types_PutAwayEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityOperations_Types_PutAwayEntity*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::SceneUgcEntityOperations_Types_PutAwayEntity* CreateInstance()
		{
			return ((::Proto::SceneUgcEntityOperations_Types_PutAwayEntity*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SceneUgcEntityOperations_Types_PutAwayEntity*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneUgcEntityOperations_Types_PutAwayEntity*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneUgcEntityOperations_Types_PutAwayEntity* Clone()
		{
			return ((::Proto::SceneUgcEntityOperations_Types_PutAwayEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneUgcEntityOperations_Types_PutAwayEntity*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityOperations_Types_PutAwayEntity*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_GET_GUID_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SceneUgcEntityOperations_Types_PutAwayEntity* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneUgcEntityOperations_Types_PutAwayEntity*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneUgcEntityOperations_Types_PutAwayEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcEntityOperations_Types_PutAwayEntity*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCENTITYOPERATIONS_TYPES_PUTAWAYENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
