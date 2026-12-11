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
namespace Proto { class WeakGuideMarkData; }
namespace System { class String; }

#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x810F4D0)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x810FF50)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x810FBB0)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x8110290)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x810FFC0)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x810F840)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x810FE40)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x810F4E0)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x810F3B0)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x810FEC0)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x810FCE0)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x810F5E0)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8110220)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x810FF00)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x810F780)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x810F650)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x810FE50)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x810FE10)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x810FE90)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x810F4F0)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8110120)
#define PROTO_ALLWEAKGUIDEMARKDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x810F6D0)

namespace Proto
{
	inline static constexpr unsigned int AllWeakGuideMarkDataNotify_TypeDefinitionIndex = 27699;

	class AllWeakGuideMarkDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllWeakGuideMarkDataNotify_TypeDefinitionIndex)->GetStaticField(0x190A0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WeakGuideMarkData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WeakGuideMarkData*>**)Il2CppClass::FromTypeDefinitionIndex(AllWeakGuideMarkDataNotify_TypeDefinitionIndex)->GetStaticField(0x190A8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WeakGuideMarkData*>* dataList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AllWeakGuideMarkDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllWeakGuideMarkDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WeakGuideMarkData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WeakGuideMarkData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY_GET_DATALIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::AllWeakGuideMarkDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllWeakGuideMarkDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::AllWeakGuideMarkDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllWeakGuideMarkDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AllWeakGuideMarkDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllWeakGuideMarkDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::AllWeakGuideMarkDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllWeakGuideMarkDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::AllWeakGuideMarkDataNotify* CreateInstance()
		{
			return ((::Proto::AllWeakGuideMarkDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::AllWeakGuideMarkDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllWeakGuideMarkDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::AllWeakGuideMarkDataNotify* Clone()
		{
			return ((::Proto::AllWeakGuideMarkDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLWEAKGUIDEMARKDATANOTIFY_CLONE_OFFSET))(this);
		}
	};
}
