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

#define PROTO_SCENEDETACHEDENTITYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D167E0)
#define PROTO_SCENEDETACHEDENTITYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D15C40)
#define PROTO_SCENEDETACHEDENTITYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D166B0)
#define PROTO_SCENEDETACHEDENTITYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6D167F0)
#define PROTO_SCENEDETACHEDENTITYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D16530)
#define PROTO_SCENEDETACHEDENTITYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D15D40)
#define PROTO_SCENEDETACHEDENTITYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D15B80)
#define PROTO_SCENEDETACHEDENTITYDATA_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x6D15CB0)
#define PROTO_SCENEDETACHEDENTITYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D16410)
#define PROTO_SCENEDETACHEDENTITYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D15CC0)
#define PROTO_SCENEDETACHEDENTITYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D16840)
#define PROTO_SCENEDETACHEDENTITYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D163A0)
#define PROTO_SCENEDETACHEDENTITYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D15CF0)
#define PROTO_SCENEDETACHEDENTITYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D16640)
#define PROTO_SCENEDETACHEDENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D16300)
#define PROTO_SCENEDETACHEDENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D16190)
#define PROTO_SCENEDETACHEDENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D16680)
#define PROTO_SCENEDETACHEDENTITYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D16160)
#define PROTO_SCENEDETACHEDENTITYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D16970)
#define PROTO_SCENEDETACHEDENTITYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D16210)
#define PROTO_SCENEDETACHEDENTITYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D16060)
#define PROTO_SCENEDETACHEDENTITYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6D15B90)

namespace Proto
{
	inline static constexpr unsigned int SceneDetachedEntityData_TypeDefinitionIndex = 34356;

	class SceneDetachedEntityData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneDetachedEntityData_TypeDefinitionIndex)->GetStaticField(0x192A8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>**)Il2CppClass::FromTypeDefinitionIndex(SceneDetachedEntityData_TypeDefinitionIndex)->GetStaticField(0x192B0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* dataList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDETACHEDENTITYDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneDetachedEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneDetachedEntityData*))((::PBYTE)hIl2Cpp + PROTO_SCENEDETACHEDENTITYDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEDETACHEDENTITYDATA__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneDetachedEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneDetachedEntityData*))((::PBYTE)hIl2Cpp + PROTO_SCENEDETACHEDENTITYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDETACHEDENTITYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDETACHEDENTITYDATA_GET_DATALIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEDETACHEDENTITYDATA_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneDetachedEntityData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneDetachedEntityData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEDETACHEDENTITYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDETACHEDENTITYDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEDETACHEDENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEDETACHEDENTITYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::SceneDetachedEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneDetachedEntityData*))((::PBYTE)hIl2Cpp + PROTO_SCENEDETACHEDENTITYDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEDETACHEDENTITYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::SceneDetachedEntityData* CreateInstance()
		{
			return ((::Proto::SceneDetachedEntityData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEDETACHEDENTITYDATA_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDETACHEDENTITYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEDETACHEDENTITYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEDETACHEDENTITYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneDetachedEntityData* Clone()
		{
			return ((::Proto::SceneDetachedEntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEDETACHEDENTITYDATA_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneDetachedEntityData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneDetachedEntityData*))((::PBYTE)hIl2Cpp + PROTO_SCENEDETACHEDENTITYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneDetachedEntityData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneDetachedEntityData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEDETACHEDENTITYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEDETACHEDENTITYDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEDETACHEDENTITYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
