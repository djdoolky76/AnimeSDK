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
namespace Proto { class LucaHeartEffectData; }
namespace System { class String; }

#define PROTO_WORLDLUCAHEARTCOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7093810)
#define PROTO_WORLDLUCAHEARTCOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7092DA0)
#define PROTO_WORLDLUCAHEARTCOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7093670)
#define PROTO_WORLDLUCAHEARTCOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7092E30)
#define PROTO_WORLDLUCAHEARTCOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70932C0)
#define PROTO_WORLDLUCAHEARTCOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70930C0)
#define PROTO_WORLDLUCAHEARTCOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7093910)
#define PROTO_WORLDLUCAHEARTCOMPDATA_GET_ACTIVATEDLUCAHEARTLIST_OFFSET UNITYSDK_OFFSET(0x7093BE0)
#define PROTO_WORLDLUCAHEARTCOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7093550)
#define PROTO_WORLDLUCAHEARTCOMPDATA_GET_EFFECTLIST_OFFSET UNITYSDK_OFFSET(0x7093C50)
#define PROTO_WORLDLUCAHEARTCOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7093BF0)
#define PROTO_WORLDLUCAHEARTCOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70939B0)
#define PROTO_WORLDLUCAHEARTCOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7093040)
#define PROTO_WORLDLUCAHEARTCOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7092E80)
#define PROTO_WORLDLUCAHEARTCOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7093420)
#define PROTO_WORLDLUCAHEARTCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7093820)
#define PROTO_WORLDLUCAHEARTCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7093920)
#define PROTO_WORLDLUCAHEARTCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7093C20)
#define PROTO_WORLDLUCAHEARTCOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7093C60)
#define PROTO_WORLDLUCAHEARTCOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x70937E0)
#define PROTO_WORLDLUCAHEARTCOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7093AE0)
#define PROTO_WORLDLUCAHEARTCOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7092ED0)
#define PROTO_WORLDLUCAHEARTCOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7093460)

namespace Proto
{
	inline static constexpr unsigned int WorldLucaHeartCompData_TypeDefinitionIndex = 35674;

	class WorldLucaHeartCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::LucaHeartEffectData*>** StaticGet__repeated_effectList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::LucaHeartEffectData*>**)Il2CppClass::FromTypeDefinitionIndex(WorldLucaHeartCompData_TypeDefinitionIndex)->GetStaticField(0x1C358, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldLucaHeartCompData_TypeDefinitionIndex)->GetStaticField(0x1C360, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_activatedLucaHeartList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(WorldLucaHeartCompData_TypeDefinitionIndex)->GetStaticField(0x1C368, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LucaHeartEffectData*>* effectList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* activatedLucaHeartList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::WorldLucaHeartCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLucaHeartCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::WorldLucaHeartCompData* Clone()
		{
			return ((::Proto::WorldLucaHeartCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldLucaHeartCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLucaHeartCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::WorldLucaHeartCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLucaHeartCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::WorldLucaHeartCompData* CreateInstance()
		{
			return ((::Proto::WorldLucaHeartCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldLucaHeartCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldLucaHeartCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::WorldLucaHeartCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLucaHeartCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::WorldLucaHeartCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldLucaHeartCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ActivatedLucaHeartList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA_GET_ACTIVATEDLUCAHEARTLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LucaHeartEffectData*>* get_EffectList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::LucaHeartEffectData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA_GET_EFFECTLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDLUCAHEARTCOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
