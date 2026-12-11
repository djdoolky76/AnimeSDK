#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class StellarSeaInGameData; }
namespace System { class String; }

#define PROTO_STELLARSEASCENEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D096E0)
#define PROTO_STELLARSEASCENEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D09EA0)
#define PROTO_STELLARSEASCENEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D09550)
#define PROTO_STELLARSEASCENEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7D0A120)
#define PROTO_STELLARSEASCENEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D0A090)
#define PROTO_STELLARSEASCENEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D09AA0)
#define PROTO_STELLARSEASCENEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D09E90)
#define PROTO_STELLARSEASCENEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D09720)
#define PROTO_STELLARSEASCENEDATA_GET_INGAMEDATA_OFFSET UNITYSDK_OFFSET(0x7D09FB0)
#define PROTO_STELLARSEASCENEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D096B0)
#define PROTO_STELLARSEASCENEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D09CC0)
#define PROTO_STELLARSEASCENEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D09850)
#define PROTO_STELLARSEASCENEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D09DF0)
#define PROTO_STELLARSEASCENEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D09C70)
#define PROTO_STELLARSEASCENEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D09FC0)
#define PROTO_STELLARSEASCENEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D099D0)
#define PROTO_STELLARSEASCENEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D096F0)
#define PROTO_STELLARSEASCENEDATA_SET_INGAMEDATA_OFFSET UNITYSDK_OFFSET(0x7D09840)
#define PROTO_STELLARSEASCENEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D09680)
#define PROTO_STELLARSEASCENEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D09E60)
#define PROTO_STELLARSEASCENEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D09EE0)
#define PROTO_STELLARSEASCENEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D09900)
#define PROTO_STELLARSEASCENEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7D098E0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaSceneData_TypeDefinitionIndex = 38800;

	class StellarSeaSceneData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaSceneData_TypeDefinitionIndex)->GetStaticField(0x19A70, 2);
		}
		::Proto::StellarSeaInGameData* inGameData_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaSceneData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSceneData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_InGameData(::Proto::StellarSeaInGameData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaInGameData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA_SET_INGAMEDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::StellarSeaSceneData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSceneData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaSceneData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSceneData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaSceneData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaSceneData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::StellarSeaSceneData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSceneData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::StellarSeaSceneData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaSceneData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::StellarSeaInGameData* get_InGameData()
		{
			return ((::Proto::StellarSeaInGameData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA_GET_INGAMEDATA_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::StellarSeaSceneData* CreateInstance()
		{
			return ((::Proto::StellarSeaSceneData*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::StellarSeaSceneData* Clone()
		{
			return ((::Proto::StellarSeaSceneData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASCENEDATA_CLONE_OFFSET))(this);
		}
	};
}
