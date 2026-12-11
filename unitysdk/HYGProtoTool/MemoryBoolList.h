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

#define HYGPROTOTOOL_MEMORYBOOLLIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6476DF0)
#define HYGPROTOTOOL_MEMORYBOOLLIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64768A0)
#define HYGPROTOTOOL_MEMORYBOOLLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x64769A0)
#define HYGPROTOTOOL_MEMORYBOOLLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x6477700)
#define HYGPROTOTOOL_MEMORYBOOLLIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6477CA0)
#define HYGPROTOTOOL_MEMORYBOOLLIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6477190)
#define HYGPROTOTOOL_MEMORYBOOLLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x6477180)
#define HYGPROTOTOOL_MEMORYBOOLLIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6476F80)
#define HYGPROTOTOOL_MEMORYBOOLLIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64776C0)
#define HYGPROTOTOOL_MEMORYBOOLLIST_GET_VALUELIST_OFFSET UNITYSDK_OFFSET(0x6476890)
#define HYGPROTOTOOL_MEMORYBOOLLIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6477AC0)
#define HYGPROTOTOOL_MEMORYBOOLLIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64775F0)
#define HYGPROTOTOOL_MEMORYBOOLLIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6477810)
#define HYGPROTOTOOL_MEMORYBOOLLIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64770A0)
#define HYGPROTOTOOL_MEMORYBOOLLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6476B10)
#define HYGPROTOTOOL_MEMORYBOOLLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64773D0)
#define HYGPROTOTOOL_MEMORYBOOLLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6476EA0)
#define HYGPROTOTOOL_MEMORYBOOLLIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6477930)
#define HYGPROTOTOOL_MEMORYBOOLLIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x6476C70)
#define HYGPROTOTOOL_MEMORYBOOLLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x64779E0)
#define HYGPROTOTOOL_MEMORYBOOLLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6477560)
#define HYGPROTOTOOL_MEMORYBOOLLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x64774F0)
#define HYGPROTOTOOL_MEMORYBOOLLIST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6477C90)

namespace HYGProtoTool
{
	inline static constexpr unsigned int MemoryBoolList_TypeDefinitionIndex = 29669;

	class MemoryBoolList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::Boolean>** StaticGet__repeated_valueList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(MemoryBoolList_TypeDefinitionIndex)->GetStaticField(0x143A8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MemoryBoolList_TypeDefinitionIndex)->GetStaticField(0x143B0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Boolean>* valueList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::MemoryBoolList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryBoolList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Boolean>* get_ValueList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST_GET_VALUELIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::MemoryBoolList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::MemoryBoolList*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::HYGProtoTool::MemoryBoolList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::MemoryBoolList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::MemoryBoolList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryBoolList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::HYGProtoTool::MemoryBoolList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryBoolList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::MemoryBoolList* Clone()
		{
			return ((::HYGProtoTool::MemoryBoolList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::MemoryBoolList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::MemoryBoolList*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::MemoryBoolList* CreateInstance()
		{
			return ((::HYGProtoTool::MemoryBoolList*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_MEMORYBOOLLIST_CREATEINSTANCE_OFFSET))();
		}
	};
}
