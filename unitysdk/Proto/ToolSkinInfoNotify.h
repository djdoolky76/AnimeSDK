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
namespace Proto { class ToolSkinActiveInfo; }
namespace System { class String; }

#define PROTO_TOOLSKININFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x650A040)
#define PROTO_TOOLSKININFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x650AC50)
#define PROTO_TOOLSKININFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x650A620)
#define PROTO_TOOLSKININFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x650A240)
#define PROTO_TOOLSKININFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x650AAC0)
#define PROTO_TOOLSKININFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x650A320)
#define PROTO_TOOLSKININFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x650AC40)
#define PROTO_TOOLSKININFONOTIFY_GET_ACTIVELIST_OFFSET UNITYSDK_OFFSET(0x650A200)
#define PROTO_TOOLSKININFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x650A780)
#define PROTO_TOOLSKININFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x650A210)
#define PROTO_TOOLSKININFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x650AD90)
#define PROTO_TOOLSKININFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x650A990)
#define PROTO_TOOLSKININFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x650A2B0)
#define PROTO_TOOLSKININFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x650ABF0)
#define PROTO_TOOLSKININFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x650ACC0)
#define PROTO_TOOLSKININFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x650AE00)
#define PROTO_TOOLSKININFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x650AD60)
#define PROTO_TOOLSKININFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x650A750)
#define PROTO_TOOLSKININFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x650A010)
#define PROTO_TOOLSKININFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x650A8A0)
#define PROTO_TOOLSKININFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x650A150)
#define PROTO_TOOLSKININFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x650A050)

namespace Proto
{
	inline static constexpr unsigned int ToolSkinInfoNotify_TypeDefinitionIndex = 30025;

	class ToolSkinInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ToolSkinActiveInfo*>** StaticGet__repeated_activeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ToolSkinActiveInfo*>**)Il2CppClass::FromTypeDefinitionIndex(ToolSkinInfoNotify_TypeDefinitionIndex)->GetStaticField(0x15178, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ToolSkinInfoNotify_TypeDefinitionIndex)->GetStaticField(0x15180, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ToolSkinActiveInfo*>* activeList_; // 0x20

		::System::Void _ctor(::Proto::ToolSkinInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToolSkinInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ToolSkinActiveInfo*>* get_ActiveList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ToolSkinActiveInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY_GET_ACTIVELIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::ToolSkinInfoNotify* Clone()
		{
			return ((::Proto::ToolSkinInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ToolSkinInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToolSkinInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ToolSkinInfoNotify* CreateInstance()
		{
			return ((::Proto::ToolSkinInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ToolSkinInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ToolSkinInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ToolSkinInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToolSkinInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ToolSkinInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ToolSkinInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::ToolSkinInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ToolSkinInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TOOLSKININFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
