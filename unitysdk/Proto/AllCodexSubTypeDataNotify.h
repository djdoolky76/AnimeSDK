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
namespace Proto { class CodexSubTypeData; }
namespace System { class String; }

#define PROTO_ALLCODEXSUBTYPEDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F38550)
#define PROTO_ALLCODEXSUBTYPEDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F38110)
#define PROTO_ALLCODEXSUBTYPEDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F37FE0)
#define PROTO_ALLCODEXSUBTYPEDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6F37F70)
#define PROTO_ALLCODEXSUBTYPEDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F382C0)
#define PROTO_ALLCODEXSUBTYPEDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F37C20)
#define PROTO_ALLCODEXSUBTYPEDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F383F0)
#define PROTO_ALLCODEXSUBTYPEDATANOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x6F37940)
#define PROTO_ALLCODEXSUBTYPEDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F38430)
#define PROTO_ALLCODEXSUBTYPEDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F37950)
#define PROTO_ALLCODEXSUBTYPEDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F386B0)
#define PROTO_ALLCODEXSUBTYPEDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F37980)
#define PROTO_ALLCODEXSUBTYPEDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F37BB0)
#define PROTO_ALLCODEXSUBTYPEDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F38180)
#define PROTO_ALLCODEXSUBTYPEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F385E0)
#define PROTO_ALLCODEXSUBTYPEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F38560)
#define PROTO_ALLCODEXSUBTYPEDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F38400)
#define PROTO_ALLCODEXSUBTYPEDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F37910)
#define PROTO_ALLCODEXSUBTYPEDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F38680)
#define PROTO_ALLCODEXSUBTYPEDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F381D0)
#define PROTO_ALLCODEXSUBTYPEDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F37AB0)
#define PROTO_ALLCODEXSUBTYPEDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6F37860)

namespace Proto
{
	inline static constexpr unsigned int AllCodexSubTypeDataNotify_TypeDefinitionIndex = 34967;

	class AllCodexSubTypeDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllCodexSubTypeDataNotify_TypeDefinitionIndex)->GetStaticField(0x1B458, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CodexSubTypeData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CodexSubTypeData*>**)Il2CppClass::FromTypeDefinitionIndex(AllCodexSubTypeDataNotify_TypeDefinitionIndex)->GetStaticField(0x1B460, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexSubTypeData*>* dataList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSUBTYPEDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AllCodexSubTypeDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCodexSubTypeDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSUBTYPEDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSUBTYPEDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSUBTYPEDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexSubTypeData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexSubTypeData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSUBTYPEDATANOTIFY_GET_DATALIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSUBTYPEDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSUBTYPEDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::AllCodexSubTypeDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCodexSubTypeDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSUBTYPEDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::AllCodexSubTypeDataNotify* Clone()
		{
			return ((::Proto::AllCodexSubTypeDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSUBTYPEDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AllCodexSubTypeDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCodexSubTypeDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSUBTYPEDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSUBTYPEDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AllCodexSubTypeDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllCodexSubTypeDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSUBTYPEDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::AllCodexSubTypeDataNotify* CreateInstance()
		{
			return ((::Proto::AllCodexSubTypeDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSUBTYPEDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::AllCodexSubTypeDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllCodexSubTypeDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSUBTYPEDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSUBTYPEDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSUBTYPEDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSUBTYPEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSUBTYPEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSUBTYPEDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSUBTYPEDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSUBTYPEDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::AllCodexSubTypeDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllCodexSubTypeDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLCODEXSUBTYPEDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
