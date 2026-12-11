#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_DELETEOUTFITPRESETRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81319F0)
#define PROTO_DELETEOUTFITPRESETRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8131D00)
#define PROTO_DELETEOUTFITPRESETRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8131E10)
#define PROTO_DELETEOUTFITPRESETRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8132450)
#define PROTO_DELETEOUTFITPRESETRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81322C0)
#define PROTO_DELETEOUTFITPRESETRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8132200)
#define PROTO_DELETEOUTFITPRESETRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x8131A30)
#define PROTO_DELETEOUTFITPRESETRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8131AB0)
#define PROTO_DELETEOUTFITPRESETRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81320B0)
#define PROTO_DELETEOUTFITPRESETRSP_GET_PRESETID_OFFSET UNITYSDK_OFFSET(0x81322B0)
#define PROTO_DELETEOUTFITPRESETRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8132440)
#define PROTO_DELETEOUTFITPRESETRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8132090)
#define PROTO_DELETEOUTFITPRESETRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8131BD0)
#define PROTO_DELETEOUTFITPRESETRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81320F0)
#define PROTO_DELETEOUTFITPRESETRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8132370)
#define PROTO_DELETEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81323C0)
#define PROTO_DELETEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8131EA0)
#define PROTO_DELETEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8131A70)
#define PROTO_DELETEOUTFITPRESETRSP_SET_PRESETID_OFFSET UNITYSDK_OFFSET(0x8131A20)
#define PROTO_DELETEOUTFITPRESETRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8132600)
#define PROTO_DELETEOUTFITPRESETRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8131A40)
#define PROTO_DELETEOUTFITPRESETRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x81319C0)
#define PROTO_DELETEOUTFITPRESETRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8132530)
#define PROTO_DELETEOUTFITPRESETRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81324E0)
#define PROTO_DELETEOUTFITPRESETRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8131A00)

namespace Proto
{
	inline static constexpr unsigned int DeleteOutfitPresetRsp_TypeDefinitionIndex = 27775;

	class DeleteOutfitPresetRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DeleteOutfitPresetRsp_TypeDefinitionIndex)->GetStaticField(0x1DD08, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 presetId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::DeleteOutfitPresetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteOutfitPresetRsp*))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PresetId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP_SET_PRESETID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::DeleteOutfitPresetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DeleteOutfitPresetRsp*))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::DeleteOutfitPresetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteOutfitPresetRsp*))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::DeleteOutfitPresetRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteOutfitPresetRsp*&))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::DeleteOutfitPresetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteOutfitPresetRsp*))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_PresetId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP_GET_PRESETID_OFFSET))(this);
		}

		static ::Proto::DeleteOutfitPresetRsp* CreateInstance()
		{
			return ((::Proto::DeleteOutfitPresetRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::DeleteOutfitPresetRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DeleteOutfitPresetRsp*&))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::DeleteOutfitPresetRsp* Clone()
		{
			return ((::Proto::DeleteOutfitPresetRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
