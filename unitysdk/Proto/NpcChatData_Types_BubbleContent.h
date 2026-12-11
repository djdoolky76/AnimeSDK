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
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6671CF0)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6672020)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6671730)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_CLONE_OFFSET UNITYSDK_OFFSET(0x666EA10)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6671930)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6671290)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6671E40)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_GET_BUBBLEID_OFFSET UNITYSDK_OFFSET(0x6671E00)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6671BD0)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6671B90)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_GET_PICTURECONTENTLIST_OFFSET UNITYSDK_OFFSET(0x6671E30)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_GET_TEXTCONTENTLIST_OFFSET UNITYSDK_OFFSET(0x6671E20)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6672230)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6672180)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6671D90)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66719D0)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6672360)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6671EB0)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6671CB0)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_SET_BUBBLEID_OFFSET UNITYSDK_OFFSET(0x6671E10)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6671E50)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6671E80)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6672490)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6671D00)
#define PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT__CTOR_OFFSET UNITYSDK_OFFSET(0x6671A20)

namespace Proto
{
	inline static constexpr unsigned int NpcChatData_Types_BubbleContent_TypeDefinitionIndex = 30915;

	class NpcChatData_Types_BubbleContent : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_pictureContentList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NpcChatData_Types_BubbleContent_TypeDefinitionIndex)->GetStaticField(0x13778, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_textContentList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(NpcChatData_Types_BubbleContent_TypeDefinitionIndex)->GetStaticField(0x13780, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcChatData_Types_BubbleContent_TypeDefinitionIndex)->GetStaticField(0x13788, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* textContentList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* pictureContentList_; // 0x28
		::System::UInt64 bubbleId_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcChatData_Types_BubbleContent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatData_Types_BubbleContent*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcChatData_Types_BubbleContent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatData_Types_BubbleContent*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::NpcChatData_Types_BubbleContent* CreateInstance()
		{
			return ((::Proto::NpcChatData_Types_BubbleContent*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcChatData_Types_BubbleContent*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcChatData_Types_BubbleContent*&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcChatData_Types_BubbleContent* Clone()
		{
			return ((::Proto::NpcChatData_Types_BubbleContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcChatData_Types_BubbleContent*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatData_Types_BubbleContent*&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_BubbleId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_GET_BUBBLEID_OFFSET))(this);
		}

		::System::Void set_BubbleId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_SET_BUBBLEID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_TextContentList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_GET_TEXTCONTENTLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_PictureContentList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_GET_PICTURECONTENTLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcChatData_Types_BubbleContent* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcChatData_Types_BubbleContent*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcChatData_Types_BubbleContent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatData_Types_BubbleContent*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_BUBBLECONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
