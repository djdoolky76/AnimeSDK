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
namespace Proto { class TaskWorldOccupyConfig; }
namespace System { class String; }

#define PROTO_TASKWORLDOCCUPYCONFIGLIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C42220)
#define PROTO_TASKWORLDOCCUPYCONFIGLIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C41D70)
#define PROTO_TASKWORLDOCCUPYCONFIGLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C41FB0)
#define PROTO_TASKWORLDOCCUPYCONFIGLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x7C41DE0)
#define PROTO_TASKWORLDOCCUPYCONFIGLIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C42590)
#define PROTO_TASKWORLDOCCUPYCONFIGLIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C41920)
#define PROTO_TASKWORLDOCCUPYCONFIGLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C41CE0)
#define PROTO_TASKWORLDOCCUPYCONFIGLIST_GET_CONFIGLIST_OFFSET UNITYSDK_OFFSET(0x7C41D60)
#define PROTO_TASKWORLDOCCUPYCONFIGLIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C42340)
#define PROTO_TASKWORLDOCCUPYCONFIGLIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C41CF0)
#define PROTO_TASKWORLDOCCUPYCONFIGLIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C42460)
#define PROTO_TASKWORLDOCCUPYCONFIGLIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C42100)
#define PROTO_TASKWORLDOCCUPYCONFIGLIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C418B0)
#define PROTO_TASKWORLDOCCUPYCONFIGLIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C41860)
#define PROTO_TASKWORLDOCCUPYCONFIGLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C42720)
#define PROTO_TASKWORLDOCCUPYCONFIGLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C42170)
#define PROTO_TASKWORLDOCCUPYCONFIGLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C42300)
#define PROTO_TASKWORLDOCCUPYCONFIGLIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C41D30)
#define PROTO_TASKWORLDOCCUPYCONFIGLIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C421F0)
#define PROTO_TASKWORLDOCCUPYCONFIGLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C41730)
#define PROTO_TASKWORLDOCCUPYCONFIGLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C41E70)
#define PROTO_TASKWORLDOCCUPYCONFIGLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x7C42230)

namespace Proto
{
	inline static constexpr unsigned int TaskWorldOccupyConfigList_TypeDefinitionIndex = 38368;

	class TaskWorldOccupyConfigList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TaskWorldOccupyConfigList_TypeDefinitionIndex)->GetStaticField(0x1E870, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TaskWorldOccupyConfig*>** StaticGet__repeated_configList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TaskWorldOccupyConfig*>**)Il2CppClass::FromTypeDefinitionIndex(TaskWorldOccupyConfigList_TypeDefinitionIndex)->GetStaticField(0x1E878, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TaskWorldOccupyConfig*>* configList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIGLIST__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIGLIST__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TaskWorldOccupyConfigList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskWorldOccupyConfigList*))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIGLIST__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::TaskWorldOccupyConfigList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TaskWorldOccupyConfigList*&))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIGLIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::TaskWorldOccupyConfigList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskWorldOccupyConfigList*&))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIGLIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::TaskWorldOccupyConfigList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TaskWorldOccupyConfigList*))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIGLIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIGLIST_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIGLIST_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TaskWorldOccupyConfig*>* get_ConfigList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TaskWorldOccupyConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIGLIST_GET_CONFIGLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIGLIST_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::TaskWorldOccupyConfigList* Clone()
		{
			return ((::Proto::TaskWorldOccupyConfigList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIGLIST_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TaskWorldOccupyConfigList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskWorldOccupyConfigList*))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIGLIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIGLIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::TaskWorldOccupyConfigList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskWorldOccupyConfigList*))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIGLIST_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIGLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIGLIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIGLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIGLIST_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::TaskWorldOccupyConfigList* CreateInstance()
		{
			return ((::Proto::TaskWorldOccupyConfigList*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIGLIST_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIGLIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIGLIST_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TASKWORLDOCCUPYCONFIGLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
