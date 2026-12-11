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
namespace Proto { class OffsetPos2; }
namespace System { class String; }

#define PROTO_SPECIALACTIVITYPLANTING_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D36340)
#define PROTO_SPECIALACTIVITYPLANTING_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D36410)
#define PROTO_SPECIALACTIVITYPLANTING_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D35830)
#define PROTO_SPECIALACTIVITYPLANTING_CLONE_OFFSET UNITYSDK_OFFSET(0x6D33F00)
#define PROTO_SPECIALACTIVITYPLANTING_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D34B40)
#define PROTO_SPECIALACTIVITYPLANTING_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D35EC0)
#define PROTO_SPECIALACTIVITYPLANTING_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D363C0)
#define PROTO_SPECIALACTIVITYPLANTING_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D35DA0)
#define PROTO_SPECIALACTIVITYPLANTING_GET_OFFSETPOSLIST_OFFSET UNITYSDK_OFFSET(0x6D36630)
#define PROTO_SPECIALACTIVITYPLANTING_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D35990)
#define PROTO_SPECIALACTIVITYPLANTING_GET_SEEDCONFIGID_OFFSET UNITYSDK_OFFSET(0x6D35BD0)
#define PROTO_SPECIALACTIVITYPLANTING_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D34CA0)
#define PROTO_SPECIALACTIVITYPLANTING_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D36500)
#define PROTO_SPECIALACTIVITYPLANTING_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D36350)
#define PROTO_SPECIALACTIVITYPLANTING_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D35BE0)
#define PROTO_SPECIALACTIVITYPLANTING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D36120)
#define PROTO_SPECIALACTIVITYPLANTING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D361F0)
#define PROTO_SPECIALACTIVITYPLANTING_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D35D70)
#define PROTO_SPECIALACTIVITYPLANTING_SET_SEEDCONFIGID_OFFSET UNITYSDK_OFFSET(0x6D363D0)
#define PROTO_SPECIALACTIVITYPLANTING_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D35C30)
#define PROTO_SPECIALACTIVITYPLANTING_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D363E0)
#define PROTO_SPECIALACTIVITYPLANTING__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D35C60)
#define PROTO_SPECIALACTIVITYPLANTING__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D35B00)
#define PROTO_SPECIALACTIVITYPLANTING__CTOR_OFFSET UNITYSDK_OFFSET(0x6D359C0)

namespace Proto
{
	inline static constexpr unsigned int SpecialActivityPlanting_TypeDefinitionIndex = 34421;

	class SpecialActivityPlanting : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SpecialActivityPlanting_TypeDefinitionIndex)->GetStaticField(0x140F0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::OffsetPos2*>** StaticGet__repeated_offsetPosList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::OffsetPos2*>**)Il2CppClass::FromTypeDefinitionIndex(SpecialActivityPlanting_TypeDefinitionIndex)->GetStaticField(0x140F8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OffsetPos2*>* offsetPosList_; // 0x20
		::System::UInt32 seedConfigId_; // 0x28

		::System::Void _ctor(::Proto::SpecialActivityPlanting* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SpecialActivityPlanting*))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_SeedConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING_GET_SEEDCONFIGID_OFFSET))(this);
		}

		static ::Proto::SpecialActivityPlanting* CreateInstance()
		{
			return ((::Proto::SpecialActivityPlanting*(*)())((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SpecialActivityPlanting* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SpecialActivityPlanting*))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SpecialActivityPlanting*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SpecialActivityPlanting*&))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::SpecialActivityPlanting* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SpecialActivityPlanting*))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SeedConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING_SET_SEEDCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SpecialActivityPlanting*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SpecialActivityPlanting*&))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::SpecialActivityPlanting* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SpecialActivityPlanting*))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SpecialActivityPlanting* Clone()
		{
			return ((::Proto::SpecialActivityPlanting*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::OffsetPos2*>* get_OffsetPosList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::OffsetPos2*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SPECIALACTIVITYPLANTING_GET_OFFSETPOSLIST_OFFSET))(this);
		}
	};
}
