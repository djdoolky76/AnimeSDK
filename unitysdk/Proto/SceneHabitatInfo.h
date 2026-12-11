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
namespace Proto { class SceneHabitatData; }
namespace System { class String; }

#define PROTO_SCENEHABITATINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74E4AD0)
#define PROTO_SCENEHABITATINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74E4B30)
#define PROTO_SCENEHABITATINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x74E4950)
#define PROTO_SCENEHABITATINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x74E4AE0)
#define PROTO_SCENEHABITATINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74E4D00)
#define PROTO_SCENEHABITATINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74E4400)
#define PROTO_SCENEHABITATINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x74E43A0)
#define PROTO_SCENEHABITATINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74E40E0)
#define PROTO_SCENEHABITATINFO_GET_HABITATLIST_OFFSET UNITYSDK_OFFSET(0x74E4790)
#define PROTO_SCENEHABITATINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74E4BA0)
#define PROTO_SCENEHABITATINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74E4BD0)
#define PROTO_SCENEHABITATINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74E4030)
#define PROTO_SCENEHABITATINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74E43B0)
#define PROTO_SCENEHABITATINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74E40A0)
#define PROTO_SCENEHABITATINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74E4E10)
#define PROTO_SCENEHABITATINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74E47D0)
#define PROTO_SCENEHABITATINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74E47A0)
#define PROTO_SCENEHABITATINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74E4EB0)
#define PROTO_SCENEHABITATINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x74E4AA0)
#define PROTO_SCENEHABITATINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x74E42B0)
#define PROTO_SCENEHABITATINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74E4850)
#define PROTO_SCENEHABITATINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x74E4200)

namespace Proto
{
	inline static constexpr unsigned int SceneHabitatInfo_TypeDefinitionIndex = 37821;

	class SceneHabitatInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneHabitatInfo_TypeDefinitionIndex)->GetStaticField(0x1E9C8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SceneHabitatData*>** StaticGet__repeated_habitatList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SceneHabitatData*>**)Il2CppClass::FromTypeDefinitionIndex(SceneHabitatInfo_TypeDefinitionIndex)->GetStaticField(0x1E9D0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneHabitatData*>* habitatList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SceneHabitatInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHabitatInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::SceneHabitatInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHabitatInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneHabitatInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneHabitatInfo*&))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneHabitatInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneHabitatInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SceneHabitatInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHabitatInfo*&))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneHabitatData*>* get_HabitatList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneHabitatData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO_GET_HABITATLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneHabitatInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHabitatInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneHabitatInfo* Clone()
		{
			return ((::Proto::SceneHabitatInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::SceneHabitatInfo* CreateInstance()
		{
			return ((::Proto::SceneHabitatInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATINFO_TOSTRING_OFFSET))(this);
		}
	};
}
