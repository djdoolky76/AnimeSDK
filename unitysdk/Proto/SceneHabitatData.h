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
namespace Proto { class HabitatSiteData; }
namespace System { class String; }

#define PROTO_SCENEHABITATDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x634DF10)
#define PROTO_SCENEHABITATDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x634E5C0)
#define PROTO_SCENEHABITATDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x634D5E0)
#define PROTO_SCENEHABITATDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x634E520)
#define PROTO_SCENEHABITATDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x634D8D0)
#define PROTO_SCENEHABITATDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x634E220)
#define PROTO_SCENEHABITATDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x634DEE0)
#define PROTO_SCENEHABITATDATA_GET_CONDITIONSINDEXLIST_OFFSET UNITYSDK_OFFSET(0x634E6E0)
#define PROTO_SCENEHABITATDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x634DF00)
#define PROTO_SCENEHABITATDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x634D7B0)
#define PROTO_SCENEHABITATDATA_GET_ISRESTORED_OFFSET UNITYSDK_OFFSET(0x634E1A0)
#define PROTO_SCENEHABITATDATA_GET_ITEMSINDEXLIST_OFFSET UNITYSDK_OFFSET(0x634DEF0)
#define PROTO_SCENEHABITATDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x634E590)
#define PROTO_SCENEHABITATDATA_GET_SITEDATA_OFFSET UNITYSDK_OFFSET(0x634DF20)
#define PROTO_SCENEHABITATDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x634E070)
#define PROTO_SCENEHABITATDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x634DF60)
#define PROTO_SCENEHABITATDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x634E1B0)
#define PROTO_SCENEHABITATDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x634D9F0)
#define PROTO_SCENEHABITATDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x634E370)
#define PROTO_SCENEHABITATDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x634DAF0)
#define PROTO_SCENEHABITATDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x634DF30)
#define PROTO_SCENEHABITATDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x634E360)
#define PROTO_SCENEHABITATDATA_SET_ISRESTORED_OFFSET UNITYSDK_OFFSET(0x634E6F0)
#define PROTO_SCENEHABITATDATA_SET_SITEDATA_OFFSET UNITYSDK_OFFSET(0x634E350)
#define PROTO_SCENEHABITATDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x634D5B0)
#define PROTO_SCENEHABITATDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x634E320)
#define PROTO_SCENEHABITATDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x634E700)
#define PROTO_SCENEHABITATDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x634DA40)
#define PROTO_SCENEHABITATDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x634DD30)

namespace Proto
{
	inline static constexpr unsigned int SceneHabitatData_TypeDefinitionIndex = 29100;

	class SceneHabitatData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_itemsIndexList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SceneHabitatData_TypeDefinitionIndex)->GetStaticField(0x12EC8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneHabitatData_TypeDefinitionIndex)->GetStaticField(0x12ED0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_conditionsIndexList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SceneHabitatData_TypeDefinitionIndex)->GetStaticField(0x12ED8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* itemsIndexList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* conditionsIndexList_; // 0x28
		::Proto::HabitatSiteData* siteData_; // 0x30
		::System::Boolean isRestored_; // 0x38
		::System::Byte _padding0[0x3];
		::System::UInt32 configId_; // 0x3C

		::System::Void _ctor(::Proto::SceneHabitatData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHabitatData*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::SceneHabitatData* CreateInstance()
		{
			return ((::Proto::SceneHabitatData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SceneHabitatData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneHabitatData*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ItemsIndexList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_GET_ITEMSINDEXLIST_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_GET_CONFIGID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneHabitatData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneHabitatData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::HabitatSiteData* get_SiteData()
		{
			return ((::Proto::HabitatSiteData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_GET_SITEDATA_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneHabitatData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHabitatData*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsRestored()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_GET_ISRESTORED_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneHabitatData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHabitatData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneHabitatData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHabitatData*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SiteData(::Proto::HabitatSiteData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HabitatSiteData*))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_SET_SITEDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneHabitatData* Clone()
		{
			return ((::Proto::SceneHabitatData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ConditionsIndexList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_GET_CONDITIONSINDEXLIST_OFFSET))(this);
		}

		::System::Void set_IsRestored(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SCENEHABITATDATA_SET_ISRESTORED_OFFSET))(this, E195662459BB85EA);
		}
	};
}
