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
namespace Proto { class PasserByRequestBriefInfo; }
namespace System { class String; }

#define PROTO_PASSERBYREQUESTLISTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F6E000)
#define PROTO_PASSERBYREQUESTLISTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F6E020)
#define PROTO_PASSERBYREQUESTLISTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F6E450)
#define PROTO_PASSERBYREQUESTLISTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7F6E6B0)
#define PROTO_PASSERBYREQUESTLISTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F6DD70)
#define PROTO_PASSERBYREQUESTLISTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F6E100)
#define PROTO_PASSERBYREQUESTLISTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F6EB40)
#define PROTO_PASSERBYREQUESTLISTNOTIFY_GET_BRIEFINFOLIST_OFFSET UNITYSDK_OFFSET(0x7F6E010)
#define PROTO_PASSERBYREQUESTLISTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F6E880)
#define PROTO_PASSERBYREQUESTLISTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F6E9A0)
#define PROTO_PASSERBYREQUESTLISTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F6EAA0)
#define PROTO_PASSERBYREQUESTLISTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F6E580)
#define PROTO_PASSERBYREQUESTLISTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F6E090)
#define PROTO_PASSERBYREQUESTLISTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F6DED0)
#define PROTO_PASSERBYREQUESTLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F6E9E0)
#define PROTO_PASSERBYREQUESTLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F6DCF0)
#define PROTO_PASSERBYREQUESTLISTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F6E840)
#define PROTO_PASSERBYREQUESTLISTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F6EB10)
#define PROTO_PASSERBYREQUESTLISTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F6DFD0)
#define PROTO_PASSERBYREQUESTLISTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F6DC00)
#define PROTO_PASSERBYREQUESTLISTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F6E740)
#define PROTO_PASSERBYREQUESTLISTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7F6DF20)

namespace Proto
{
	inline static constexpr unsigned int PasserByRequestListNotify_TypeDefinitionIndex = 39962;

	class PasserByRequestListNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::PasserByRequestBriefInfo*>** StaticGet__repeated_briefInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PasserByRequestBriefInfo*>**)Il2CppClass::FromTypeDefinitionIndex(PasserByRequestListNotify_TypeDefinitionIndex)->GetStaticField(0x20320, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByRequestListNotify_TypeDefinitionIndex)->GetStaticField(0x20328, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PasserByRequestBriefInfo*>* briefInfoList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTLISTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTLISTNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PasserByRequestListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestListNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTLISTNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PasserByRequestListNotify* CreateInstance()
		{
			return ((::Proto::PasserByRequestListNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTLISTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTLISTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PasserByRequestBriefInfo*>* get_BriefInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PasserByRequestBriefInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTLISTNOTIFY_GET_BRIEFINFOLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByRequestListNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByRequestListNotify*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTLISTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTLISTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PasserByRequestListNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestListNotify*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTLISTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTLISTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTLISTNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::PasserByRequestListNotify* Clone()
		{
			return ((::Proto::PasserByRequestListNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTLISTNOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTLISTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTLISTNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTLISTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::PasserByRequestListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestListNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTLISTNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTLISTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTLISTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PasserByRequestListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByRequestListNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTLISTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::PasserByRequestListNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestListNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTLISTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTLISTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
