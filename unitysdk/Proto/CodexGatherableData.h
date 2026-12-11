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
namespace Proto { class CodexGatherableGalaxyStageData; }
namespace System { class String; }

#define PROTO_CODEXGATHERABLEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63D4040)
#define PROTO_CODEXGATHERABLEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63D4660)
#define PROTO_CODEXGATHERABLEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x63D3D70)
#define PROTO_CODEXGATHERABLEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x63D3850)
#define PROTO_CODEXGATHERABLEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63D4050)
#define PROTO_CODEXGATHERABLEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63D3A00)
#define PROTO_CODEXGATHERABLEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x63D39F0)
#define PROTO_CODEXGATHERABLEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63D41D0)
#define PROTO_CODEXGATHERABLEDATA_GET_GALAXYSTAGELIST_OFFSET UNITYSDK_OFFSET(0x63D46D0)
#define PROTO_CODEXGATHERABLEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63D4010)
#define PROTO_CODEXGATHERABLEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63D4540)
#define PROTO_CODEXGATHERABLEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63D4410)
#define PROTO_CODEXGATHERABLEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63D38A0)
#define PROTO_CODEXGATHERABLEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63D4160)
#define PROTO_CODEXGATHERABLEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63D3EC0)
#define PROTO_CODEXGATHERABLEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63D45E0)
#define PROTO_CODEXGATHERABLEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63D41A0)
#define PROTO_CODEXGATHERABLEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63D45B0)
#define PROTO_CODEXGATHERABLEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x63D42F0)
#define PROTO_CODEXGATHERABLEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x63D4320)
#define PROTO_CODEXGATHERABLEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63D3F60)
#define PROTO_CODEXGATHERABLEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x63D38F0)

namespace Proto
{
	inline static constexpr unsigned int CodexGatherableData_TypeDefinitionIndex = 29411;

	class CodexGatherableData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexGatherableData_TypeDefinitionIndex)->GetStaticField(0x13368, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CodexGatherableGalaxyStageData*>** StaticGet__repeated_galaxyStageList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CodexGatherableGalaxyStageData*>**)Il2CppClass::FromTypeDefinitionIndex(CodexGatherableData_TypeDefinitionIndex)->GetStaticField(0x13370, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexGatherableGalaxyStageData*>* galaxyStageList_; // 0x20

		::System::Void _ctor(::Proto::CodexGatherableData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexGatherableData*))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEDATA__CCTOR_OFFSET))();
		}

		::Proto::CodexGatherableData* Clone()
		{
			return ((::Proto::CodexGatherableData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEDATA_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CodexGatherableData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexGatherableData*))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CodexGatherableData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexGatherableData*))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEDATA_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CodexGatherableData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexGatherableData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::CodexGatherableData* CreateInstance()
		{
			return ((::Proto::CodexGatherableData*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEDATA_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::CodexGatherableData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexGatherableData*))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexGatherableData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexGatherableData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexGatherableGalaxyStageData*>* get_GalaxyStageList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexGatherableGalaxyStageData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEDATA_GET_GALAXYSTAGELIST_OFFSET))(this);
		}
	};
}
