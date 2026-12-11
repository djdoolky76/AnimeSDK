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
namespace Proto { class PlayerBlueprintInstance; }
namespace System { class String; }

#define PROTO_PLAYERBLUEPRINTINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68E4C40)
#define PROTO_PLAYERBLUEPRINTINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68E4DE0)
#define PROTO_PLAYERBLUEPRINTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x68E4910)
#define PROTO_PLAYERBLUEPRINTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x68E4E50)
#define PROTO_PLAYERBLUEPRINTINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68E53B0)
#define PROTO_PLAYERBLUEPRINTINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68E4560)
#define PROTO_PLAYERBLUEPRINTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x68E4A60)
#define PROTO_PLAYERBLUEPRINTINFO_GET_BPLIST_OFFSET UNITYSDK_OFFSET(0x68E5140)
#define PROTO_PLAYERBLUEPRINTINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68E4CC0)
#define PROTO_PLAYERBLUEPRINTINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68E5020)
#define PROTO_PLAYERBLUEPRINTINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68E5280)
#define PROTO_PLAYERBLUEPRINTINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68E5060)
#define PROTO_PLAYERBLUEPRINTINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68E4C50)
#define PROTO_PLAYERBLUEPRINTINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68E4A70)
#define PROTO_PLAYERBLUEPRINTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68E44A0)
#define PROTO_PLAYERBLUEPRINTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68E4AC0)
#define PROTO_PLAYERBLUEPRINTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68E5100)
#define PROTO_PLAYERBLUEPRINTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68E50D0)
#define PROTO_PLAYERBLUEPRINTINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x68E4C10)
#define PROTO_PLAYERBLUEPRINTINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x68E5150)
#define PROTO_PLAYERBLUEPRINTINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68E4EE0)
#define PROTO_PLAYERBLUEPRINTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x68E4B40)

namespace Proto
{
	inline static constexpr unsigned int PlayerBlueprintInfo_TypeDefinitionIndex = 32074;

	class PlayerBlueprintInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerBlueprintInfo_TypeDefinitionIndex)->GetStaticField(0x17F30, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerBlueprintInstance*>** StaticGet__repeated_bpList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerBlueprintInstance*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerBlueprintInfo_TypeDefinitionIndex)->GetStaticField(0x17F38, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerBlueprintInstance*>* bpList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerBlueprintInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINFO__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerBlueprintInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::PlayerBlueprintInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerBlueprintInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerBlueprintInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerBlueprintInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PlayerBlueprintInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::PlayerBlueprintInfo* Clone()
		{
			return ((::Proto::PlayerBlueprintInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINFO_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINFO_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PlayerBlueprintInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBlueprintInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerBlueprintInstance*>* get_BpList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerBlueprintInstance*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINFO_GET_BPLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::PlayerBlueprintInfo* CreateInstance()
		{
			return ((::Proto::PlayerBlueprintInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBLUEPRINTINFO_CREATEINSTANCE_OFFSET))();
		}
	};
}
