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
namespace Proto { class NewbieGuideInfo; }
namespace System { class String; }

#define PROTO_NEWBIEGUIDENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71F0800)
#define PROTO_NEWBIEGUIDENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71F1270)
#define PROTO_NEWBIEGUIDENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x71F0890)
#define PROTO_NEWBIEGUIDENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x71F1090)
#define PROTO_NEWBIEGUIDENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71F0DC0)
#define PROTO_NEWBIEGUIDENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71F09C0)
#define PROTO_NEWBIEGUIDENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x71F0470)
#define PROTO_NEWBIEGUIDENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71F0610)
#define PROTO_NEWBIEGUIDENOTIFY_GET_GUIDEINFOLIST_OFFSET UNITYSDK_OFFSET(0x71F1010)
#define PROTO_NEWBIEGUIDENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71F0480)
#define PROTO_NEWBIEGUIDENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71F1020)
#define PROTO_NEWBIEGUIDENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71F04B0)
#define PROTO_NEWBIEGUIDENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71F1100)
#define PROTO_NEWBIEGUIDENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71F0D70)
#define PROTO_NEWBIEGUIDENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71F0730)
#define PROTO_NEWBIEGUIDENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71F0810)
#define PROTO_NEWBIEGUIDENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71F05E0)
#define PROTO_NEWBIEGUIDENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71F07D0)
#define PROTO_NEWBIEGUIDENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x71F0FE0)
#define PROTO_NEWBIEGUIDENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x71F0EF0)
#define PROTO_NEWBIEGUIDENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71F1170)
#define PROTO_NEWBIEGUIDENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x71F0CC0)

namespace Proto
{
	inline static constexpr unsigned int NewbieGuideNotify_TypeDefinitionIndex = 36500;

	class NewbieGuideNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NewbieGuideInfo*>** StaticGet__repeated_guideInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NewbieGuideInfo*>**)Il2CppClass::FromTypeDefinitionIndex(NewbieGuideNotify_TypeDefinitionIndex)->GetStaticField(0x17E78, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NewbieGuideNotify_TypeDefinitionIndex)->GetStaticField(0x17E80, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NewbieGuideInfo*>* guideInfoList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::NewbieGuideNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewbieGuideNotify*))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NewbieGuideNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NewbieGuideNotify*))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::NewbieGuideNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewbieGuideNotify*))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NewbieGuideNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NewbieGuideNotify*&))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::NewbieGuideNotify* CreateInstance()
		{
			return ((::Proto::NewbieGuideNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NewbieGuideInfo*>* get_GuideInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NewbieGuideInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDENOTIFY_GET_GUIDEINFOLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NewbieGuideNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewbieGuideNotify*))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NewbieGuideNotify* Clone()
		{
			return ((::Proto::NewbieGuideNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NewbieGuideNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewbieGuideNotify*&))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
