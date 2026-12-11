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
namespace System { class String; }

#define PROTO_ALLUNLOCKEDCOOKWARENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6895C20)
#define PROTO_ALLUNLOCKEDCOOKWARENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6895DC0)
#define PROTO_ALLUNLOCKEDCOOKWARENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x68957E0)
#define PROTO_ALLUNLOCKEDCOOKWARENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6895AB0)
#define PROTO_ALLUNLOCKEDCOOKWARENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6895CA0)
#define PROTO_ALLUNLOCKEDCOOKWARENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68957A0)
#define PROTO_ALLUNLOCKEDCOOKWARENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6895C60)
#define PROTO_ALLUNLOCKEDCOOKWARENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6895990)
#define PROTO_ALLUNLOCKEDCOOKWARENOTIFY_GET_IDLIST_OFFSET UNITYSDK_OFFSET(0x6895FD0)
#define PROTO_ALLUNLOCKEDCOOKWARENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6895E10)
#define PROTO_ALLUNLOCKEDCOOKWARENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6895EA0)
#define PROTO_ALLUNLOCKEDCOOKWARENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6895E70)
#define PROTO_ALLUNLOCKEDCOOKWARENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6895B00)
#define PROTO_ALLUNLOCKEDCOOKWARENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6895940)
#define PROTO_ALLUNLOCKEDCOOKWARENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6895FE0)
#define PROTO_ALLUNLOCKEDCOOKWARENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6895D70)
#define PROTO_ALLUNLOCKEDCOOKWARENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6895C70)
#define PROTO_ALLUNLOCKEDCOOKWARENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6895E40)
#define PROTO_ALLUNLOCKEDCOOKWARENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6895C30)
#define PROTO_ALLUNLOCKEDCOOKWARENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6895880)
#define PROTO_ALLUNLOCKEDCOOKWARENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6895B90)
#define PROTO_ALLUNLOCKEDCOOKWARENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6895810)

namespace Proto
{
	inline static constexpr unsigned int AllUnlockedCookwareNotify_TypeDefinitionIndex = 31902;

	class AllUnlockedCookwareNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_idList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AllUnlockedCookwareNotify_TypeDefinitionIndex)->GetStaticField(0x17AB8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllUnlockedCookwareNotify_TypeDefinitionIndex)->GetStaticField(0x17AC0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* idList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDCOOKWARENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDCOOKWARENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::AllUnlockedCookwareNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllUnlockedCookwareNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDCOOKWARENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::AllUnlockedCookwareNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllUnlockedCookwareNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDCOOKWARENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::AllUnlockedCookwareNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllUnlockedCookwareNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDCOOKWARENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDCOOKWARENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::AllUnlockedCookwareNotify* Clone()
		{
			return ((::Proto::AllUnlockedCookwareNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDCOOKWARENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDCOOKWARENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDCOOKWARENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::AllUnlockedCookwareNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllUnlockedCookwareNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDCOOKWARENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDCOOKWARENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::AllUnlockedCookwareNotify* CreateInstance()
		{
			return ((::Proto::AllUnlockedCookwareNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDCOOKWARENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDCOOKWARENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDCOOKWARENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDCOOKWARENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDCOOKWARENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::AllUnlockedCookwareNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllUnlockedCookwareNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDCOOKWARENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDCOOKWARENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_IdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDCOOKWARENOTIFY_GET_IDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDCOOKWARENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDCOOKWARENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::AllUnlockedCookwareNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllUnlockedCookwareNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDCOOKWARENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
