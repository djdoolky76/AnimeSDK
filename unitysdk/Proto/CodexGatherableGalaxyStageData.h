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
namespace Proto { class CodexGatherableStageTime; }
namespace System { class String; }

#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F3E440)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F3DD60)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F3E150)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6F3E2B0)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F3E040)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F3DA70)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F3E620)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F3DEF0)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_GET_GALAXYID_OFFSET UNITYSDK_OFFSET(0x6F3DC50)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F3D8C0)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_GET_STAGETIMES_OFFSET UNITYSDK_OFFSET(0x6F3DC60)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F3DE60)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F3D8F0)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F3DA20)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F3DD20)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F3E450)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F3E630)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F3E010)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_SET_GALAXYID_OFFSET UNITYSDK_OFFSET(0x6F3DEE0)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F3E500)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F3E410)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F3E530)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F3E300)
#define PROTO_CODEXGATHERABLEGALAXYSTAGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6F3DC70)

namespace Proto
{
	inline static constexpr unsigned int CodexGatherableGalaxyStageData_TypeDefinitionIndex = 34982;

	class CodexGatherableGalaxyStageData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexGatherableGalaxyStageData_TypeDefinitionIndex)->GetStaticField(0x13380, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CodexGatherableStageTime*>** StaticGet__repeated_stageTimes_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CodexGatherableStageTime*>**)Il2CppClass::FromTypeDefinitionIndex(CodexGatherableGalaxyStageData_TypeDefinitionIndex)->GetStaticField(0x13388, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexGatherableStageTime*>* stageTimes_; // 0x20
		::System::UInt32 galaxyId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CodexGatherableGalaxyStageData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexGatherableGalaxyStageData*))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::CodexGatherableGalaxyStageData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexGatherableGalaxyStageData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_GalaxyId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_GET_GALAXYID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexGatherableStageTime*>* get_StageTimes()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexGatherableStageTime*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_GET_STAGETIMES_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexGatherableGalaxyStageData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexGatherableGalaxyStageData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CodexGatherableGalaxyStageData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexGatherableGalaxyStageData*))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GalaxyId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_SET_GALAXYID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::CodexGatherableGalaxyStageData* CreateInstance()
		{
			return ((::Proto::CodexGatherableGalaxyStageData*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::CodexGatherableGalaxyStageData* Clone()
		{
			return ((::Proto::CodexGatherableGalaxyStageData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::CodexGatherableGalaxyStageData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexGatherableGalaxyStageData*))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CodexGatherableGalaxyStageData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexGatherableGalaxyStageData*))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXGATHERABLEGALAXYSTAGEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
