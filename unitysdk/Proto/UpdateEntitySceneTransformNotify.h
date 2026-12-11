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
namespace Proto { class UpdateEntityLocationData; }
namespace System { class String; }

#define PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69AD5D0)
#define PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69AD560)
#define PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x69AD290)
#define PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x69ADEF0)
#define PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69ADBF0)
#define PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69ACF70)
#define PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x69ADEE0)
#define PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69AD9D0)
#define PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_GET_LOCATIONLIST_OFFSET UNITYSDK_OFFSET(0x69ADB60)
#define PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69AD5E0)
#define PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69AD620)
#define PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69AD3E0)
#define PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69ADAF0)
#define PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69AD510)
#define PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69AD450)
#define PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69ADB70)
#define PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69AD990)
#define PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69AD750)
#define PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x69ADEB0)
#define PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x69ADD80)
#define PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69AD8C0)
#define PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x69AD780)

namespace Proto
{
	inline static constexpr unsigned int UpdateEntitySceneTransformNotify_TypeDefinitionIndex = 32559;

	class UpdateEntitySceneTransformNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::UpdateEntityLocationData*>** StaticGet__repeated_locationList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::UpdateEntityLocationData*>**)Il2CppClass::FromTypeDefinitionIndex(UpdateEntitySceneTransformNotify_TypeDefinitionIndex)->GetStaticField(0x179A0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateEntitySceneTransformNotify_TypeDefinitionIndex)->GetStaticField(0x179A8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::UpdateEntityLocationData*>* locationList_; // 0x20

		::System::Void _ctor(::Proto::UpdateEntitySceneTransformNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntitySceneTransformNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateEntitySceneTransformNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntitySceneTransformNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::UpdateEntitySceneTransformNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntitySceneTransformNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateEntitySceneTransformNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateEntitySceneTransformNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UpdateEntitySceneTransformNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateEntitySceneTransformNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::UpdateEntityLocationData*>* get_LocationList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::UpdateEntityLocationData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_GET_LOCATIONLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::UpdateEntitySceneTransformNotify* CreateInstance()
		{
			return ((::Proto::UpdateEntitySceneTransformNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::UpdateEntitySceneTransformNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateEntitySceneTransformNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UpdateEntitySceneTransformNotify* Clone()
		{
			return ((::Proto::UpdateEntitySceneTransformNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEENTITYSCENETRANSFORMNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
