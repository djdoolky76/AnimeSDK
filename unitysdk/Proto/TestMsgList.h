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
namespace Proto { class TestMsg; }
namespace System { class String; }

#define PROTO_TESTMSGLIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CDD8C0)
#define PROTO_TESTMSGLIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CDD5F0)
#define PROTO_TESTMSGLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CDD080)
#define PROTO_TESTMSGLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x7CDDA60)
#define PROTO_TESTMSGLIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CDD8D0)
#define PROTO_TESTMSGLIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CDD240)
#define PROTO_TESTMSGLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CDD070)
#define PROTO_TESTMSGLIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CDD6A0)
#define PROTO_TESTMSGLIST_GET_LIST_OFFSET UNITYSDK_OFFSET(0x7CDDC30)
#define PROTO_TESTMSGLIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CDD030)
#define PROTO_TESTMSGLIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CDCFC0)
#define PROTO_TESTMSGLIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CDCD90)
#define PROTO_TESTMSGLIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CDD1D0)
#define PROTO_TESTMSGLIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CDCF70)
#define PROTO_TESTMSGLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CDCCD0)
#define PROTO_TESTMSGLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CDCEF0)
#define PROTO_TESTMSGLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CDD660)
#define PROTO_TESTMSGLIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CDCEC0)
#define PROTO_TESTMSGLIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CDD890)
#define PROTO_TESTMSGLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CDDC40)
#define PROTO_TESTMSGLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CDDAF0)
#define PROTO_TESTMSGLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x7CDD7C0)

namespace Proto
{
	inline static constexpr unsigned int TestMsgList_TypeDefinitionIndex = 38702;

	class TestMsgList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::TestMsg*>** StaticGet__repeated_list_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TestMsg*>**)Il2CppClass::FromTypeDefinitionIndex(TestMsgList_TypeDefinitionIndex)->GetStaticField(0x1F050, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TestMsgList_TypeDefinitionIndex)->GetStaticField(0x1F058, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TestMsg*>* list_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TestMsgList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestMsgList*))((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::TestMsgList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TestMsgList*&))((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::TestMsgList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestMsgList*))((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TestMsgList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TestMsgList*))((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::TestMsgList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestMsgList*&))((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::TestMsgList* CreateInstance()
		{
			return ((::Proto::TestMsgList*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST_CREATEINSTANCE_OFFSET))();
		}

		::Proto::TestMsgList* Clone()
		{
			return ((::Proto::TestMsgList*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TestMsg*>* get_List()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TestMsg*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST_GET_LIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TestMsgList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestMsgList*))((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTMSGLIST_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
