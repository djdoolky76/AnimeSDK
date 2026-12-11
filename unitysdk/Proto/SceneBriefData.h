#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneBaseData; }
namespace Proto { class SceneEntityBriefData; }
namespace System { class String; }

#define PROTO_SCENEBRIEFDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EAE320)
#define PROTO_SCENEBRIEFDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EAE470)
#define PROTO_SCENEBRIEFDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EADCC0)
#define PROTO_SCENEBRIEFDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7EAE500)
#define PROTO_SCENEBRIEFDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EAE340)
#define PROTO_SCENEBRIEFDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EAE1C0)
#define PROTO_SCENEBRIEFDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EAE8B0)
#define PROTO_SCENEBRIEFDATA_GET_BASEDATA_OFFSET UNITYSDK_OFFSET(0x7EAE4F0)
#define PROTO_SCENEBRIEFDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EADEC0)
#define PROTO_SCENEBRIEFDATA_GET_ENTITYDATA_OFFSET UNITYSDK_OFFSET(0x7EAE460)
#define PROTO_SCENEBRIEFDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EADBB0)
#define PROTO_SCENEBRIEFDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EAE9E0)
#define PROTO_SCENEBRIEFDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EAD900)
#define PROTO_SCENEBRIEFDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EADFF0)
#define PROTO_SCENEBRIEFDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EAE3F0)
#define PROTO_SCENEBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EADA30)
#define PROTO_SCENEBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EAE8C0)
#define PROTO_SCENEBRIEFDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EADE80)
#define PROTO_SCENEBRIEFDATA_SET_BASEDATA_OFFSET UNITYSDK_OFFSET(0x7EAE330)
#define PROTO_SCENEBRIEFDATA_SET_ENTITYDATA_OFFSET UNITYSDK_OFFSET(0x7EADFE0)
#define PROTO_SCENEBRIEFDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EAE850)
#define PROTO_SCENEBRIEFDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EAE880)
#define PROTO_SCENEBRIEFDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EADBF0)
#define PROTO_SCENEBRIEFDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EAE440)
#define PROTO_SCENEBRIEFDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7EAE6E0)

namespace Proto
{
	inline static constexpr unsigned int SceneBriefData_TypeDefinitionIndex = 27620;

	class SceneBriefData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneBriefData_TypeDefinitionIndex)->GetStaticField(0x19940, 2);
		}
		::Proto::SceneBaseData* baseData_; // 0x20
		::Proto::SceneEntityBriefData* entityData_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBriefData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_EntityData(::Proto::SceneEntityBriefData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityBriefData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA_SET_ENTITYDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SceneBriefData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBriefData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_BaseData(::Proto::SceneBaseData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBaseData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA_SET_BASEDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::SceneBriefData* CreateInstance()
		{
			return ((::Proto::SceneBriefData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SceneEntityBriefData* get_EntityData()
		{
			return ((::Proto::SceneEntityBriefData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA_GET_ENTITYDATA_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::SceneBaseData* get_BaseData()
		{
			return ((::Proto::SceneBaseData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA_GET_BASEDATA_OFFSET))(this);
		}

		::Proto::SceneBriefData* Clone()
		{
			return ((::Proto::SceneBriefData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SceneBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneBriefData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBriefData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::SceneBriefData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBriefData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneBriefData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneBriefData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBRIEFDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
