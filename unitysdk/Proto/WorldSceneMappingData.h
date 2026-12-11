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
namespace Proto { class WorldSceneMappingEntry; }
namespace System { class String; }

#define PROTO_WORLDSCENEMAPPINGDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DBB580)
#define PROTO_WORLDSCENEMAPPINGDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DBB1E0)
#define PROTO_WORLDSCENEMAPPINGDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DBB250)
#define PROTO_WORLDSCENEMAPPINGDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6DBA730)
#define PROTO_WORLDSCENEMAPPINGDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DBB3B0)
#define PROTO_WORLDSCENEMAPPINGDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DBA980)
#define PROTO_WORLDSCENEMAPPINGDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DBB3A0)
#define PROTO_WORLDSCENEMAPPINGDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DBA640)
#define PROTO_WORLDSCENEMAPPINGDATA_GET_MAPPINGLIST_OFFSET UNITYSDK_OFFSET(0x6DBA970)
#define PROTO_WORLDSCENEMAPPINGDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DBB540)
#define PROTO_WORLDSCENEMAPPINGDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DBB120)
#define PROTO_WORLDSCENEMAPPINGDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DBAD70)
#define PROTO_WORLDSCENEMAPPINGDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DBA7C0)
#define PROTO_WORLDSCENEMAPPINGDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DBB190)
#define PROTO_WORLDSCENEMAPPINGDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DBB590)
#define PROTO_WORLDSCENEMAPPINGDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DBB0A0)
#define PROTO_WORLDSCENEMAPPINGDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DBAD30)
#define PROTO_WORLDSCENEMAPPINGDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DBA700)
#define PROTO_WORLDSCENEMAPPINGDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DBB650)
#define PROTO_WORLDSCENEMAPPINGDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DBAF70)
#define PROTO_WORLDSCENEMAPPINGDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DBA830)
#define PROTO_WORLDSCENEMAPPINGDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6DBAEA0)

namespace Proto
{
	inline static constexpr unsigned int WorldSceneMappingData_TypeDefinitionIndex = 26978;

	class WorldSceneMappingData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldSceneMappingEntry*>** StaticGet__repeated_mappingList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldSceneMappingEntry*>**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneMappingData_TypeDefinitionIndex)->GetStaticField(0x17A18, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldSceneMappingData_TypeDefinitionIndex)->GetStaticField(0x17A20, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSceneMappingEntry*>* mappingList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::WorldSceneMappingData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneMappingData*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA_TOSTRING_OFFSET))(this);
		}

		::Proto::WorldSceneMappingData* Clone()
		{
			return ((::Proto::WorldSceneMappingData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSceneMappingEntry*>* get_MappingList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSceneMappingEntry*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA_GET_MAPPINGLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldSceneMappingData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneMappingData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::WorldSceneMappingData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneMappingData*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldSceneMappingData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldSceneMappingData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::WorldSceneMappingData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldSceneMappingData*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::WorldSceneMappingData* CreateInstance()
		{
			return ((::Proto::WorldSceneMappingData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WorldSceneMappingData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSceneMappingData*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSCENEMAPPINGDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
