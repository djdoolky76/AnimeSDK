#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_CODEXPLANTENTITYTIME_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62778A0)
#define PROTO_CODEXPLANTENTITYTIME_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6277A80)
#define PROTO_CODEXPLANTENTITYTIME_CLEAR_OFFSET UNITYSDK_OFFSET(0x6277630)
#define PROTO_CODEXPLANTENTITYTIME_CLONE_OFFSET UNITYSDK_OFFSET(0x6277140)
#define PROTO_CODEXPLANTENTITYTIME_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62778E0)
#define PROTO_CODEXPLANTENTITYTIME_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6277580)
#define PROTO_CODEXPLANTENTITYTIME_EQUALS_OFFSET UNITYSDK_OFFSET(0x6277A70)
#define PROTO_CODEXPLANTENTITYTIME_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6277020)
#define PROTO_CODEXPLANTENTITYTIME_GET_ENTITYCONFIGID_OFFSET UNITYSDK_OFFSET(0x62776D0)
#define PROTO_CODEXPLANTENTITYTIME_GET_FIRSTPLANTTIME_OFFSET UNITYSDK_OFFSET(0x62776F0)
#define PROTO_CODEXPLANTENTITYTIME_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62778B0)
#define PROTO_CODEXPLANTENTITYTIME_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6277430)
#define PROTO_CODEXPLANTENTITYTIME_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6277370)
#define PROTO_CODEXPLANTENTITYTIME_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6277230)
#define PROTO_CODEXPLANTENTITYTIME_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6277950)
#define PROTO_CODEXPLANTENTITYTIME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62779C0)
#define PROTO_CODEXPLANTENTITYTIME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6277700)
#define PROTO_CODEXPLANTENTITYTIME_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6276FF0)
#define PROTO_CODEXPLANTENTITYTIME_SET_ENTITYCONFIGID_OFFSET UNITYSDK_OFFSET(0x6277A60)
#define PROTO_CODEXPLANTENTITYTIME_SET_FIRSTPLANTTIME_OFFSET UNITYSDK_OFFSET(0x62776E0)
#define PROTO_CODEXPLANTENTITYTIME_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6277990)
#define PROTO_CODEXPLANTENTITYTIME_WRITETO_OFFSET UNITYSDK_OFFSET(0x6277870)
#define PROTO_CODEXPLANTENTITYTIME__CCTOR_OFFSET UNITYSDK_OFFSET(0x6277390)
#define PROTO_CODEXPLANTENTITYTIME__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6277560)
#define PROTO_CODEXPLANTENTITYTIME__CTOR_OFFSET UNITYSDK_OFFSET(0x6277320)

namespace Proto
{
	inline static constexpr unsigned int CodexPlantEntityTime_TypeDefinitionIndex = 26263;

	class CodexPlantEntityTime : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexPlantEntityTime_TypeDefinitionIndex)->GetStaticField(0x12378, 2);
		}
		::System::Int64 firstPlantTime_; // 0x20
		::System::UInt32 entityConfigId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CodexPlantEntityTime* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexPlantEntityTime*))((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::CodexPlantEntityTime* Clone()
		{
			return ((::Proto::CodexPlantEntityTime*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CodexPlantEntityTime* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexPlantEntityTime*))((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::CodexPlantEntityTime*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexPlantEntityTime*&))((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_EntityConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME_GET_ENTITYCONFIGID_OFFSET))(this);
		}

		::System::Void set_FirstPlantTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME_SET_FIRSTPLANTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_FirstPlantTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME_GET_FIRSTPLANTTIME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME_GET_PARSER_OFFSET))();
		}

		static ::Proto::CodexPlantEntityTime* CreateInstance()
		{
			return ((::Proto::CodexPlantEntityTime*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_EntityConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME_SET_ENTITYCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexPlantEntityTime*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexPlantEntityTime*&))((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::CodexPlantEntityTime* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexPlantEntityTime*))((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CodexPlantEntityTime* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexPlantEntityTime*))((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXPLANTENTITYTIME_CALCULATESIZE_OFFSET))(this);
		}
	};
}
