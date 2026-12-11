#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/FunctionAreaInfo_FunctionAreaDataOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class FunctionAreaInfo_Types_FunctionAreaAttachment; }
namespace Proto { class FunctionAreaInfo_Types_FunctionAreaBase; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_FUNCTIONAREAINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D1B810)
#define PROTO_FUNCTIONAREAINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D1B880)
#define PROTO_FUNCTIONAREAINFO_CLEARFUNCTIONAREADATA_OFFSET UNITYSDK_OFFSET(0x7D1B030)
#define PROTO_FUNCTIONAREAINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D1B1D0)
#define PROTO_FUNCTIONAREAINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7D1B980)
#define PROTO_FUNCTIONAREAINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D1BAC0)
#define PROTO_FUNCTIONAREAINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D1B040)
#define PROTO_FUNCTIONAREAINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D1AB70)
#define PROTO_FUNCTIONAREAINFO_GET_ATTACHMENT_OFFSET UNITYSDK_OFFSET(0x7D1A8F0)
#define PROTO_FUNCTIONAREAINFO_GET_BASE_OFFSET UNITYSDK_OFFSET(0x7D1A6E0)
#define PROTO_FUNCTIONAREAINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D1B6F0)
#define PROTO_FUNCTIONAREAINFO_GET_FUNCTIONAREADATACASE_OFFSET UNITYSDK_OFFSET(0x7D1BAB0)
#define PROTO_FUNCTIONAREAINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D1AB80)
#define PROTO_FUNCTIONAREAINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D1AA40)
#define PROTO_FUNCTIONAREAINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D1A2E0)
#define PROTO_FUNCTIONAREAINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D1B9F0)
#define PROTO_FUNCTIONAREAINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D1BA60)
#define PROTO_FUNCTIONAREAINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D1B3B0)
#define PROTO_FUNCTIONAREAINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D1ABB0)
#define PROTO_FUNCTIONAREAINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D1B6C0)
#define PROTO_FUNCTIONAREAINFO_SET_ATTACHMENT_OFFSET UNITYSDK_OFFSET(0x7D1AA00)
#define PROTO_FUNCTIONAREAINFO_SET_BASE_OFFSET UNITYSDK_OFFSET(0x7D1A7F0)
#define PROTO_FUNCTIONAREAINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D1B820)
#define PROTO_FUNCTIONAREAINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D1B850)
#define PROTO_FUNCTIONAREAINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D1BB50)
#define PROTO_FUNCTIONAREAINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D1AD60)
#define PROTO_FUNCTIONAREAINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7D1A2C0)

namespace Proto
{
	inline static constexpr unsigned int FunctionAreaInfo_TypeDefinitionIndex = 38842;

	class FunctionAreaInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FunctionAreaInfo_TypeDefinitionIndex)->GetStaticField(0x1ED60, 2);
		}
		::System::Object* functionAreaData_; // 0x20
		::Proto::FunctionAreaInfo_FunctionAreaDataOneofCase functionAreaDataCase_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FunctionAreaInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FunctionAreaInfo*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::FunctionAreaInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FunctionAreaInfo*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::FunctionAreaInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FunctionAreaInfo*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_GET_PARSER_OFFSET))();
		}

		::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment* get_Attachment()
		{
			return ((::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_GET_ATTACHMENT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void ClearFunctionAreaData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_CLEARFUNCTIONAREADATA_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FunctionAreaInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FunctionAreaInfo*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Base(::Proto::FunctionAreaInfo_Types_FunctionAreaBase* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FunctionAreaInfo_Types_FunctionAreaBase*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_SET_BASE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::FunctionAreaInfo* Clone()
		{
			return ((::Proto::FunctionAreaInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::FunctionAreaInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FunctionAreaInfo*&))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::FunctionAreaInfo_Types_FunctionAreaBase* get_Base()
		{
			return ((::Proto::FunctionAreaInfo_Types_FunctionAreaBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_GET_BASE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::FunctionAreaInfo_FunctionAreaDataOneofCase get_FunctionAreaDataCase()
		{
			return ((::Proto::FunctionAreaInfo_FunctionAreaDataOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_GET_FUNCTIONAREADATACASE_OFFSET))(this);
		}

		static ::Proto::FunctionAreaInfo* CreateInstance()
		{
			return ((::Proto::FunctionAreaInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Attachment(::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FunctionAreaInfo_Types_FunctionAreaAttachment*))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_SET_ATTACHMENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::FunctionAreaInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FunctionAreaInfo*&))((::PBYTE)hIl2Cpp + PROTO_FUNCTIONAREAINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
