#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_COBUILDRECORD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69B9C10)
#define PROTO_COBUILDRECORD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69B9A80)
#define PROTO_COBUILDRECORD_CLEAR_OFFSET UNITYSDK_OFFSET(0x69B96E0)
#define PROTO_COBUILDRECORD_CLONE_OFFSET UNITYSDK_OFFSET(0x69B9CB0)
#define PROTO_COBUILDRECORD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69B9EC0)
#define PROTO_COBUILDRECORD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69B9300)
#define PROTO_COBUILDRECORD_EQUALS_OFFSET UNITYSDK_OFFSET(0x69B9D50)
#define PROTO_COBUILDRECORD_GET_COBUILDMATERIALMAP_OFFSET UNITYSDK_OFFSET(0x69B9570)
#define PROTO_COBUILDRECORD_GET_COBUILDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x69B9480)
#define PROTO_COBUILDRECORD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69B9970)
#define PROTO_COBUILDRECORD_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x69B9790)
#define PROTO_COBUILDRECORD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69B9580)
#define PROTO_COBUILDRECORD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69B9D60)
#define PROTO_COBUILDRECORD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69B9C20)
#define PROTO_COBUILDRECORD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69B9290)
#define PROTO_COBUILDRECORD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69B95B0)
#define PROTO_COBUILDRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69B9600)
#define PROTO_COBUILDRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69B90A0)
#define PROTO_COBUILDRECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69B9C70)
#define PROTO_COBUILDRECORD_SET_COBUILDTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x69B96D0)
#define PROTO_COBUILDRECORD_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x69B9CA0)
#define PROTO_COBUILDRECORD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69B9E90)
#define PROTO_COBUILDRECORD_WRITETO_OFFSET UNITYSDK_OFFSET(0x69B9D20)
#define PROTO_COBUILDRECORD__CCTOR_OFFSET UNITYSDK_OFFSET(0x69B9490)
#define PROTO_COBUILDRECORD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69B98A0)
#define PROTO_COBUILDRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0x69B97A0)

namespace Proto
{
	inline static constexpr unsigned int CoBuildRecord_TypeDefinitionIndex = 32609;

	class CoBuildRecord : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_coBuildMaterialMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CoBuildRecord_TypeDefinitionIndex)->GetStaticField(0x18730, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoBuildRecord_TypeDefinitionIndex)->GetStaticField(0x18738, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* coBuildMaterialMap_; // 0x20
		::System::Int64 coBuildTimestamp_; // 0x28
		::System::UInt32 npcCfgId_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CoBuildRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoBuildRecord*))((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CoBuildRecord*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoBuildRecord*&))((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int64 get_CoBuildTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_GET_COBUILDTIMESTAMP_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_CoBuildMaterialMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_GET_COBUILDMATERIALMAP_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CoBuildRecord*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoBuildRecord*&))((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_CoBuildTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_SET_COBUILDTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_GET_NPCCFGID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CoBuildRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoBuildRecord*))((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::CoBuildRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoBuildRecord*))((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CoBuildRecord* Clone()
		{
			return ((::Proto::CoBuildRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::CoBuildRecord* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoBuildRecord*))((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_TOSTRING_OFFSET))(this);
		}

		static ::Proto::CoBuildRecord* CreateInstance()
		{
			return ((::Proto::CoBuildRecord*(*)())((::PBYTE)hIl2Cpp + PROTO_COBUILDRECORD_CREATEINSTANCE_OFFSET))();
		}
	};
}
