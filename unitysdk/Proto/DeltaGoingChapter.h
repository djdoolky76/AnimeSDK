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

#define PROTO_DELTAGOINGCHAPTER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xCC84250)
#define PROTO_DELTAGOINGCHAPTER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xCC84B20)
#define PROTO_DELTAGOINGCHAPTER_CLEAR_OFFSET UNITYSDK_OFFSET(0xCC848B0)
#define PROTO_DELTAGOINGCHAPTER_CLONE_OFFSET UNITYSDK_OFFSET(0xCC84940)
#define PROTO_DELTAGOINGCHAPTER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCC84A70)
#define PROTO_DELTAGOINGCHAPTER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xCC84370)
#define PROTO_DELTAGOINGCHAPTER_EQUALS_OFFSET UNITYSDK_OFFSET(0xCC84A60)
#define PROTO_DELTAGOINGCHAPTER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xCC84520)
#define PROTO_DELTAGOINGCHAPTER_GET_ID_OFFSET UNITYSDK_OFFSET(0xCC84BA0)
#define PROTO_DELTAGOINGCHAPTER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xCC84660)
#define PROTO_DELTAGOINGCHAPTER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xCC84BB0)
#define PROTO_DELTAGOINGCHAPTER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xCC84850)
#define PROTO_DELTAGOINGCHAPTER_ONCLONE_OFFSET UNITYSDK_OFFSET(0xCC84270)
#define PROTO_DELTAGOINGCHAPTER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xCC84860)
#define PROTO_DELTAGOINGCHAPTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xCC847B0)
#define PROTO_DELTAGOINGCHAPTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xCC846A0)
#define PROTO_DELTAGOINGCHAPTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xCC844E0)
#define PROTO_DELTAGOINGCHAPTER_SET_ID_OFFSET UNITYSDK_OFFSET(0xCC84260)
#define PROTO_DELTAGOINGCHAPTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCC84CE0)
#define PROTO_DELTAGOINGCHAPTER_WRITETO_OFFSET UNITYSDK_OFFSET(0xCC84220)
#define PROTO_DELTAGOINGCHAPTER__CCTOR_OFFSET UNITYSDK_OFFSET(0xCC84410)
#define PROTO_DELTAGOINGCHAPTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCC84810)
#define PROTO_DELTAGOINGCHAPTER__CTOR_OFFSET UNITYSDK_OFFSET(0xCC84640)

namespace Proto
{
	inline static constexpr unsigned int DeltaGoingChapter_TypeDefinitionIndex = 15869;

	class DeltaGoingChapter : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DeltaGoingChapter_TypeDefinitionIndex)->GetStaticField(0x7358, 2);
		}
		::System::UInt32 id_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::DeltaGoingChapter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeltaGoingChapter*))((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::DeltaGoingChapter*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeltaGoingChapter*&))((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::DeltaGoingChapter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeltaGoingChapter*))((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::DeltaGoingChapter*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DeltaGoingChapter*&))((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::DeltaGoingChapter* Clone()
		{
			return ((::Proto::DeltaGoingChapter*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::DeltaGoingChapter* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DeltaGoingChapter*))((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::DeltaGoingChapter* CreateInstance()
		{
			return ((::Proto::DeltaGoingChapter*(*)())((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::DeltaGoingChapter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DeltaGoingChapter*))((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER_GET_ID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DELTAGOINGCHAPTER_TOSTRING_OFFSET))(this);
		}
	};
}
