#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_SCENEHANDBOOKALLNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70D8D80)
#define PROTO_SCENEHANDBOOKALLNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70D8D00)
#define PROTO_SCENEHANDBOOKALLNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x70D8BA0)
#define PROTO_SCENEHANDBOOKALLNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x70D8D90)
#define PROTO_SCENEHANDBOOKALLNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70D9080)
#define PROTO_SCENEHANDBOOKALLNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70D9210)
#define PROTO_SCENEHANDBOOKALLNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x70D9040)
#define PROTO_SCENEHANDBOOKALLNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70D9310)
#define PROTO_SCENEHANDBOOKALLNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70D9050)
#define PROTO_SCENEHANDBOOKALLNOTIFY_GET_SCENEHANDBOOKMAP_OFFSET UNITYSDK_OFFSET(0x70D8CF0)
#define PROTO_SCENEHANDBOOKALLNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70D9430)
#define PROTO_SCENEHANDBOOKALLNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70D92E0)
#define PROTO_SCENEHANDBOOKALLNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70D8E00)
#define PROTO_SCENEHANDBOOKALLNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70D91C0)
#define PROTO_SCENEHANDBOOKALLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70D9560)
#define PROTO_SCENEHANDBOOKALLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70D8BD0)
#define PROTO_SCENEHANDBOOKALLNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70D9620)
#define PROTO_SCENEHANDBOOKALLNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70D95F0)
#define PROTO_SCENEHANDBOOKALLNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x70D8D50)
#define PROTO_SCENEHANDBOOKALLNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x70D8F60)
#define PROTO_SCENEHANDBOOKALLNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70D8E70)
#define PROTO_SCENEHANDBOOKALLNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x70D8C20)

namespace Proto
{
	inline static constexpr unsigned int SceneHandBookAllNotify_TypeDefinitionIndex = 35796;

	class SceneHandBookAllNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_sceneHandBookMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(SceneHandBookAllNotify_TypeDefinitionIndex)->GetStaticField(0x1C780, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneHandBookAllNotify_TypeDefinitionIndex)->GetStaticField(0x1C788, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt64>* sceneHandBookMap_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKALLNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKALLNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SceneHandBookAllNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHandBookAllNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKALLNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKALLNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKALLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt64>* get_SceneHandBookMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKALLNOTIFY_GET_SCENEHANDBOOKMAP_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKALLNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKALLNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneHandBookAllNotify* Clone()
		{
			return ((::Proto::SceneHandBookAllNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKALLNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneHandBookAllNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneHandBookAllNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKALLNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKALLNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::SceneHandBookAllNotify* CreateInstance()
		{
			return ((::Proto::SceneHandBookAllNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKALLNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneHandBookAllNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHandBookAllNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKALLNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::SceneHandBookAllNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHandBookAllNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKALLNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKALLNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKALLNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKALLNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKALLNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKALLNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneHandBookAllNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneHandBookAllNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKALLNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKALLNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneHandBookAllNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneHandBookAllNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEHANDBOOKALLNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
