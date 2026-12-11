#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneCompsData; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_SCENECOMPSDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69B4250)
#define PROTO_SCENECOMPSDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69B3B30)
#define PROTO_SCENECOMPSDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x69B46D0)
#define PROTO_SCENECOMPSDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x69B3EA0)
#define PROTO_SCENECOMPSDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69B4370)
#define PROTO_SCENECOMPSDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69B4450)
#define PROTO_SCENECOMPSDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x69B4440)
#define PROTO_SCENECOMPSDATANOTIFY_GET_COMPDATA_OFFSET UNITYSDK_OFFSET(0x69B3910)
#define PROTO_SCENECOMPSDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69B3D80)
#define PROTO_SCENECOMPSDATANOTIFY_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x69B46C0)
#define PROTO_SCENECOMPSDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69B38D0)
#define PROTO_SCENECOMPSDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69B40A0)
#define PROTO_SCENECOMPSDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69B3920)
#define PROTO_SCENECOMPSDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69B3F30)
#define PROTO_SCENECOMPSDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69B41D0)
#define PROTO_SCENECOMPSDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69B3BB0)
#define PROTO_SCENECOMPSDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69B48A0)
#define PROTO_SCENECOMPSDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69B4260)
#define PROTO_SCENECOMPSDATANOTIFY_SET_COMPDATA_OFFSET UNITYSDK_OFFSET(0x69B46B0)
#define PROTO_SCENECOMPSDATANOTIFY_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x69B4090)
#define PROTO_SCENECOMPSDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69B4870)
#define PROTO_SCENECOMPSDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x69B4220)
#define PROTO_SCENECOMPSDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x69B42A0)
#define PROTO_SCENECOMPSDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69B3FA0)
#define PROTO_SCENECOMPSDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x69B4420)

namespace Proto
{
	inline static constexpr unsigned int SceneCompsDataNotify_TypeDefinitionIndex = 32587;

	class SceneCompsDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneCompsDataNotify_TypeDefinitionIndex)->GetStaticField(0x18958, 2);
		}
		::Proto::SceneIndex* index_; // 0x20
		::Proto::SceneCompsData* compData_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneCompsDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCompsDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::SceneCompsData* get_CompData()
		{
			return ((::Proto::SceneCompsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY_GET_COMPDATA_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneCompsDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCompsDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SceneCompsDataNotify* Clone()
		{
			return ((::Proto::SceneCompsDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_Index(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneCompsDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneCompsDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::SceneCompsDataNotify* CreateInstance()
		{
			return ((::Proto::SceneCompsDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneCompsDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneCompsDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SceneCompsDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCompsDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_CompData(::Proto::SceneCompsData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCompsData*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY_SET_COMPDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneIndex* get_Index()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY_GET_INDEX_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneCompsDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCompsDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECOMPSDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
