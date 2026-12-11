#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_OPENSTATECONDITION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62F7600)
#define PROTO_OPENSTATECONDITION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62F7C80)
#define PROTO_OPENSTATECONDITION_CLEAR_OFFSET UNITYSDK_OFFSET(0x62F79E0)
#define PROTO_OPENSTATECONDITION_CLONE_OFFSET UNITYSDK_OFFSET(0x62F7650)
#define PROTO_OPENSTATECONDITION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62F7C10)
#define PROTO_OPENSTATECONDITION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62F7930)
#define PROTO_OPENSTATECONDITION_EQUALS_OFFSET UNITYSDK_OFFSET(0x62F7920)
#define PROTO_OPENSTATECONDITION_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x62F7A70)
#define PROTO_OPENSTATECONDITION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62F74F0)
#define PROTO_OPENSTATECONDITION_GET_ISSATISFIED_OFFSET UNITYSDK_OFFSET(0x62F7C00)
#define PROTO_OPENSTATECONDITION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62F7E30)
#define PROTO_OPENSTATECONDITION_GET_SATISFYTIME_OFFSET UNITYSDK_OFFSET(0x62F7BF0)
#define PROTO_OPENSTATECONDITION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62F7E60)
#define PROTO_OPENSTATECONDITION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62F7A80)
#define PROTO_OPENSTATECONDITION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62F7740)
#define PROTO_OPENSTATECONDITION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62F7610)
#define PROTO_OPENSTATECONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62F7880)
#define PROTO_OPENSTATECONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62F7E90)
#define PROTO_OPENSTATECONDITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62F74C0)
#define PROTO_OPENSTATECONDITION_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x62F7BE0)
#define PROTO_OPENSTATECONDITION_SET_ISSATISFIED_OFFSET UNITYSDK_OFFSET(0x62F74A0)
#define PROTO_OPENSTATECONDITION_SET_SATISFYTIME_OFFSET UNITYSDK_OFFSET(0x62F74B0)
#define PROTO_OPENSTATECONDITION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62F7BB0)
#define PROTO_OPENSTATECONDITION_WRITETO_OFFSET UNITYSDK_OFFSET(0x62F75D0)
#define PROTO_OPENSTATECONDITION__CCTOR_OFFSET UNITYSDK_OFFSET(0x62F7D90)
#define PROTO_OPENSTATECONDITION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62F7830)
#define PROTO_OPENSTATECONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0x62F75B0)

namespace Proto
{
	inline static constexpr unsigned int OpenStateCondition_TypeDefinitionIndex = 28895;

	class OpenStateCondition : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OpenStateCondition_TypeDefinitionIndex)->GetStaticField(0x12B20, 2);
		}
		::System::Boolean isSatisfied_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 configId_; // 0x24
		::System::UInt32 satisfyTime_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::OpenStateCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateCondition*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION__CCTOR_OFFSET))();
		}

		::System::Void set_IsSatisfied(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_SET_ISSATISFIED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SatisfyTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_SET_SATISFYTIME_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::OpenStateCondition*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::OpenStateCondition*&))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::OpenStateCondition* Clone()
		{
			return ((::Proto::OpenStateCondition*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::OpenStateCondition* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::OpenStateCondition*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::OpenStateCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateCondition*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::OpenStateCondition*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateCondition*&))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_SatisfyTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_GET_SATISFYTIME_OFFSET))(this);
		}

		::System::Boolean get_IsSatisfied()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_GET_ISSATISFIED_OFFSET))(this);
		}

		static ::Proto::OpenStateCondition* CreateInstance()
		{
			return ((::Proto::OpenStateCondition*(*)())((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::OpenStateCondition* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OpenStateCondition*))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_OPENSTATECONDITION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
