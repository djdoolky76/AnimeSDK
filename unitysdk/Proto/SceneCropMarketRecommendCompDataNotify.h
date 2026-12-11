#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneCropMarketRecommendCompData; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62AE120)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62AEF20)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x62AE6F0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x62AE130)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62AEA50)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62AEFB0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x62AEEC0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x62AE6E0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62AE5C0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62AEEE0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x62AEFA0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62AED00)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62AEB00)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62AE2D0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62AE0A0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62AE8D0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62ADF50)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62AE580)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x62AF0C0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x62AEED0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62AE070)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x62AE0F0)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x62AEC30)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62AE450)
#define PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x62AE8B0)

namespace Proto
{
	inline static constexpr unsigned int SceneCropMarketRecommendCompDataNotify_TypeDefinitionIndex = 26397;

	class SceneCropMarketRecommendCompDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneCropMarketRecommendCompDataNotify_TypeDefinitionIndex)->GetStaticField(0x12410, 2);
		}
		::Proto::SceneCropMarketRecommendCompData* data_; // 0x20
		::Proto::SceneIndex* sceneIndex_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SceneCropMarketRecommendCompDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCropMarketRecommendCompDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneCropMarketRecommendCompDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneCropMarketRecommendCompDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneCropMarketRecommendCompDataNotify* Clone()
		{
			return ((::Proto::SceneCropMarketRecommendCompDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::SceneCropMarketRecommendCompData* get_Data()
		{
			return ((::Proto::SceneCropMarketRecommendCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SceneCropMarketRecommendCompDataNotify* CreateInstance()
		{
			return ((::Proto::SceneCropMarketRecommendCompDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SceneCropMarketRecommendCompDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCropMarketRecommendCompDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SceneCropMarketRecommendCompDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneCropMarketRecommendCompDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneCropMarketRecommendCompDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCropMarketRecommendCompDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::SceneCropMarketRecommendCompDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCropMarketRecommendCompDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Data(::Proto::SceneCropMarketRecommendCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneCropMarketRecommendCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENECROPMARKETRECOMMENDCOMPDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}
	};
}
