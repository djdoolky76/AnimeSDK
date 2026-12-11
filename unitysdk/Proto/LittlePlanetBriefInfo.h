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
namespace Proto { class EntityData; }
namespace System { class String; }

#define PROTO_LITTLEPLANETBRIEFINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D68B10)
#define PROTO_LITTLEPLANETBRIEFINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D691D0)
#define PROTO_LITTLEPLANETBRIEFINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D68F90)
#define PROTO_LITTLEPLANETBRIEFINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7D68740)
#define PROTO_LITTLEPLANETBRIEFINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D697B0)
#define PROTO_LITTLEPLANETBRIEFINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D68C00)
#define PROTO_LITTLEPLANETBRIEFINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D690D0)
#define PROTO_LITTLEPLANETBRIEFINFO_GET_ACTIONID_OFFSET UNITYSDK_OFFSET(0x7D69550)
#define PROTO_LITTLEPLANETBRIEFINFO_GET_DATAVERSION_OFFSET UNITYSDK_OFFSET(0x7D68BF0)
#define PROTO_LITTLEPLANETBRIEFINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D693F0)
#define PROTO_LITTLEPLANETBRIEFINFO_GET_ENTITYLIST_OFFSET UNITYSDK_OFFSET(0x7D698C0)
#define PROTO_LITTLEPLANETBRIEFINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D68F60)
#define PROTO_LITTLEPLANETBRIEFINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D69340)
#define PROTO_LITTLEPLANETBRIEFINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D68900)
#define PROTO_LITTLEPLANETBRIEFINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D68790)
#define PROTO_LITTLEPLANETBRIEFINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D69510)
#define PROTO_LITTLEPLANETBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D68B20)
#define PROTO_LITTLEPLANETBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D69590)
#define PROTO_LITTLEPLANETBRIEFINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D693C0)
#define PROTO_LITTLEPLANETBRIEFINFO_SET_ACTIONID_OFFSET UNITYSDK_OFFSET(0x7D698D0)
#define PROTO_LITTLEPLANETBRIEFINFO_SET_DATAVERSION_OFFSET UNITYSDK_OFFSET(0x7D68F50)
#define PROTO_LITTLEPLANETBRIEFINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D69560)
#define PROTO_LITTLEPLANETBRIEFINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D68AE0)
#define PROTO_LITTLEPLANETBRIEFINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D690E0)
#define PROTO_LITTLEPLANETBRIEFINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D68A30)
#define PROTO_LITTLEPLANETBRIEFINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7D687E0)

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetBriefInfo_TypeDefinitionIndex = 39042;

	class LittlePlanetBriefInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetBriefInfo_TypeDefinitionIndex)->GetStaticField(0x1F610, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>** StaticGet__repeated_entityList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityData*>**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetBriefInfo_TypeDefinitionIndex)->GetStaticField(0x1F618, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* entityList_; // 0x20
		::System::UInt32 actionId_; // 0x28
		::System::UInt32 dataVersion_; // 0x2C

		::System::Void _ctor(::Proto::LittlePlanetBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO__CTOR_1_OFFSET))(this);
		}

		::Proto::LittlePlanetBriefInfo* Clone()
		{
			return ((::Proto::LittlePlanetBriefInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_DataVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_GET_DATAVERSION_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LittlePlanetBriefInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetBriefInfo*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_DataVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_SET_DATAVERSION_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::LittlePlanetBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::LittlePlanetBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LittlePlanetBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::LittlePlanetBriefInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::LittlePlanetBriefInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LittlePlanetBriefInfo*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_ActionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_GET_ACTIONID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::LittlePlanetBriefInfo* CreateInstance()
		{
			return ((::Proto::LittlePlanetBriefInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>* get_EntityList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_GET_ENTITYLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ActionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETBRIEFINFO_SET_ACTIONID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
