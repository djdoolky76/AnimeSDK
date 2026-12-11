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
namespace Proto { class TestMsg2; }
namespace System { class String; }

#define PROTO_TESTMSG2LIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62472E0)
#define PROTO_TESTMSG2LIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6247390)
#define PROTO_TESTMSG2LIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x6246CB0)
#define PROTO_TESTMSG2LIST_CLONE_OFFSET UNITYSDK_OFFSET(0x6247300)
#define PROTO_TESTMSG2LIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62464B0)
#define PROTO_TESTMSG2LIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6246990)
#define PROTO_TESTMSG2LIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x6246F70)
#define PROTO_TESTMSG2LIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6247060)
#define PROTO_TESTMSG2LIST_GET_LIST_OFFSET UNITYSDK_OFFSET(0x62472F0)
#define PROTO_TESTMSG2LIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6246F30)
#define PROTO_TESTMSG2LIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6246E00)
#define PROTO_TESTMSG2LIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6246760)
#define PROTO_TESTMSG2LIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6246FB0)
#define PROTO_TESTMSG2LIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6246640)
#define PROTO_TESTMSG2LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6247400)
#define PROTO_TESTMSG2LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6246910)
#define PROTO_TESTMSG2LIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6247020)
#define PROTO_TESTMSG2LIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6246F80)
#define PROTO_TESTMSG2LIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x62472B0)
#define PROTO_TESTMSG2LIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x6247180)
#define PROTO_TESTMSG2LIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6246690)
#define PROTO_TESTMSG2LIST__CTOR_OFFSET UNITYSDK_OFFSET(0x62467D0)

namespace Proto
{
	inline static constexpr unsigned int TestMsg2List_TypeDefinitionIndex = 26141;

	class TestMsg2List : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TestMsg2List_TypeDefinitionIndex)->GetStaticField(0x11C38, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TestMsg2*>** StaticGet__repeated_list_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TestMsg2*>**)Il2CppClass::FromTypeDefinitionIndex(TestMsg2List_TypeDefinitionIndex)->GetStaticField(0x11C40, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TestMsg2*>* list_; // 0x20

		::System::Void _ctor(::Proto::TestMsg2List* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestMsg2List*))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST__CCTOR_OFFSET))();
		}

		static ::Proto::TestMsg2List* CreateInstance()
		{
			return ((::Proto::TestMsg2List*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::TestMsg2List* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestMsg2List*))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::TestMsg2List* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestMsg2List*))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TestMsg2List* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TestMsg2List*))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TestMsg2List*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TestMsg2List*&))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::TestMsg2List*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TestMsg2List*&))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TestMsg2*>* get_List()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TestMsg2*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST_GET_LIST_OFFSET))(this);
		}

		::Proto::TestMsg2List* Clone()
		{
			return ((::Proto::TestMsg2List*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TESTMSG2LIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
