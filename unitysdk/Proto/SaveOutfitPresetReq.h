#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class OutfitPresetData; }
namespace System { class String; }

#define PROTO_SAVEOUTFITPRESETREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62596E0)
#define PROTO_SAVEOUTFITPRESETREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6259CD0)
#define PROTO_SAVEOUTFITPRESETREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6259250)
#define PROTO_SAVEOUTFITPRESETREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6259C10)
#define PROTO_SAVEOUTFITPRESETREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6259810)
#define PROTO_SAVEOUTFITPRESETREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62590B0)
#define PROTO_SAVEOUTFITPRESETREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6259380)
#define PROTO_SAVEOUTFITPRESETREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62596F0)
#define PROTO_SAVEOUTFITPRESETREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6259390)
#define PROTO_SAVEOUTFITPRESETREQ_GET_PRESETDATA_OFFSET UNITYSDK_OFFSET(0x6259440)
#define PROTO_SAVEOUTFITPRESETREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6259AE0)
#define PROTO_SAVEOUTFITPRESETREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6259500)
#define PROTO_SAVEOUTFITPRESETREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62593D0)
#define PROTO_SAVEOUTFITPRESETREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62598C0)
#define PROTO_SAVEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62595D0)
#define PROTO_SAVEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6259A10)
#define PROTO_SAVEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6259D10)
#define PROTO_SAVEOUTFITPRESETREQ_SET_PRESETDATA_OFFSET UNITYSDK_OFFSET(0x62595C0)
#define PROTO_SAVEOUTFITPRESETREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6259910)
#define PROTO_SAVEOUTFITPRESETREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6259CA0)
#define PROTO_SAVEOUTFITPRESETREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6259940)
#define PROTO_SAVEOUTFITPRESETREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62594E0)
#define PROTO_SAVEOUTFITPRESETREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6259450)

namespace Proto
{
	inline static constexpr unsigned int SaveOutfitPresetReq_TypeDefinitionIndex = 26187;

	class SaveOutfitPresetReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SaveOutfitPresetReq_TypeDefinitionIndex)->GetStaticField(0x12220, 2);
		}
		::Proto::OutfitPresetData* presetData_; // 0x20

		::System::Void _ctor(::Proto::SaveOutfitPresetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SaveOutfitPresetReq*))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SaveOutfitPresetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SaveOutfitPresetReq*))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SaveOutfitPresetReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SaveOutfitPresetReq*))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::SaveOutfitPresetReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SaveOutfitPresetReq*&))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::OutfitPresetData* get_PresetData()
		{
			return ((::Proto::OutfitPresetData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ_GET_PRESETDATA_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SaveOutfitPresetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SaveOutfitPresetReq*))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PresetData(::Proto::OutfitPresetData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OutfitPresetData*))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ_SET_PRESETDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::SaveOutfitPresetReq* CreateInstance()
		{
			return ((::Proto::SaveOutfitPresetReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SaveOutfitPresetReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SaveOutfitPresetReq*&))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SaveOutfitPresetReq* Clone()
		{
			return ((::Proto::SaveOutfitPresetReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
