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
namespace Proto { class StarMessageData; }
namespace System { class String; }

#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6810DA0)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6810DE0)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x68110A0)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x68111E0)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6810BC0)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68104F0)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6811250)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x6810860)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6810250)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_GET_NEXTREFRESHTIME_OFFSET UNITYSDK_OFFSET(0x6810E60)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6810370)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6810CF0)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6810A90)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6810480)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6810A40)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68103A0)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6810F90)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6810A10)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_SET_NEXTREFRESHTIME_OFFSET UNITYSDK_OFFSET(0x6811260)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6810DB0)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6810D70)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6810920)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6810E70)
#define PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6810870)

namespace Proto
{
	inline static constexpr unsigned int AllStarMessageFromOthersNotify_TypeDefinitionIndex = 26686;

	class AllStarMessageFromOthersNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllStarMessageFromOthersNotify_TypeDefinitionIndex)->GetStaticField(0x16EE8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StarMessageData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StarMessageData*>**)Il2CppClass::FromTypeDefinitionIndex(AllStarMessageFromOthersNotify_TypeDefinitionIndex)->GetStaticField(0x16EF0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StarMessageData*>* dataList_; // 0x20
		::System::Int64 nextRefreshTime_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::AllStarMessageFromOthersNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllStarMessageFromOthersNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::AllStarMessageFromOthersNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllStarMessageFromOthersNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StarMessageData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StarMessageData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_GET_DATALIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AllStarMessageFromOthersNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllStarMessageFromOthersNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::AllStarMessageFromOthersNotify* CreateInstance()
		{
			return ((::Proto::AllStarMessageFromOthersNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::AllStarMessageFromOthersNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllStarMessageFromOthersNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int64 get_NextRefreshTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_GET_NEXTREFRESHTIME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::AllStarMessageFromOthersNotify* Clone()
		{
			return ((::Proto::AllStarMessageFromOthersNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AllStarMessageFromOthersNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllStarMessageFromOthersNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::AllStarMessageFromOthersNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllStarMessageFromOthersNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NextRefreshTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEFROMOTHERSNOTIFY_SET_NEXTREFRESHTIME_OFFSET))(this, E195662459BB85EA);
		}
	};
}
