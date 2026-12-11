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
namespace Proto { class CodexCreatureTagNumRewardData; }
namespace System { class String; }

#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x678A2B0)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x678A8A0)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6789EB0)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x678A830)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x678A940)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x678A4D0)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x678A820)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x678AC40)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x678A340)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x678A910)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x678ABD0)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x678AA70)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x678A460)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x678A2C0)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6789E10)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6789D90)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x678A310)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x678ABA0)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x678A280)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x678A190)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x678A0E0)
#define PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6789FE0)

namespace Proto
{
	inline static constexpr unsigned int AllCodexCreatureTagNumRewardDataNotify_TypeDefinitionIndex = 31558;

	class AllCodexCreatureTagNumRewardDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllCodexCreatureTagNumRewardDataNotify_TypeDefinitionIndex)->GetStaticField(0x169C0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CodexCreatureTagNumRewardData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CodexCreatureTagNumRewardData*>**)Il2CppClass::FromTypeDefinitionIndex(AllCodexCreatureTagNumRewardDataNotify_TypeDefinitionIndex)->GetStaticField(0x169C8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexCreatureTagNumRewardData*>* dataList_; // 0x20

		::System::Void _ctor(::Proto::AllCodexCreatureTagNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCodexCreatureTagNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::AllCodexCreatureTagNumRewardDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllCodexCreatureTagNumRewardDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::AllCodexCreatureTagNumRewardDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCodexCreatureTagNumRewardDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::AllCodexCreatureTagNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllCodexCreatureTagNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::AllCodexCreatureTagNumRewardDataNotify* Clone()
		{
			return ((::Proto::AllCodexCreatureTagNumRewardDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::AllCodexCreatureTagNumRewardDataNotify* CreateInstance()
		{
			return ((::Proto::AllCodexCreatureTagNumRewardDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::AllCodexCreatureTagNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCodexCreatureTagNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::AllCodexCreatureTagNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCodexCreatureTagNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexCreatureTagNumRewardData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexCreatureTagNumRewardData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXCREATURETAGNUMREWARDDATANOTIFY_GET_DATALIST_OFFSET))(this);
		}
	};
}
