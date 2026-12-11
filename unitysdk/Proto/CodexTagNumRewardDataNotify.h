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
namespace Proto { class CodexTagNumRewardData; }
namespace System { class String; }

#define PROTO_CODEXTAGNUMREWARDDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x728A720)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x728B5E0)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x728B1B0)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x728A8E0)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x728AF70)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x728AC20)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x728A8D0)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x728B1A0)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x728B2E0)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x728B650)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x728B4B0)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x728B440)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x728A970)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x728B0D0)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x728A810)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x728B120)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x728B400)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x728AAE0)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x728A7E0)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x728AB10)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x728A9E0)
#define PROTO_CODEXTAGNUMREWARDDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x728A730)

namespace Proto
{
	inline static constexpr unsigned int CodexTagNumRewardDataNotify_TypeDefinitionIndex = 36818;

	class CodexTagNumRewardDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::CodexTagNumRewardData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CodexTagNumRewardData*>**)Il2CppClass::FromTypeDefinitionIndex(CodexTagNumRewardDataNotify_TypeDefinitionIndex)->GetStaticField(0x1B530, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTagNumRewardDataNotify_TypeDefinitionIndex)->GetStaticField(0x1B538, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexTagNumRewardData*>* dataList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::CodexTagNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTagNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::CodexTagNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTagNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CodexTagNumRewardDataNotify* Clone()
		{
			return ((::Proto::CodexTagNumRewardDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CodexTagNumRewardDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTagNumRewardDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::CodexTagNumRewardDataNotify* CreateInstance()
		{
			return ((::Proto::CodexTagNumRewardDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexTagNumRewardData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexTagNumRewardData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY_GET_DATALIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTagNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTagNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CodexTagNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTagNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTagNumRewardDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTagNumRewardDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTAGNUMREWARDDATANOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
