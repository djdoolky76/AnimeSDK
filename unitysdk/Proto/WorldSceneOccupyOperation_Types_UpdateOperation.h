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

#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7ED72F0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7ED75B0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_CLEAR_OFFSET UNITYSDK_OFFSET(0x7ED6F70)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_CLONE_OFFSET UNITYSDK_OFFSET(0x7ED4580)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7ED3190)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7ED6C00)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_EQUALS_OFFSET UNITYSDK_OFFSET(0x7ED74C0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7ED7210)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7ED71E0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_GET_SOURCELIST_OFFSET UNITYSDK_OFFSET(0x7ED74B0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7ED7620)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7ED32F0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7ED7440)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7ED70C0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7ED7750)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7ED7530)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7ED72C0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7ED74D0)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_WRITETO_OFFSET UNITYSDK_OFFSET(0x7ED7500)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION__CCTOR_OFFSET UNITYSDK_OFFSET(0x7ED7810)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7ED7300)
#define PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION__CTOR_OFFSET UNITYSDK_OFFSET(0x7ED7110)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneOccupyOperation_Types_UpdateOperation_TypeDefinitionIndex = 39586;

	class WorldSceneOccupyOperation_Types_UpdateOperation : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldSceneOccupySource*>** StaticGet__repeated_sourceList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldSceneOccupySource*>**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupyOperation_Types_UpdateOperation_TypeDefinitionIndex)->GetStaticField(0x1E950, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneOccupyOperation_Types_UpdateOperation_TypeDefinitionIndex)->GetStaticField(0x1E958, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSceneOccupySource*>* sourceList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldSceneOccupyOperation_Types_UpdateOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyOperation_Types_UpdateOperation*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WorldSceneOccupyOperation_Types_UpdateOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyOperation_Types_UpdateOperation*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::WorldSceneOccupyOperation_Types_UpdateOperation* CreateInstance()
		{
			return ((::Proto::WorldSceneOccupyOperation_Types_UpdateOperation*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WorldSceneOccupyOperation_Types_UpdateOperation*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldSceneOccupyOperation_Types_UpdateOperation*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldSceneOccupyOperation_Types_UpdateOperation* Clone()
		{
			return ((::Proto::WorldSceneOccupyOperation_Types_UpdateOperation*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldSceneOccupyOperation_Types_UpdateOperation*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyOperation_Types_UpdateOperation*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSceneOccupySource*>* get_SourceList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSceneOccupySource*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_GET_SOURCELIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldSceneOccupyOperation_Types_UpdateOperation* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldSceneOccupyOperation_Types_UpdateOperation*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldSceneOccupyOperation_Types_UpdateOperation* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneOccupyOperation_Types_UpdateOperation*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEOCCUPYOPERATION_TYPES_UPDATEOPERATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
