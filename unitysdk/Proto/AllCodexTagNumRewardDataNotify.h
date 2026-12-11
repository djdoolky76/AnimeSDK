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

#define PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63B0DB0)
#define PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63B1890)
#define PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x63B10C0)
#define PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x63B1A50)
#define PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63B0E50)
#define PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63B1540)
#define PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x63B0E30)
#define PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x63B0E40)
#define PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63B1420)
#define PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63B1290)
#define PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63B12F0)
#define PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63B0DC0)
#define PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63B1930)
#define PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63B0F80)
#define PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63B11F0)
#define PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63B19D0)
#define PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63B19A0)
#define PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63B12C0)
#define PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x63B1900)
#define PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x63B0FD0)
#define PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63B0D00)
#define PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x63B0C00)

namespace Proto
{
	inline static constexpr unsigned int AllCodexTagNumRewardDataNotify_TypeDefinitionIndex = 29349;

	class AllCodexTagNumRewardDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::CodexTagNumRewardData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CodexTagNumRewardData*>**)Il2CppClass::FromTypeDefinitionIndex(AllCodexTagNumRewardDataNotify_TypeDefinitionIndex)->GetStaticField(0x13080, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllCodexTagNumRewardDataNotify_TypeDefinitionIndex)->GetStaticField(0x13088, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexTagNumRewardData*>* dataList_; // 0x20

		::System::Void _ctor(::Proto::AllCodexTagNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCodexTagNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::AllCodexTagNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCodexTagNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::AllCodexTagNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllCodexTagNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexTagNumRewardData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexTagNumRewardData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_GET_DATALIST_OFFSET))(this);
		}

		static ::Proto::AllCodexTagNumRewardDataNotify* CreateInstance()
		{
			return ((::Proto::AllCodexTagNumRewardDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::AllCodexTagNumRewardDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllCodexTagNumRewardDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::AllCodexTagNumRewardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCodexTagNumRewardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::AllCodexTagNumRewardDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCodexTagNumRewardDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AllCodexTagNumRewardDataNotify* Clone()
		{
			return ((::Proto::AllCodexTagNumRewardDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXTAGNUMREWARDDATANOTIFY_CLONE_OFFSET))(this);
		}
	};
}
