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
namespace Proto { class EntityData; }
namespace System { class String; }

#define PROTO_SCENEENTITYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x708D270)
#define PROTO_SCENEENTITYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x708D070)
#define PROTO_SCENEENTITYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x708CBA0)
#define PROTO_SCENEENTITYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x708D290)
#define PROTO_SCENEENTITYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x708C550)
#define PROTO_SCENEENTITYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x708C880)
#define PROTO_SCENEENTITYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x708D280)
#define PROTO_SCENEENTITYDATA_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x708D360)
#define PROTO_SCENEENTITYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x708CD50)
#define PROTO_SCENEENTITYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x708D110)
#define PROTO_SCENEENTITYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x708D000)
#define PROTO_SCENEENTITYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x708C750)
#define PROTO_SCENEENTITYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x708CD00)
#define PROTO_SCENEENTITYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x708C660)
#define PROTO_SCENEENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x708CF60)
#define PROTO_SCENEENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x708D2E0)
#define PROTO_SCENEENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x708D0E0)
#define PROTO_SCENEENTITYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x708CCD0)
#define PROTO_SCENEENTITYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x708D240)
#define PROTO_SCENEENTITYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x708CE70)
#define PROTO_SCENEENTITYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x708C6A0)
#define PROTO_SCENEENTITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x708D140)

namespace Proto
{
	inline static constexpr unsigned int SceneEntityData_TypeDefinitionIndex = 35664;

	class SceneEntityData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityData_TypeDefinitionIndex)->GetStaticField(0x19998, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityData_TypeDefinitionIndex)->GetStaticField(0x199A0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* dataList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityData*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA__CTOR_1_OFFSET))(this);
		}

		static ::Proto::SceneEntityData* CreateInstance()
		{
			return ((::Proto::SceneEntityData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::SceneEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityData*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneEntityData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SceneEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityData*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::SceneEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneEntityData*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneEntityData* Clone()
		{
			return ((::Proto::SceneEntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneEntityData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneEntityData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYDATA_GET_DATALIST_OFFSET))(this);
		}
	};
}
