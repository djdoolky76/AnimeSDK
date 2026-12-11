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

#define PROTO_CODEXSEASONNUMREWARDDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x731ED50)
#define PROTO_CODEXSEASONNUMREWARDDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x731ECE0)
#define PROTO_CODEXSEASONNUMREWARDDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x731EB20)
#define PROTO_CODEXSEASONNUMREWARDDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x731ED60)
#define PROTO_CODEXSEASONNUMREWARDDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x731E6D0)
#define PROTO_CODEXSEASONNUMREWARDDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x731F090)
#define PROTO_CODEXSEASONNUMREWARDDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x731F440)
#define PROTO_CODEXSEASONNUMREWARDDATANOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x731EFD0)
#define PROTO_CODEXSEASONNUMREWARDDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x731E9C0)
#define PROTO_CODEXSEASONNUMREWARDDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x731E980)
#define PROTO_CODEXSEASONNUMREWARDDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x731F450)
#define PROTO_CODEXSEASONNUMREWARDDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x731EC70)
#define PROTO_CODEXSEASONNUMREWARDDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x731EDF0)
#define PROTO_CODEXSEASONNUMREWARDDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x731E860)
#define PROTO_CODEXSEASONNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x731F580)
#define PROTO_CODEXSEASONNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x731F010)
#define PROTO_CODEXSEASONNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x731EAE0)
#define PROTO_CODEXSEASONNUMREWARDDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x731EFA0)
#define PROTO_CODEXSEASONNUMREWARDDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x731EFE0)
#define PROTO_CODEXSEASONNUMREWARDDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x731E5A0)
#define PROTO_CODEXSEASONNUMREWARDDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x731EE60)
#define PROTO_CODEXSEASONNUMREWARDDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x731E8B0)

namespace Proto
{
	inline static constexpr unsigned int CodexSeasonNumRewardDataNotify_TypeDefinitionIndex = 27162;

	class CodexSeasonNumRewardDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexSeasonNumRewardDataNotify_TypeDefinitionIndex)->GetStaticField(0x1B510, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CodexSeasonNumRewardData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CodexSeasonNumRewardData*>**)Il2CppClass::FromTypeDefinitionIndex(CodexSeasonNumRewardDataNotify_TypeDefinitionIndex)->GetStaticField(0x1B518, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexSeasonNumRewardData*>* dataList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CodexSeasonNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSeasonNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CodexSeasonNumRewardDataNotify* CreateInstance()
		{
			return ((::Proto::CodexSeasonNumRewardDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATANOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::CodexSeasonNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSeasonNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CodexSeasonNumRewardDataNotify* Clone()
		{
			return ((::Proto::CodexSeasonNumRewardDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexSeasonNumRewardData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexSeasonNumRewardData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATANOTIFY_GET_DATALIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexSeasonNumRewardDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexSeasonNumRewardDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CodexSeasonNumRewardDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSeasonNumRewardDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::CodexSeasonNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexSeasonNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::CodexSeasonNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSeasonNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXSEASONNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
