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
namespace Proto { class SelfStarMessageData; }
namespace System { class String; }

#define PROTO_ALLSELFSTARMESSAGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x745AA20)
#define PROTO_ALLSELFSTARMESSAGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x745B070)
#define PROTO_ALLSELFSTARMESSAGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x745A640)
#define PROTO_ALLSELFSTARMESSAGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x745AD40)
#define PROTO_ALLSELFSTARMESSAGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x745ADD0)
#define PROTO_ALLSELFSTARMESSAGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x745A3B0)
#define PROTO_ALLSELFSTARMESSAGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x745A3A0)
#define PROTO_ALLSELFSTARMESSAGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7459F60)
#define PROTO_ALLSELFSTARMESSAGENOTIFY_GET_HASACTIVITYWRITE_OFFSET UNITYSDK_OFFSET(0x745A8E0)
#define PROTO_ALLSELFSTARMESSAGENOTIFY_GET_MESSAGELIST_OFFSET UNITYSDK_OFFSET(0x745A7A0)
#define PROTO_ALLSELFSTARMESSAGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x745B030)
#define PROTO_ALLSELFSTARMESSAGENOTIFY_GET_REMAININGCHANCE_OFFSET UNITYSDK_OFFSET(0x745AA30)
#define PROTO_ALLSELFSTARMESSAGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x745AFA0)
#define PROTO_ALLSELFSTARMESSAGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x745A270)
#define PROTO_ALLSELFSTARMESSAGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x745ACD0)
#define PROTO_ALLSELFSTARMESSAGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x745AC80)
#define PROTO_ALLSELFSTARMESSAGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x745AB90)
#define PROTO_ALLSELFSTARMESSAGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x745A090)
#define PROTO_ALLSELFSTARMESSAGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x745AF60)
#define PROTO_ALLSELFSTARMESSAGENOTIFY_SET_HASACTIVITYWRITE_OFFSET UNITYSDK_OFFSET(0x745B020)
#define PROTO_ALLSELFSTARMESSAGENOTIFY_SET_REMAININGCHANCE_OFFSET UNITYSDK_OFFSET(0x745A080)
#define PROTO_ALLSELFSTARMESSAGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x745A8F0)
#define PROTO_ALLSELFSTARMESSAGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x745A9F0)
#define PROTO_ALLSELFSTARMESSAGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x745A7B0)
#define PROTO_ALLSELFSTARMESSAGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x745AA40)
#define PROTO_ALLSELFSTARMESSAGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x745A920)

namespace Proto
{
	inline static constexpr unsigned int AllSelfStarMessageNotify_TypeDefinitionIndex = 37505;

	class AllSelfStarMessageNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::SelfStarMessageData*>** StaticGet__repeated_messageList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SelfStarMessageData*>**)Il2CppClass::FromTypeDefinitionIndex(AllSelfStarMessageNotify_TypeDefinitionIndex)->GetStaticField(0x1DFA8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllSelfStarMessageNotify_TypeDefinitionIndex)->GetStaticField(0x1DFB0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SelfStarMessageData*>* messageList_; // 0x20
		::System::Boolean hasActivityWrite_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 remainingChance_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AllSelfStarMessageNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllSelfStarMessageNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_RemainingChance(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_SET_REMAININGCHANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::AllSelfStarMessageNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllSelfStarMessageNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::AllSelfStarMessageNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllSelfStarMessageNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SelfStarMessageData*>* get_MessageList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SelfStarMessageData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_GET_MESSAGELIST_OFFSET))(this);
		}

		::System::Boolean get_HasActivityWrite()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_GET_HASACTIVITYWRITE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_RemainingChance()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_GET_REMAININGCHANCE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::AllSelfStarMessageNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllSelfStarMessageNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::AllSelfStarMessageNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllSelfStarMessageNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::AllSelfStarMessageNotify* Clone()
		{
			return ((::Proto::AllSelfStarMessageNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_CLONE_OFFSET))(this);
		}

		static ::Proto::AllSelfStarMessageNotify* CreateInstance()
		{
			return ((::Proto::AllSelfStarMessageNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::AllSelfStarMessageNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllSelfStarMessageNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_HasActivityWrite(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_SET_HASACTIVITYWRITE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSELFSTARMESSAGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}
