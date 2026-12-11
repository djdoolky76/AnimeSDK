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
namespace Proto { class WorldSceneOccupySource; }
namespace System { class String; }

#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7ED6540)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7ED6800)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_CLEAR_OFFSET UNITYSDK_OFFSET(0x7ED61A0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_CLONE_OFFSET UNITYSDK_OFFSET(0x7ED44F0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7ED2F70)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7ED5E30)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_EQUALS_OFFSET UNITYSDK_OFFSET(0x7ED6710)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7ED6450)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7ED6410)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_GET_SOURCELIST_OFFSET UNITYSDK_OFFSET(0x7ED6700)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7ED6870)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7ED3100)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7ED6690)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7ED62F0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7ED69A0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7ED6780)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7ED6500)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7ED6720)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_WRITETO_OFFSET UNITYSDK_OFFSET(0x7ED6750)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7ED6A60)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7ED6550)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION__CTOR_OFFSET UNITYSDK_OFFSET(0x7ED6340)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupyOperation_Types_RefreshOperation_TypeDefinitionIndex = 39584;

	class WorldSceneOccupyOperation_Types_RefreshOperation : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldSceneOccupySource*>** StaticGet__repeated_sourceList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldSceneOccupySource*>**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupyOperation_Types_RefreshOperation_TypeDefinitionIndex)->GetStaticField(0x1E940, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupyOperation_Types_RefreshOperation_TypeDefinitionIndex)->GetStaticField(0x1E948, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSceneOccupySource*>* sourceList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldSceneOccupyOperation_Types_RefreshOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyOperation_Types_RefreshOperation*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WorldSceneOccupyOperation_Types_RefreshOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyOperation_Types_RefreshOperation*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::WorldSceneOccupyOperation_Types_RefreshOperation* CreateInstance()
		{
			return ((::Proto::WorldSceneOccupyOperation_Types_RefreshOperation*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WorldSceneOccupyOperation_Types_RefreshOperation*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldSceneOccupyOperation_Types_RefreshOperation*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldSceneOccupyOperation_Types_RefreshOperation* Clone()
		{
			return ((::Proto::WorldSceneOccupyOperation_Types_RefreshOperation*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldSceneOccupyOperation_Types_RefreshOperation*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyOperation_Types_RefreshOperation*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSceneOccupySource*>* get_SourceList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSceneOccupySource*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_GET_SOURCELIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldSceneOccupyOperation_Types_RefreshOperation* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldSceneOccupyOperation_Types_RefreshOperation*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldSceneOccupyOperation_Types_RefreshOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyOperation_Types_RefreshOperation*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_REFRESHOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
