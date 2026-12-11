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
namespace Proto { class CodexSeasonNumRewardData; }
namespace System { class String; }

#define PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E2B3F0)
#define PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E2B530)
#define PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E2B270)
#define PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7E2AB40)
#define PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E2A770)
#define PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E2AEC0)
#define PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E2AD80)
#define PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x7E2B610)
#define PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E2AA20)
#define PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E2B5D0)
#define PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E2B400)
#define PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E2AE50)
#define PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E2ABD0)
#define PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E2A900)
#define PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E2B620)
#define PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E2AD90)
#define PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E2AE10)
#define PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E2B5A0)
#define PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E2B3C0)
#define PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E2B6E0)
#define PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E2AC40)
#define PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7E2A950)

namespace Proto
{
	inline static constexpr unsigned int AllCodexSeasonNumRewardDataNotify_TypeDefinitionIndex = 39469;

	class AllCodexSeasonNumRewardDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::CodexSeasonNumRewardData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CodexSeasonNumRewardData*>**)Il2CppClass::FromTypeDefinitionIndex(AllCodexSeasonNumRewardDataNotify_TypeDefinitionIndex)->GetStaticField(0x1B448, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllCodexSeasonNumRewardDataNotify_TypeDefinitionIndex)->GetStaticField(0x1B450, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexSeasonNumRewardData*>* dataList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AllCodexSeasonNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCodexSeasonNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY__CCTOR_OFFSET))();
		}

		static ::Proto::AllCodexSeasonNumRewardDataNotify* CreateInstance()
		{
			return ((::Proto::AllCodexSeasonNumRewardDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::AllCodexSeasonNumRewardDataNotify* Clone()
		{
			return ((::Proto::AllCodexSeasonNumRewardDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AllCodexSeasonNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllCodexSeasonNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::AllCodexSeasonNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCodexSeasonNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::AllCodexSeasonNumRewardDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCodexSeasonNumRewardDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::AllCodexSeasonNumRewardDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllCodexSeasonNumRewardDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexSeasonNumRewardData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexSeasonNumRewardData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_GET_DATALIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AllCodexSeasonNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCodexSeasonNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSEASONNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
