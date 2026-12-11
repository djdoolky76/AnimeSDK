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

#define PROTO_SETACTIVEOUTFITPRESETRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DCD360)
#define PROTO_SETACTIVEOUTFITPRESETRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DCCDB0)
#define PROTO_SETACTIVEOUTFITPRESETRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DCD000)
#define PROTO_SETACTIVEOUTFITPRESETRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7DCC990)
#define PROTO_SETACTIVEOUTFITPRESETRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DCCF00)
#define PROTO_SETACTIVEOUTFITPRESETRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DCCD00)
#define PROTO_SETACTIVEOUTFITPRESETRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DCD4C0)
#define PROTO_SETACTIVEOUTFITPRESETRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DCD090)
#define PROTO_SETACTIVEOUTFITPRESETRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DCD3B0)
#define PROTO_SETACTIVEOUTFITPRESETRSP_GET_PRESETID_OFFSET UNITYSDK_OFFSET(0x7DCC980)
#define PROTO_SETACTIVEOUTFITPRESETRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7DCCEC0)
#define PROTO_SETACTIVEOUTFITPRESETRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DCD1B0)
#define PROTO_SETACTIVEOUTFITPRESETRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DCC8F0)
#define PROTO_SETACTIVEOUTFITPRESETRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DCCA20)
#define PROTO_SETACTIVEOUTFITPRESETRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DCCFB0)
#define PROTO_SETACTIVEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DCD2E0)
#define PROTO_SETACTIVEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DCCB40)
#define PROTO_SETACTIVEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DCD4D0)
#define PROTO_SETACTIVEOUTFITPRESETRSP_SET_PRESETID_OFFSET UNITYSDK_OFFSET(0x7DCD370)
#define PROTO_SETACTIVEOUTFITPRESETRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7DCCB30)
#define PROTO_SETACTIVEOUTFITPRESETRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DCCED0)
#define PROTO_SETACTIVEOUTFITPRESETRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DCD380)
#define PROTO_SETACTIVEOUTFITPRESETRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DCD3F0)
#define PROTO_SETACTIVEOUTFITPRESETRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DCC960)
#define PROTO_SETACTIVEOUTFITPRESETRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7DCC910)

namespace Proto
{
	inline static constexpr unsigned int SetActiveOutfitPresetRsp_TypeDefinitionIndex = 39295;

	class SetActiveOutfitPresetRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetActiveOutfitPresetRsp_TypeDefinitionIndex)->GetStaticField(0x1DEB8, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 presetId_; // 0x24

		::System::Void _ctor(::Proto::SetActiveOutfitPresetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetActiveOutfitPresetRsp*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SetActiveOutfitPresetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetActiveOutfitPresetRsp*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_PresetId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP_GET_PRESETID_OFFSET))(this);
		}

		::Proto::SetActiveOutfitPresetRsp* Clone()
		{
			return ((::Proto::SetActiveOutfitPresetRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SetActiveOutfitPresetRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetActiveOutfitPresetRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::SetActiveOutfitPresetRsp* CreateInstance()
		{
			return ((::Proto::SetActiveOutfitPresetRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SetActiveOutfitPresetRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetActiveOutfitPresetRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PresetId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP_SET_PRESETID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SetActiveOutfitPresetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetActiveOutfitPresetRsp*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SetActiveOutfitPresetRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetActiveOutfitPresetRsp*))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETACTIVEOUTFITPRESETRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
