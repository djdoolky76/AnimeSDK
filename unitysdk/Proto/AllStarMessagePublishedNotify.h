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

#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EE1810)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EE1D30)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EE1460)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7EE15E0)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EE1BD0)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EE1110)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EE1DA0)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x7EE1DB0)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EE1A80)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EE1A00)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EE1DC0)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EE1820)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EE1670)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EE1590)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EE1FA0)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EE1F20)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EE1A40)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EE1BA0)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EE17E0)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EE1E30)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EE16E0)
#define PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7EE1950)

namespace Proto
{
	inline static constexpr unsigned int AllStarMessagePublishedNotify_TypeDefinitionIndex = 39613;

	class AllStarMessagePublishedNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllStarMessagePublishedNotify_TypeDefinitionIndex)->GetStaticField(0x1DFC0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StarMessageData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StarMessageData*>**)Il2CppClass::FromTypeDefinitionIndex(AllStarMessagePublishedNotify_TypeDefinitionIndex)->GetStaticField(0x1DFC8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StarMessageData*>* dataList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AllStarMessagePublishedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllStarMessagePublishedNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::AllStarMessagePublishedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllStarMessagePublishedNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::AllStarMessagePublishedNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllStarMessagePublishedNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::AllStarMessagePublishedNotify* Clone()
		{
			return ((::Proto::AllStarMessagePublishedNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::AllStarMessagePublishedNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllStarMessagePublishedNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::AllStarMessagePublishedNotify* CreateInstance()
		{
			return ((::Proto::AllStarMessagePublishedNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::AllStarMessagePublishedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllStarMessagePublishedNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StarMessageData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StarMessageData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_GET_DATALIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::AllStarMessagePublishedNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllStarMessagePublishedNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLSTARMESSAGEPUBLISHEDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
