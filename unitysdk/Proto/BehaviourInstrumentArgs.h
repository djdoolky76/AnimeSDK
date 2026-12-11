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
namespace System { class String; }

#define PROTO_BEHAVIOURINSTRUMENTARGS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B76EC0)
#define PROTO_BEHAVIOURINSTRUMENTARGS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B778C0)
#define PROTO_BEHAVIOURINSTRUMENTARGS_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B77A30)
#define PROTO_BEHAVIOURINSTRUMENTARGS_CLONE_OFFSET UNITYSDK_OFFSET(0x6B76CF0)
#define PROTO_BEHAVIOURINSTRUMENTARGS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B77630)
#define PROTO_BEHAVIOURINSTRUMENTARGS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B77350)
#define PROTO_BEHAVIOURINSTRUMENTARGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B772E0)
#define PROTO_BEHAVIOURINSTRUMENTARGS_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x6B772F0)
#define PROTO_BEHAVIOURINSTRUMENTARGS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B77730)
#define PROTO_BEHAVIOURINSTRUMENTARGS_GET_NOTES_OFFSET UNITYSDK_OFFSET(0x6B77BF0)
#define PROTO_BEHAVIOURINSTRUMENTARGS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B77C00)
#define PROTO_BEHAVIOURINSTRUMENTARGS_GET_SHEETID_OFFSET UNITYSDK_OFFSET(0x6B77C40)
#define PROTO_BEHAVIOURINSTRUMENTARGS_GET_TMODE_OFFSET UNITYSDK_OFFSET(0x6B77620)
#define PROTO_BEHAVIOURINSTRUMENTARGS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B77460)
#define PROTO_BEHAVIOURINSTRUMENTARGS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B77290)
#define PROTO_BEHAVIOURINSTRUMENTARGS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B76D80)
#define PROTO_BEHAVIOURINSTRUMENTARGS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B77300)
#define PROTO_BEHAVIOURINSTRUMENTARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B77170)
#define PROTO_BEHAVIOURINSTRUMENTARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B76ED0)
#define PROTO_BEHAVIOURINSTRUMENTARGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B77880)
#define PROTO_BEHAVIOURINSTRUMENTARGS_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x6B77590)
#define PROTO_BEHAVIOURINSTRUMENTARGS_SET_SHEETID_OFFSET UNITYSDK_OFFSET(0x6B77610)
#define PROTO_BEHAVIOURINSTRUMENTARGS_SET_TMODE_OFFSET UNITYSDK_OFFSET(0x6B77B00)
#define PROTO_BEHAVIOURINSTRUMENTARGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B77850)
#define PROTO_BEHAVIOURINSTRUMENTARGS_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B76E90)
#define PROTO_BEHAVIOURINSTRUMENTARGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B77B10)
#define PROTO_BEHAVIOURINSTRUMENTARGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B775A0)
#define PROTO_BEHAVIOURINSTRUMENTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x6B76DF0)

namespace Proto
{
	inline static constexpr unsigned int BehaviourInstrumentArgs_TypeDefinitionIndex = 33378;

	class BehaviourInstrumentArgs : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BehaviourInstrumentArgs_TypeDefinitionIndex)->GetStaticField(0x19560, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Int32>** StaticGet__repeated_notes_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(BehaviourInstrumentArgs_TypeDefinitionIndex)->GetStaticField(0x19568, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Int32>* notes_; // 0x20
		::System::Boolean tmode_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 count_; // 0x2C
		::System::UInt32 sheetId_; // 0x30

		::System::Void _ctor(::Proto::BehaviourInstrumentArgs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourInstrumentArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS__CCTOR_OFFSET))();
		}

		::Proto::BehaviourInstrumentArgs* Clone()
		{
			return ((::Proto::BehaviourInstrumentArgs*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::BehaviourInstrumentArgs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourInstrumentArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::BehaviourInstrumentArgs* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BehaviourInstrumentArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_GET_COUNT_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BehaviourInstrumentArgs*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BehaviourInstrumentArgs*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::BehaviourInstrumentArgs*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourInstrumentArgs*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SheetId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_SET_SHEETID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_Tmode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_GET_TMODE_OFFSET))(this);
		}

		static ::Proto::BehaviourInstrumentArgs* CreateInstance()
		{
			return ((::Proto::BehaviourInstrumentArgs*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Tmode(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_SET_TMODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Int32>* get_Notes()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_GET_NOTES_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_SheetId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_GET_SHEETID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BehaviourInstrumentArgs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourInstrumentArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURINSTRUMENTARGS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
