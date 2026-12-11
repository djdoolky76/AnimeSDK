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

#define PROTO_DELETEOUTFITPRESETREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B96150)
#define PROTO_DELETEOUTFITPRESETREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B961A0)
#define PROTO_DELETEOUTFITPRESETREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B96250)
#define PROTO_DELETEOUTFITPRESETREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6B95E90)
#define PROTO_DELETEOUTFITPRESETREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B96340)
#define PROTO_DELETEOUTFITPRESETREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B95DC0)
#define PROTO_DELETEOUTFITPRESETREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B965A0)
#define PROTO_DELETEOUTFITPRESETREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B95FF0)
#define PROTO_DELETEOUTFITPRESETREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B96450)
#define PROTO_DELETEOUTFITPRESETREQ_GET_PRESETID_OFFSET UNITYSDK_OFFSET(0x6B96240)
#define PROTO_DELETEOUTFITPRESETREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B96680)
#define PROTO_DELETEOUTFITPRESETREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B96440)
#define PROTO_DELETEOUTFITPRESETREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B95CC0)
#define PROTO_DELETEOUTFITPRESETREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B963F0)
#define PROTO_DELETEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B962E0)
#define PROTO_DELETEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B96490)
#define PROTO_DELETEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B96160)
#define PROTO_DELETEOUTFITPRESETREQ_SET_PRESETID_OFFSET UNITYSDK_OFFSET(0x6B96110)
#define PROTO_DELETEOUTFITPRESETREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B95E60)
#define PROTO_DELETEOUTFITPRESETREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B96120)
#define PROTO_DELETEOUTFITPRESETREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B965B0)
#define PROTO_DELETEOUTFITPRESETREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B95FB0)
#define PROTO_DELETEOUTFITPRESETREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6B96220)

namespace Proto
{
	inline static constexpr unsigned int DeleteOutfitPresetReq_TypeDefinitionIndex = 33452;

	class DeleteOutfitPresetReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DeleteOutfitPresetReq_TypeDefinitionIndex)->GetStaticField(0x19688, 2);
		}
		::System::UInt32 presetId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::DeleteOutfitPresetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteOutfitPresetReq*))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::DeleteOutfitPresetReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteOutfitPresetReq*&))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::DeleteOutfitPresetReq* Clone()
		{
			return ((::Proto::DeleteOutfitPresetReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_PresetId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ_SET_PRESETID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_PresetId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ_GET_PRESETID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::DeleteOutfitPresetReq* CreateInstance()
		{
			return ((::Proto::DeleteOutfitPresetReq*(*)())((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::DeleteOutfitPresetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteOutfitPresetReq*))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::DeleteOutfitPresetReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DeleteOutfitPresetReq*&))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::DeleteOutfitPresetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeleteOutfitPresetReq*))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::DeleteOutfitPresetReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DeleteOutfitPresetReq*))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DELETEOUTFITPRESETREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
