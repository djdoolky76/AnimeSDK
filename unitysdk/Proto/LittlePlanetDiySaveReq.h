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
namespace Proto { class LittlePlanetEditorEntityData; }
namespace System { class String; }

#define PROTO_LITTLEPLANETDIYSAVEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D1EAF0)
#define PROTO_LITTLEPLANETDIYSAVEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D1F330)
#define PROTO_LITTLEPLANETDIYSAVEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D1F430)
#define PROTO_LITTLEPLANETDIYSAVEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7D1F2A0)
#define PROTO_LITTLEPLANETDIYSAVEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D1EB30)
#define PROTO_LITTLEPLANETDIYSAVEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D1EE80)
#define PROTO_LITTLEPLANETDIYSAVEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D1F6D0)
#define PROTO_LITTLEPLANETDIYSAVEREQ_GET_CLIENTEXPECTVERSION_OFFSET UNITYSDK_OFFSET(0x7D1E980)
#define PROTO_LITTLEPLANETDIYSAVEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D1E9D0)
#define PROTO_LITTLEPLANETDIYSAVEREQ_GET_ENTITYLIST_OFFSET UNITYSDK_OFFSET(0x7D1E970)
#define PROTO_LITTLEPLANETDIYSAVEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D1E800)
#define PROTO_LITTLEPLANETDIYSAVEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D1F220)
#define PROTO_LITTLEPLANETDIYSAVEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D1E840)
#define PROTO_LITTLEPLANETDIYSAVEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D1EE10)
#define PROTO_LITTLEPLANETDIYSAVEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D1ECC0)
#define PROTO_LITTLEPLANETDIYSAVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D1F6E0)
#define PROTO_LITTLEPLANETDIYSAVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D1F590)
#define PROTO_LITTLEPLANETDIYSAVEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D1E990)
#define PROTO_LITTLEPLANETDIYSAVEREQ_SET_CLIENTEXPECTVERSION_OFFSET UNITYSDK_OFFSET(0x7D1F8E0)
#define PROTO_LITTLEPLANETDIYSAVEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D1EB00)
#define PROTO_LITTLEPLANETDIYSAVEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D1EDE0)
#define PROTO_LITTLEPLANETDIYSAVEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D1F7B0)
#define PROTO_LITTLEPLANETDIYSAVEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D1ED10)
#define PROTO_LITTLEPLANETDIYSAVEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7D1F0E0)

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetDiySaveReq_TypeDefinitionIndex = 38849;

	class LittlePlanetDiySaveReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetDiySaveReq_TypeDefinitionIndex)->GetStaticField(0x18D28, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::LittlePlanetEditorEntityData*>** StaticGet__repeated_entityList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::LittlePlanetEditorEntityData*>**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetDiySaveReq_TypeDefinitionIndex)->GetStaticField(0x18D30, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LittlePlanetEditorEntityData*>* entityList_; // 0x20
		::System::UInt32 clientExpectVersion_; // 0x28

		::System::Void _ctor(::Proto::LittlePlanetDiySaveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiySaveReq*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LittlePlanetEditorEntityData*>* get_EntityList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::LittlePlanetEditorEntityData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ_GET_ENTITYLIST_OFFSET))(this);
		}

		::System::UInt32 get_ClientExpectVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ_GET_CLIENTEXPECTVERSION_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::LittlePlanetDiySaveReq* CreateInstance()
		{
			return ((::Proto::LittlePlanetDiySaveReq*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::LittlePlanetDiySaveReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LittlePlanetDiySaveReq*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::LittlePlanetDiySaveReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiySaveReq*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::LittlePlanetDiySaveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiySaveReq*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LittlePlanetDiySaveReq* Clone()
		{
			return ((::Proto::LittlePlanetDiySaveReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::LittlePlanetDiySaveReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LittlePlanetDiySaveReq*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::LittlePlanetDiySaveReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiySaveReq*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ClientExpectVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYSAVEREQ_SET_CLIENTEXPECTVERSION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
