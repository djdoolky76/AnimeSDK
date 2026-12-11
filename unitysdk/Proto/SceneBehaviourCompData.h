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
namespace Proto { class EntityBehaviourList; }
namespace System { class String; }

#define PROTO_SCENEBEHAVIOURCOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81F54B0)
#define PROTO_SCENEBEHAVIOURCOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81F5B60)
#define PROTO_SCENEBEHAVIOURCOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x81F5360)
#define PROTO_SCENEBEHAVIOURCOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x81F5E40)
#define PROTO_SCENEBEHAVIOURCOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81F5E90)
#define PROTO_SCENEBEHAVIOURCOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81F5510)
#define PROTO_SCENEBEHAVIOURCOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x81F5FE0)
#define PROTO_SCENEBEHAVIOURCOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81F58A0)
#define PROTO_SCENEBEHAVIOURCOMPDATA_GET_ENTITYBEHAVIOURS_OFFSET UNITYSDK_OFFSET(0x81F5D00)
#define PROTO_SCENEBEHAVIOURCOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81F51E0)
#define PROTO_SCENEBEHAVIOURCOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81F5FF0)
#define PROTO_SCENEBEHAVIOURCOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81F5D10)
#define PROTO_SCENEBEHAVIOURCOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81F54C0)
#define PROTO_SCENEBEHAVIOURCOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81F5FA0)
#define PROTO_SCENEBEHAVIOURCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81F52C0)
#define PROTO_SCENEBEHAVIOURCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81F5210)
#define PROTO_SCENEBEHAVIOURCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81F5BD0)
#define PROTO_SCENEBEHAVIOURCOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81F5290)
#define PROTO_SCENEBEHAVIOURCOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x81F6060)
#define PROTO_SCENEBEHAVIOURCOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x81F5A70)
#define PROTO_SCENEBEHAVIOURCOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81F5C00)
#define PROTO_SCENEBEHAVIOURCOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x81F59C0)

namespace Proto
{
	inline static constexpr unsigned int SceneBehaviourCompData_TypeDefinitionIndex = 28256;

	class SceneBehaviourCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneBehaviourCompData_TypeDefinitionIndex)->GetStaticField(0x1AED0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityBehaviourList*>** StaticGet__repeated_entityBehaviours_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityBehaviourList*>**)Il2CppClass::FromTypeDefinitionIndex(SceneBehaviourCompData_TypeDefinitionIndex)->GetStaticField(0x1AED8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityBehaviourList*>* entityBehaviours_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SceneBehaviourCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBehaviourCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SceneBehaviourCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBehaviourCompData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityBehaviourList*>* get_EntityBehaviours()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityBehaviourList*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA_GET_ENTITYBEHAVIOURS_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneBehaviourCompData* Clone()
		{
			return ((::Proto::SceneBehaviourCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA_CLONE_OFFSET))(this);
		}

		static ::Proto::SceneBehaviourCompData* CreateInstance()
		{
			return ((::Proto::SceneBehaviourCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneBehaviourCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneBehaviourCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::SceneBehaviourCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBehaviourCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneBehaviourCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBehaviourCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneBehaviourCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneBehaviourCompData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBEHAVIOURCOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
