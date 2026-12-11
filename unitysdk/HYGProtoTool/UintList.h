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

#define HYGPROTOTOOL_UINTLIST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8208CE0)
#define HYGPROTOTOOL_UINTLIST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8209A60)
#define HYGPROTOTOOL_UINTLIST_CLEAR_OFFSET UNITYSDK_OFFSET(0x8209400)
#define HYGPROTOTOOL_UINTLIST_CLONE_OFFSET UNITYSDK_OFFSET(0x8209B50)
#define HYGPROTOTOOL_UINTLIST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8209570)
#define HYGPROTOTOOL_UINTLIST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82091C0)
#define HYGPROTOTOOL_UINTLIST_EQUALS_OFFSET UNITYSDK_OFFSET(0x8209A50)
#define HYGPROTOTOOL_UINTLIST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8208F60)
#define HYGPROTOTOOL_UINTLIST_GET_PARAMLIST_OFFSET UNITYSDK_OFFSET(0x8209B40)
#define HYGPROTOTOOL_UINTLIST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82098C0)
#define HYGPROTOTOOL_UINTLIST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82098F0)
#define HYGPROTOTOOL_UINTLIST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8208D90)
#define HYGPROTOTOOL_UINTLIST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8209C40)
#define HYGPROTOTOOL_UINTLIST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8209780)
#define HYGPROTOTOOL_UINTLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8209F60)
#define HYGPROTOTOOL_UINTLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8209020)
#define HYGPROTOTOOL_UINTLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8209D30)
#define HYGPROTOTOOL_UINTLIST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8208C30)
#define HYGPROTOTOOL_UINTLIST_WRITETO_OFFSET UNITYSDK_OFFSET(0x8209DE0)
#define HYGPROTOTOOL_UINTLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x8209100)
#define HYGPROTOTOOL_UINTLIST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82099C0)
#define HYGPROTOTOOL_UINTLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x8209840)
#define HYGPROTOTOOL_UINTLIST___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82098B0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int UintList_TypeDefinitionIndex = 28304;

	class UintList : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_paramList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(UintList_TypeDefinitionIndex)->GetStaticField(0x11198, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UintList_TypeDefinitionIndex)->GetStaticField(0x111A0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* paramList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::UintList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UintList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::UintList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UintList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::UintList* CreateInstance()
		{
			return ((::HYGProtoTool::UintList*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST_CREATEINSTANCE_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::HYGProtoTool::UintList* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UintList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::UintList*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::UintList*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::HYGProtoTool::UintList* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::UintList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ParamList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST_GET_PARAMLIST_OFFSET))(this);
		}

		::HYGProtoTool::UintList* Clone()
		{
			return ((::HYGProtoTool::UintList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::UintList*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::UintList*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_UINTLIST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
