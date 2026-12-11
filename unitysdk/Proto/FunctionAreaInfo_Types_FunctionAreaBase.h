#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EntitySize; }
namespace System { class String; }

#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D1C000)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D1C370)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D1BD50)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_CLONE_OFFSET UNITYSDK_OFFSET(0x7D1AEF0)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D1A740)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D1BC20)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D1C230)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D1BF10)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D1BED0)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_GET_SIZE_OFFSET UNITYSDK_OFFSET(0x7D1C210)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D1C3B0)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D1A800)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D1C070)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D1BE60)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D1C4E0)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D1C2A0)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D1BFC0)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_SET_SIZE_OFFSET UNITYSDK_OFFSET(0x7D1C220)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D1C240)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D1C270)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D1C600)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D1C010)
#define PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE__CTOR_OFFSET UNITYSDK_OFFSET(0x7D1BEB0)

namespace Proto
{
	inline static constexpr unsigned int FunctionAreaInfo_Types_FunctionAreaBase_TypeDefinitionIndex = 38836;

	class FunctionAreaInfo_Types_FunctionAreaBase : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FunctionAreaInfo_Types_FunctionAreaBase_TypeDefinitionIndex)->GetStaticField(0x1ED70, 2);
		}
		::Proto::EntitySize* size_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FunctionAreaInfo_Types_FunctionAreaBase* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FunctionAreaInfo_Types_FunctionAreaBase*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::FunctionAreaInfo_Types_FunctionAreaBase* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FunctionAreaInfo_Types_FunctionAreaBase*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::FunctionAreaInfo_Types_FunctionAreaBase* CreateInstance()
		{
			return ((::Proto::FunctionAreaInfo_Types_FunctionAreaBase*(*)())((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::FunctionAreaInfo_Types_FunctionAreaBase*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FunctionAreaInfo_Types_FunctionAreaBase*&))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::FunctionAreaInfo_Types_FunctionAreaBase* Clone()
		{
			return ((::Proto::FunctionAreaInfo_Types_FunctionAreaBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FunctionAreaInfo_Types_FunctionAreaBase*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FunctionAreaInfo_Types_FunctionAreaBase*&))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::EntitySize* get_Size()
		{
			return ((::Proto::EntitySize*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_GET_SIZE_OFFSET))(this);
		}

		::System::Void set_Size(::Proto::EntitySize* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntitySize*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_SET_SIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::FunctionAreaInfo_Types_FunctionAreaBase* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FunctionAreaInfo_Types_FunctionAreaBase*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FunctionAreaInfo_Types_FunctionAreaBase* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FunctionAreaInfo_Types_FunctionAreaBase*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TYPES_FUNCTIONAREABASE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
