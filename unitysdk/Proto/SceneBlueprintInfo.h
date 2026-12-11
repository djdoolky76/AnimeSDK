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
namespace Proto { class SceneBlueprintInstance; }
namespace System { class String; }

#define PROTO_SCENEBLUEPRINTINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6784850)
#define PROTO_SCENEBLUEPRINTINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6784DD0)
#define PROTO_SCENEBLUEPRINTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6784700)
#define PROTO_SCENEBLUEPRINTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6784470)
#define PROTO_SCENEBLUEPRINTINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6784860)
#define PROTO_SCENEBLUEPRINTINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6784EE0)
#define PROTO_SCENEBLUEPRINTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6785270)
#define PROTO_SCENEBLUEPRINTINFO_GET_BPLIST_OFFSET UNITYSDK_OFFSET(0x6784C60)
#define PROTO_SCENEBLUEPRINTINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6784B40)
#define PROTO_SCENEBLUEPRINTINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6784E40)
#define PROTO_SCENEBLUEPRINTINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6784E70)
#define PROTO_SCENEBLUEPRINTINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6784C70)
#define PROTO_SCENEBLUEPRINTINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67844C0)
#define PROTO_SCENEBLUEPRINTINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6784970)
#define PROTO_SCENEBLUEPRINTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67843D0)
#define PROTO_SCENEBLUEPRINTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6784A90)
#define PROTO_SCENEBLUEPRINTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6784B10)
#define PROTO_SCENEBLUEPRINTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6784DA0)
#define PROTO_SCENEBLUEPRINTINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6784A60)
#define PROTO_SCENEBLUEPRINTINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6784610)
#define PROTO_SCENEBLUEPRINTINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67849B0)
#define PROTO_SCENEBLUEPRINTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6784510)

namespace Proto
{
	inline static constexpr unsigned int SceneBlueprintInfo_TypeDefinitionIndex = 31543;

	class SceneBlueprintInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneBlueprintInfo_TypeDefinitionIndex)->GetStaticField(0x16CC0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SceneBlueprintInstance*>** StaticGet__repeated_bpList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SceneBlueprintInstance*>**)Il2CppClass::FromTypeDefinitionIndex(SceneBlueprintInfo_TypeDefinitionIndex)->GetStaticField(0x16CC8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneBlueprintInstance*>* bpList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::SceneBlueprintInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneBlueprintInfo* Clone()
		{
			return ((::Proto::SceneBlueprintInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SceneBlueprintInfo* CreateInstance()
		{
			return ((::Proto::SceneBlueprintInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneBlueprintInstance*>* get_BpList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneBlueprintInstance*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO_GET_BPLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneBlueprintInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneBlueprintInfo*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SceneBlueprintInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SceneBlueprintInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintInfo*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SceneBlueprintInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SceneBlueprintInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneBlueprintInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
