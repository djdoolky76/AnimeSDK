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

#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6670A20)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6670EA0)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6670700)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_CLONE_OFFSET UNITYSDK_OFFSET(0x666E970)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66707A0)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6670640)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6670C30)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6670900)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x6670C10)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66708C0)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_GET_PICTURE_OFFSET UNITYSDK_OFFSET(0x6670BB0)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6670F40)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6670F00)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6670A90)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6670850)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6671070)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6670CA0)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66709E0)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_SET_DURATION_OFFSET UNITYSDK_OFFSET(0x6670C20)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_SET_PICTURE_OFFSET UNITYSDK_OFFSET(0x6670BC0)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6670C40)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6670C70)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6671130)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6670A30)
#define PROTO_NPCCHATDATA_TYPES_PICTURECONTENT__CTOR_OFFSET UNITYSDK_OFFSET(0x66708A0)

namespace Proto
{
	inline static constexpr unsigned int NpcChatData_Types_PictureContent_TypeDefinitionIndex = 30913;

	class NpcChatData_Types_PictureContent : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcChatData_Types_PictureContent_TypeDefinitionIndex)->GetStaticField(0x13790, 2);
		}
		::System::String* picture_; // 0x20
		::System::Single duration_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcChatData_Types_PictureContent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatData_Types_PictureContent*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcChatData_Types_PictureContent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatData_Types_PictureContent*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::NpcChatData_Types_PictureContent* CreateInstance()
		{
			return ((::Proto::NpcChatData_Types_PictureContent*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcChatData_Types_PictureContent*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcChatData_Types_PictureContent*&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcChatData_Types_PictureContent* Clone()
		{
			return ((::Proto::NpcChatData_Types_PictureContent*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcChatData_Types_PictureContent*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatData_Types_PictureContent*&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* get_Picture()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_GET_PICTURE_OFFSET))(this);
		}

		::System::Void set_Picture(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_SET_PICTURE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_GET_DURATION_OFFSET))(this);
		}

		::System::Void set_Duration(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_SET_DURATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcChatData_Types_PictureContent* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcChatData_Types_PictureContent*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcChatData_Types_PictureContent* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcChatData_Types_PictureContent*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCHATDATA_TYPES_PICTURECONTENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
