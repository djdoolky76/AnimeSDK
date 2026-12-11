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

#define PROTO_SETACTIVEOUTFITPRESETREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6549560)
#define PROTO_SETACTIVEOUTFITPRESETREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65492E0)
#define PROTO_SETACTIVEOUTFITPRESETREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6549250)
#define PROTO_SETACTIVEOUTFITPRESETREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6548E40)
#define PROTO_SETACTIVEOUTFITPRESETREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6549580)
#define PROTO_SETACTIVEOUTFITPRESETREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65491B0)
#define PROTO_SETACTIVEOUTFITPRESETREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6549850)
#define PROTO_SETACTIVEOUTFITPRESETREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6549730)
#define PROTO_SETACTIVEOUTFITPRESETREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6548D80)
#define PROTO_SETACTIVEOUTFITPRESETREQ_GET_PRESETID_OFFSET UNITYSDK_OFFSET(0x6549570)
#define PROTO_SETACTIVEOUTFITPRESETREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65496E0)
#define PROTO_SETACTIVEOUTFITPRESETREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6549430)
#define PROTO_SETACTIVEOUTFITPRESETREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6548F60)
#define PROTO_SETACTIVEOUTFITPRESETREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6549630)
#define PROTO_SETACTIVEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6548DE0)
#define PROTO_SETACTIVEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65490A0)
#define PROTO_SETACTIVEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65496F0)
#define PROTO_SETACTIVEOUTFITPRESETREQ_SET_PRESETID_OFFSET UNITYSDK_OFFSET(0x6549860)
#define PROTO_SETACTIVEOUTFITPRESETREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65496B0)
#define PROTO_SETACTIVEOUTFITPRESETREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6549680)
#define PROTO_SETACTIVEOUTFITPRESETREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6549360)
#define PROTO_SETACTIVEOUTFITPRESETREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6549060)
#define PROTO_SETACTIVEOUTFITPRESETREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6548DC0)

namespace Proto
{
	inline static constexpr unsigned int SetActiveOutfitPresetReq_TypeDefinitionIndex = 30179;

	class SetActiveOutfitPresetReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetActiveOutfitPresetReq_TypeDefinitionIndex)->GetStaticField(0x15118, 2);
		}
		::System::UInt32 presetId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SetActiveOutfitPresetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetActiveOutfitPresetReq*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SetActiveOutfitPresetReq* Clone()
		{
			return ((::Proto::SetActiveOutfitPresetReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SetActiveOutfitPresetReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetActiveOutfitPresetReq*&))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::SetActiveOutfitPresetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetActiveOutfitPresetReq*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_PresetId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ_GET_PRESETID_OFFSET))(this);
		}

		static ::Proto::SetActiveOutfitPresetReq* CreateInstance()
		{
			return ((::Proto::SetActiveOutfitPresetReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SetActiveOutfitPresetReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetActiveOutfitPresetReq*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SetActiveOutfitPresetReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetActiveOutfitPresetReq*&))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::SetActiveOutfitPresetReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetActiveOutfitPresetReq*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PresetId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETREQ_SET_PRESETID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
