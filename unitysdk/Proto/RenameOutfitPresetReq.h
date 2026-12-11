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

#define PROTO_RENAMEOUTFITPRESETREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CBA020)
#define PROTO_RENAMEOUTFITPRESETREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CB94E0)
#define PROTO_RENAMEOUTFITPRESETREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CB9C70)
#define PROTO_RENAMEOUTFITPRESETREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7CB9740)
#define PROTO_RENAMEOUTFITPRESETREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CB9900)
#define PROTO_RENAMEOUTFITPRESETREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CBA040)
#define PROTO_RENAMEOUTFITPRESETREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CB9B60)
#define PROTO_RENAMEOUTFITPRESETREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CB9A40)
#define PROTO_RENAMEOUTFITPRESETREQ_GET_NEWNAME_OFFSET UNITYSDK_OFFSET(0x7CB9D10)
#define PROTO_RENAMEOUTFITPRESETREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CBA100)
#define PROTO_RENAMEOUTFITPRESETREQ_GET_PRESETID_OFFSET UNITYSDK_OFFSET(0x7CBA140)
#define PROTO_RENAMEOUTFITPRESETREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CBA150)
#define PROTO_RENAMEOUTFITPRESETREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CB9EC0)
#define PROTO_RENAMEOUTFITPRESETREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CB97E0)
#define PROTO_RENAMEOUTFITPRESETREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CB99B0)
#define PROTO_RENAMEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CB95B0)
#define PROTO_RENAMEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CB9D20)
#define PROTO_RENAMEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CB9A00)
#define PROTO_RENAMEOUTFITPRESETREQ_SET_NEWNAME_OFFSET UNITYSDK_OFFSET(0x7CB9670)
#define PROTO_RENAMEOUTFITPRESETREQ_SET_PRESETID_OFFSET UNITYSDK_OFFSET(0x7CBA030)
#define PROTO_RENAMEOUTFITPRESETREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CB9C40)
#define PROTO_RENAMEOUTFITPRESETREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CB9FF0)
#define PROTO_RENAMEOUTFITPRESETREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CB9B70)
#define PROTO_RENAMEOUTFITPRESETREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CB9720)
#define PROTO_RENAMEOUTFITPRESETREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7CB96C0)

namespace Proto
{
	inline static constexpr unsigned int RenameOutfitPresetReq_TypeDefinitionIndex = 38610;

	class RenameOutfitPresetReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RenameOutfitPresetReq_TypeDefinitionIndex)->GetStaticField(0x1DEA8, 2);
		}
		::System::String* newName_; // 0x20
		::System::UInt32 presetId_; // 0x28

		::System::Void _ctor(::Proto::RenameOutfitPresetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameOutfitPresetReq*))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::RenameOutfitPresetReq* Clone()
		{
			return ((::Proto::RenameOutfitPresetReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::RenameOutfitPresetReq* CreateInstance()
		{
			return ((::Proto::RenameOutfitPresetReq*(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_NewName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ_SET_NEWNAME_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RenameOutfitPresetReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RenameOutfitPresetReq*))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* get_NewName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ_GET_NEWNAME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::RenameOutfitPresetReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RenameOutfitPresetReq*&))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PresetId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ_SET_PRESETID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::RenameOutfitPresetReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameOutfitPresetReq*&))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::RenameOutfitPresetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameOutfitPresetReq*))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_PresetId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ_GET_PRESETID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::RenameOutfitPresetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RenameOutfitPresetReq*))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RENAMEOUTFITPRESETREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
