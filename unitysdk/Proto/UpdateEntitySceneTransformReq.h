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
namespace Proto { class SceneIndex; }
namespace Proto { class UpdateEntityLocationData; }
namespace System { class String; }

#define PROTO_UPDATEENTITYSCENETRANSFORMREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81E19C0)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81E2C60)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x81E2220)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x81E26B0)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81E2AB0)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81E1F40)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x81E2D10)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81E1A10)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ_GET_LOCATIONLIST_OFFSET UNITYSDK_OFFSET(0x81E1E20)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81E2910)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x81E2C50)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81E2950)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81E2550)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81E2720)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81E2C10)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81E2770)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81E1E30)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81E19D0)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x81E2D00)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81E2680)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x81E1990)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x81E2420)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81E1D50)
#define PROTO_UPDATEENTITYSCENETRANSFORMREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x81E1B30)

namespace Proto
{
	inline static constexpr unsigned int UpdateEntitySceneTransformReq_TypeDefinitionIndex = 28188;

	class UpdateEntitySceneTransformReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::UpdateEntityLocationData*>** StaticGet__repeated_locationList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::UpdateEntityLocationData*>**)Il2CppClass::FromTypeDefinitionIndex(UpdateEntitySceneTransformReq_TypeDefinitionIndex)->GetStaticField(0x179B0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateEntitySceneTransformReq_TypeDefinitionIndex)->GetStaticField(0x179B8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::UpdateEntityLocationData*>* locationList_; // 0x20
		::Proto::SceneIndex* sceneIndex_; // 0x28

		::System::Void _ctor(::Proto::UpdateEntitySceneTransformReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntitySceneTransformReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::UpdateEntityLocationData*>* get_LocationList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::UpdateEntityLocationData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ_GET_LOCATIONLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateEntitySceneTransformReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntitySceneTransformReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::UpdateEntitySceneTransformReq* Clone()
		{
			return ((::Proto::UpdateEntitySceneTransformReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::UpdateEntitySceneTransformReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntitySceneTransformReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::UpdateEntitySceneTransformReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntitySceneTransformReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::UpdateEntitySceneTransformReq* CreateInstance()
		{
			return ((::Proto::UpdateEntitySceneTransformReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateEntitySceneTransformReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateEntitySceneTransformReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::UpdateEntitySceneTransformReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateEntitySceneTransformReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
