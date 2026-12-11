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

#define PROTO_SAVEOUTFITPRESETRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x688CBB0)
#define PROTO_SAVEOUTFITPRESETRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x688D640)
#define PROTO_SAVEOUTFITPRESETRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x688D320)
#define PROTO_SAVEOUTFITPRESETRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x688CC00)
#define PROTO_SAVEOUTFITPRESETRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x688CDE0)
#define PROTO_SAVEOUTFITPRESETRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x688D490)
#define PROTO_SAVEOUTFITPRESETRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x688D7D0)
#define PROTO_SAVEOUTFITPRESETRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x688CEB0)
#define PROTO_SAVEOUTFITPRESETRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x688CBC0)
#define PROTO_SAVEOUTFITPRESETRSP_GET_PRESETDATA_OFFSET UNITYSDK_OFFSET(0x688D810)
#define PROTO_SAVEOUTFITPRESETRSP_GET_PRESETID_OFFSET UNITYSDK_OFFSET(0x688D820)
#define PROTO_SAVEOUTFITPRESETRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x688D830)
#define PROTO_SAVEOUTFITPRESETRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x688D1F0)
#define PROTO_SAVEOUTFITPRESETRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x688CAA0)
#define PROTO_SAVEOUTFITPRESETRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x688CC90)
#define PROTO_SAVEOUTFITPRESETRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x688CD90)
#define PROTO_SAVEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x688D0A0)
#define PROTO_SAVEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x688C850)
#define PROTO_SAVEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x688D790)
#define PROTO_SAVEOUTFITPRESETRSP_SET_PRESETDATA_OFFSET UNITYSDK_OFFSET(0x688D7F0)
#define PROTO_SAVEOUTFITPRESETRSP_SET_PRESETID_OFFSET UNITYSDK_OFFSET(0x688D7E0)
#define PROTO_SAVEOUTFITPRESETRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x688D800)
#define PROTO_SAVEOUTFITPRESETRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x688D460)
#define PROTO_SAVEOUTFITPRESETRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x688CB80)
#define PROTO_SAVEOUTFITPRESETRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x688CFD0)
#define PROTO_SAVEOUTFITPRESETRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x688CD00)
#define PROTO_SAVEOUTFITPRESETRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x688CE90)

namespace Proto
{
	inline static constexpr unsigned int SaveOutfitPresetRsp_TypeDefinitionIndex = 31879;

	class SaveOutfitPresetRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SaveOutfitPresetRsp_TypeDefinitionIndex)->GetStaticField(0x177F8, 2);
		}
		::Proto::OutfitPresetData* presetData_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 presetId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SaveOutfitPresetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SaveOutfitPresetRsp*))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::SaveOutfitPresetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SaveOutfitPresetRsp*))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_GET_PARSER_OFFSET))();
		}

		::Proto::SaveOutfitPresetRsp* Clone()
		{
			return ((::Proto::SaveOutfitPresetRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SaveOutfitPresetRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SaveOutfitPresetRsp*&))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::SaveOutfitPresetRsp* CreateInstance()
		{
			return ((::Proto::SaveOutfitPresetRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SaveOutfitPresetRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SaveOutfitPresetRsp*&))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SaveOutfitPresetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SaveOutfitPresetRsp*))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PresetId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_SET_PRESETID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PresetData(::Proto::OutfitPresetData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OutfitPresetData*))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_SET_PRESETDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SaveOutfitPresetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SaveOutfitPresetRsp*))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::OutfitPresetData* get_PresetData()
		{
			return ((::Proto::OutfitPresetData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_GET_PRESETDATA_OFFSET))(this);
		}

		::System::UInt32 get_PresetId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_GET_PRESETID_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEOUTFITPRESETRSP_GET_RETCODE_OFFSET))(this);
		}
	};
}
