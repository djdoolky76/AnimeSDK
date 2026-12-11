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
namespace Proto { class LotteryData; }
namespace System { class String; }

#define PROTO_ALLLOTTERYDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C54CB0)
#define PROTO_ALLLOTTERYDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C55200)
#define PROTO_ALLLOTTERYDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C55840)
#define PROTO_ALLLOTTERYDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7C55410)
#define PROTO_ALLLOTTERYDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C54FD0)
#define PROTO_ALLLOTTERYDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C554F0)
#define PROTO_ALLLOTTERYDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C54D40)
#define PROTO_ALLLOTTERYDATANOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x7C55B00)
#define PROTO_ALLLOTTERYDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C54EB0)
#define PROTO_ALLLOTTERYDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C54C50)
#define PROTO_ALLLOTTERYDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C55370)
#define PROTO_ALLLOTTERYDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C54D50)
#define PROTO_ALLLOTTERYDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C55480)
#define PROTO_ALLLOTTERYDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C55100)
#define PROTO_ALLLOTTERYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C55970)
#define PROTO_ALLLOTTERYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C54CC0)
#define PROTO_ALLLOTTERYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C54E80)
#define PROTO_ALLLOTTERYDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C553E0)
#define PROTO_ALLLOTTERYDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C54C80)
#define PROTO_ALLLOTTERYDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C55A10)
#define PROTO_ALLLOTTERYDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C55150)
#define PROTO_ALLLOTTERYDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7C55270)

namespace Proto
{
	inline static constexpr unsigned int AllLotteryDataNotify_TypeDefinitionIndex = 38427;

	class AllLotteryDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::LotteryData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::LotteryData*>**)Il2CppClass::FromTypeDefinitionIndex(AllLotteryDataNotify_TypeDefinitionIndex)->GetStaticField(0x1BA40, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllLotteryDataNotify_TypeDefinitionIndex)->GetStaticField(0x1BA48, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LotteryData*>* dataList_; // 0x20

		::System::Void _ctor(::Proto::AllLotteryDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllLotteryDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLLOTTERYDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLLOTTERYDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLLOTTERYDATANOTIFY__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLLOTTERYDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLLOTTERYDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLLOTTERYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::AllLotteryDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllLotteryDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLLOTTERYDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLLOTTERYDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLLOTTERYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLLOTTERYDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::AllLotteryDataNotify* CreateInstance()
		{
			return ((::Proto::AllLotteryDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLLOTTERYDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLLOTTERYDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::AllLotteryDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllLotteryDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLLOTTERYDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLLOTTERYDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::AllLotteryDataNotify* Clone()
		{
			return ((::Proto::AllLotteryDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLLOTTERYDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AllLotteryDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllLotteryDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLLOTTERYDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLLOTTERYDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLLOTTERYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::AllLotteryDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllLotteryDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLLOTTERYDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LotteryData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::LotteryData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLLOTTERYDATANOTIFY_GET_DATALIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLLOTTERYDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::AllLotteryDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllLotteryDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLLOTTERYDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
