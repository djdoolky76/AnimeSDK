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

#define PROTO_NPCBUBBLEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D40A90)
#define PROTO_NPCBUBBLEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D41420)
#define PROTO_NPCBUBBLEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D40330)
#define PROTO_NPCBUBBLEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6D406E0)
#define PROTO_NPCBUBBLEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D40460)
#define PROTO_NPCBUBBLEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D40170)
#define PROTO_NPCBUBBLEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D40A80)
#define PROTO_NPCBUBBLEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D40960)
#define PROTO_NPCBUBBLEINFO_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x6D40E60)
#define PROTO_NPCBUBBLEINFO_GET_GUID_OFFSET UNITYSDK_OFFSET(0x6D41660)
#define PROTO_NPCBUBBLEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D41200)
#define PROTO_NPCBUBBLEINFO_GET_TEXT1_OFFSET UNITYSDK_OFFSET(0x6D41110)
#define PROTO_NPCBUBBLEINFO_GET_TEXT2_OFFSET UNITYSDK_OFFSET(0x6D41670)
#define PROTO_NPCBUBBLEINFO_GET_TEXTS_OFFSET UNITYSDK_OFFSET(0x6D41100)
#define PROTO_NPCBUBBLEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D40FA0)
#define PROTO_NPCBUBBLEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D40E70)
#define PROTO_NPCBUBBLEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D40770)
#define PROTO_NPCBUBBLEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D405D0)
#define PROTO_NPCBUBBLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D41240)
#define PROTO_NPCBUBBLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D40AA0)
#define PROTO_NPCBUBBLEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D40920)
#define PROTO_NPCBUBBLEINFO_SET_DURATION_OFFSET UNITYSDK_OFFSET(0x6D416E0)
#define PROTO_NPCBUBBLEINFO_SET_GUID_OFFSET UNITYSDK_OFFSET(0x6D41410)
#define PROTO_NPCBUBBLEINFO_SET_TEXT1_OFFSET UNITYSDK_OFFSET(0x6D41060)
#define PROTO_NPCBUBBLEINFO_SET_TEXT2_OFFSET UNITYSDK_OFFSET(0x6D410B0)
#define PROTO_NPCBUBBLEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D416B0)
#define PROTO_NPCBUBBLEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D41680)
#define PROTO_NPCBUBBLEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D41120)
#define PROTO_NPCBUBBLEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D40620)
#define PROTO_NPCBUBBLEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6D407E0)

namespace Proto
{
	inline static constexpr unsigned int NpcBubbleInfo_TypeDefinitionIndex = 34455;

	class NpcBubbleInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcBubbleInfo_TypeDefinitionIndex)->GetStaticField(0x17E88, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::String*>** StaticGet__repeated_texts_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(NpcBubbleInfo_TypeDefinitionIndex)->GetStaticField(0x17E90, 2);
		}
		::System::String* text2_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* texts_; // 0x28
		::System::String* text1_; // 0x30
		::System::Int32 duration_; // 0x38
		::System::Byte _padding0[0x4];
		::System::UInt64 gUID_; // 0x40

		::System::Void _ctor(::Proto::NpcBubbleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBubbleInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcBubbleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBubbleInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcBubbleInfo* CreateInstance()
		{
			return ((::Proto::NpcBubbleInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcBubbleInfo* Clone()
		{
			return ((::Proto::NpcBubbleInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcBubbleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcBubbleInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Duration()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_GET_DURATION_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcBubbleInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcBubbleInfo*&))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::NpcBubbleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBubbleInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* get_Texts()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_GET_TEXTS_OFFSET))(this);
		}

		::System::String* get_Text1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_GET_TEXT1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcBubbleInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBubbleInfo*&))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Text1(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_SET_TEXT1_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_GET_GUID_OFFSET))(this);
		}

		::System::String* get_Text2()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_GET_TEXT2_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Text2(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_SET_TEXT2_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Duration(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCBUBBLEINFO_SET_DURATION_OFFSET))(this, E195662459BB85EA);
		}
	};
}
