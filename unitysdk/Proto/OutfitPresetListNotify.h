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
namespace Proto { class OutfitPresetData; }
namespace System { class String; }

#define PROTO_OUTFITPRESETLISTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A81C90)
#define PROTO_OUTFITPRESETLISTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A81CE0)
#define PROTO_OUTFITPRESETLISTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A82480)
#define PROTO_OUTFITPRESETLISTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6A825B0)
#define PROTO_OUTFITPRESETLISTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A82000)
#define PROTO_OUTFITPRESETLISTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A82800)
#define PROTO_OUTFITPRESETLISTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A82260)
#define PROTO_OUTFITPRESETLISTNOTIFY_GET_ACTIVEPRESETID_OFFSET UNITYSDK_OFFSET(0x6A81DD0)
#define PROTO_OUTFITPRESETLISTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A81EE0)
#define PROTO_OUTFITPRESETLISTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A81CA0)
#define PROTO_OUTFITPRESETLISTNOTIFY_GET_PRESETLIST_OFFSET UNITYSDK_OFFSET(0x6A82400)
#define PROTO_OUTFITPRESETLISTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A82380)
#define PROTO_OUTFITPRESETLISTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A81B60)
#define PROTO_OUTFITPRESETLISTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A82640)
#define PROTO_OUTFITPRESETLISTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A82160)
#define PROTO_OUTFITPRESETLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A81E10)
#define PROTO_OUTFITPRESETLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A826B0)
#define PROTO_OUTFITPRESETLISTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A82410)
#define PROTO_OUTFITPRESETLISTNOTIFY_SET_ACTIVEPRESETID_OFFSET UNITYSDK_OFFSET(0x6A82B60)
#define PROTO_OUTFITPRESETLISTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A81DE0)
#define PROTO_OUTFITPRESETLISTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A82450)
#define PROTO_OUTFITPRESETLISTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A82B70)
#define PROTO_OUTFITPRESETLISTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A821B0)
#define PROTO_OUTFITPRESETLISTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6A82270)

namespace Proto
{
	inline static constexpr unsigned int OutfitPresetListNotify_TypeDefinitionIndex = 33127;

	class OutfitPresetListNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::OutfitPresetData*>** StaticGet__repeated_presetList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::OutfitPresetData*>**)Il2CppClass::FromTypeDefinitionIndex(OutfitPresetListNotify_TypeDefinitionIndex)->GetStaticField(0x18E08, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OutfitPresetListNotify_TypeDefinitionIndex)->GetStaticField(0x18E10, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OutfitPresetData*>* presetList_; // 0x20
		::System::UInt32 activePresetId_; // 0x28

		::System::Void _ctor(::Proto::OutfitPresetListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OutfitPresetListNotify*))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_ActivePresetId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY_GET_ACTIVEPRESETID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::OutfitPresetListNotify* CreateInstance()
		{
			return ((::Proto::OutfitPresetListNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::OutfitPresetListNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::OutfitPresetListNotify*&))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::OutfitPresetListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::OutfitPresetListNotify*))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::OutfitPresetListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OutfitPresetListNotify*))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OutfitPresetData*>* get_PresetList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::OutfitPresetData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY_GET_PRESETLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::OutfitPresetListNotify* Clone()
		{
			return ((::Proto::OutfitPresetListNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::OutfitPresetListNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OutfitPresetListNotify*&))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_ActivePresetId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY_SET_ACTIVEPRESETID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::OutfitPresetListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OutfitPresetListNotify*))((::PBYTE)hIl2Cpp + PROTO_OUTFITPRESETLISTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
