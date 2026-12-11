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
namespace Proto { class RedDotGameplayInfo; }
namespace System { class String; }

#define PROTO_REDDOTSYSTEMINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6920A70)
#define PROTO_REDDOTSYSTEMINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6921130)
#define PROTO_REDDOTSYSTEMINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6921250)
#define PROTO_REDDOTSYSTEMINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x69213C0)
#define PROTO_REDDOTSYSTEMINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6920C60)
#define PROTO_REDDOTSYSTEMINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6920720)
#define PROTO_REDDOTSYSTEMINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6920EB0)
#define PROTO_REDDOTSYSTEMINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6920F20)
#define PROTO_REDDOTSYSTEMINFO_GET_INFOLIST_OFFSET UNITYSDK_OFFSET(0x6921380)
#define PROTO_REDDOTSYSTEMINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69211A0)
#define PROTO_REDDOTSYSTEMINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6920B30)
#define PROTO_REDDOTSYSTEMINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6920660)
#define PROTO_REDDOTSYSTEMINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69206D0)
#define PROTO_REDDOTSYSTEMINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6920D70)
#define PROTO_REDDOTSYSTEMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69205C0)
#define PROTO_REDDOTSYSTEMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69211D0)
#define PROTO_REDDOTSYSTEMINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6920EF0)
#define PROTO_REDDOTSYSTEMINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6920EC0)
#define PROTO_REDDOTSYSTEMINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6921390)
#define PROTO_REDDOTSYSTEMINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6921040)
#define PROTO_REDDOTSYSTEMINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6920DB0)
#define PROTO_REDDOTSYSTEMINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6920A80)

namespace Proto
{
	inline static constexpr unsigned int RedDotSystemInfo_TypeDefinitionIndex = 32192;

	class RedDotSystemInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RedDotSystemInfo_TypeDefinitionIndex)->GetStaticField(0x17FB8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::RedDotGameplayInfo*>** StaticGet__repeated_infoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RedDotGameplayInfo*>**)Il2CppClass::FromTypeDefinitionIndex(RedDotSystemInfo_TypeDefinitionIndex)->GetStaticField(0x17FC0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RedDotGameplayInfo*>* infoList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTSYSTEMINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RedDotSystemInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotSystemInfo*))((::PBYTE)hIl2Cpp + PROTO_REDDOTSYSTEMINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTSYSTEMINFO__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REDDOTSYSTEMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::RedDotSystemInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotSystemInfo*))((::PBYTE)hIl2Cpp + PROTO_REDDOTSYSTEMINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::RedDotSystemInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotSystemInfo*&))((::PBYTE)hIl2Cpp + PROTO_REDDOTSYSTEMINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTSYSTEMINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTSYSTEMINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::RedDotSystemInfo* CreateInstance()
		{
			return ((::Proto::RedDotSystemInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTSYSTEMINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::RedDotSystemInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RedDotSystemInfo*))((::PBYTE)hIl2Cpp + PROTO_REDDOTSYSTEMINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTSYSTEMINFO_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTSYSTEMINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTSYSTEMINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RedDotSystemInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RedDotSystemInfo*&))((::PBYTE)hIl2Cpp + PROTO_REDDOTSYSTEMINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTSYSTEMINFO_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTSYSTEMINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REDDOTSYSTEMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::RedDotSystemInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotSystemInfo*))((::PBYTE)hIl2Cpp + PROTO_REDDOTSYSTEMINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RedDotGameplayInfo*>* get_InfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RedDotGameplayInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTSYSTEMINFO_GET_INFOLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTSYSTEMINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::RedDotSystemInfo* Clone()
		{
			return ((::Proto::RedDotSystemInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTSYSTEMINFO_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REDDOTSYSTEMINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
