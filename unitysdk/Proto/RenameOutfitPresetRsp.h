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

#define PROTO_RENAMEOUTFITPRESETRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6897BB0)
#define PROTO_RENAMEOUTFITPRESETRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6897D40)
#define PROTO_RENAMEOUTFITPRESETRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6897740)
#define PROTO_RENAMEOUTFITPRESETRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6897FD0)
#define PROTO_RENAMEOUTFITPRESETRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68983F0)
#define PROTO_RENAMEOUTFITPRESETRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6897680)
#define PROTO_RENAMEOUTFITPRESETRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x68977E0)
#define PROTO_RENAMEOUTFITPRESETRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68982D0)
#define PROTO_RENAMEOUTFITPRESETRSP_GET_NEWNAME_OFFSET UNITYSDK_OFFSET(0x6897C00)
#define PROTO_RENAMEOUTFITPRESETRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6897BC0)
#define PROTO_RENAMEOUTFITPRESETRSP_GET_PRESETID_OFFSET UNITYSDK_OFFSET(0x6897B70)
#define PROTO_RENAMEOUTFITPRESETRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6897C10)
#define PROTO_RENAMEOUTFITPRESETRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68981A0)
#define PROTO_RENAMEOUTFITPRESETRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6897840)
#define PROTO_RENAMEOUTFITPRESETRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6897C20)
#define PROTO_RENAMEOUTFITPRESETRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68977F0)
#define PROTO_RENAMEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6897EF0)
#define PROTO_RENAMEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68978D0)
#define PROTO_RENAMEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68984B0)
#define PROTO_RENAMEOUTFITPRESETRSP_SET_NEWNAME_OFFSET UNITYSDK_OFFSET(0x6897880)
#define PROTO_RENAMEOUTFITPRESETRSP_SET_PRESETID_OFFSET UNITYSDK_OFFSET(0x68984A0)
#define PROTO_RENAMEOUTFITPRESETRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x68984F0)
#define PROTO_RENAMEOUTFITPRESETRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6897EC0)
#define PROTO_RENAMEOUTFITPRESETRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6897B80)
#define PROTO_RENAMEOUTFITPRESETRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x68980D0)
#define PROTO_RENAMEOUTFITPRESETRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6898070)
#define PROTO_RENAMEOUTFITPRESETRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6897EA0)

namespace Proto
{
	inline static constexpr unsigned int RenameOutfitPresetRsp_TypeDefinitionIndex = 31907;

	class RenameOutfitPresetRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RenameOutfitPresetRsp_TypeDefinitionIndex)->GetStaticField(0x177B0, 2);
		}
		::System::String* newName_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 presetId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::RenameOutfitPresetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameOutfitPresetRsp*))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::RenameOutfitPresetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameOutfitPresetRsp*))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::RenameOutfitPresetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RenameOutfitPresetRsp*))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::RenameOutfitPresetRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RenameOutfitPresetRsp*&))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::RenameOutfitPresetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameOutfitPresetRsp*))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_PresetId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_GET_PRESETID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_GET_PARSER_OFFSET))();
		}

		::System::String* get_NewName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_GET_NEWNAME_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RenameOutfitPresetRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameOutfitPresetRsp*&))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::RenameOutfitPresetRsp* Clone()
		{
			return ((::Proto::RenameOutfitPresetRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NewName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_SET_NEWNAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::RenameOutfitPresetRsp* CreateInstance()
		{
			return ((::Proto::RenameOutfitPresetRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_PresetId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_SET_PRESETID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
