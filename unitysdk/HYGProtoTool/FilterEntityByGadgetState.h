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

#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F7F130)
#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F7F3F0)
#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F7EFC0)
#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_CLONE_OFFSET UNITYSDK_OFFSET(0x7F7F720)
#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F7E800)
#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F7ED70)
#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F7EC40)
#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_GET_ALLOWSGADGETSTATELIST_OFFSET UNITYSDK_OFFSET(0x7F7EFB0)
#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F7EB50)
#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F7EC10)
#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F7F1E0)
#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F7E620)
#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F7EC50)
#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F7E950)
#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F7F2B0)
#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F7F4D0)
#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F7EAA0)
#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F7F670)
#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F7F8A0)
#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F7F5B0)
#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F7F810)
#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x7F7EA30)
#define HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F7E7F0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int FilterEntityByGadgetState_TypeDefinitionIndex = 39992;

	class FilterEntityByGadgetState : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_allowsGadgetStateList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(FilterEntityByGadgetState_TypeDefinitionIndex)->GetStaticField(0x10E60, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FilterEntityByGadgetState_TypeDefinitionIndex)->GetStaticField(0x10E68, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* allowsGadgetStateList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::FilterEntityByGadgetState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByGadgetState*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::FilterEntityByGadgetState* CreateInstance()
		{
			return ((::HYGProtoTool::FilterEntityByGadgetState*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::FilterEntityByGadgetState* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::FilterEntityByGadgetState*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::FilterEntityByGadgetState*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::FilterEntityByGadgetState*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::HYGProtoTool::FilterEntityByGadgetState*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByGadgetState*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_AllowsGadgetStateList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_GET_ALLOWSGADGETSTATELIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::FilterEntityByGadgetState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByGadgetState*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::FilterEntityByGadgetState* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterEntityByGadgetState*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::FilterEntityByGadgetState* Clone()
		{
			return ((::HYGProtoTool::FilterEntityByGadgetState*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FILTERENTITYBYGADGETSTATE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
