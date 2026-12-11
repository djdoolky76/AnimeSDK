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
namespace Proto { class NpcVisitLimit; }
namespace System { class String; }

#define PROTO_NPCVISITLIMITDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DD8440)
#define PROTO_NPCVISITLIMITDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DD7AB0)
#define PROTO_NPCVISITLIMITDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DD8040)
#define PROTO_NPCVISITLIMITDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6DD8AB0)
#define PROTO_NPCVISITLIMITDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DD8780)
#define PROTO_NPCVISITLIMITDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DD7C90)
#define PROTO_NPCVISITLIMITDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DD7B60)
#define PROTO_NPCVISITLIMITDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DD7B70)
#define PROTO_NPCVISITLIMITDATA_GET_LIMITS_OFFSET UNITYSDK_OFFSET(0x6DD7AA0)
#define PROTO_NPCVISITLIMITDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DD7B20)
#define PROTO_NPCVISITLIMITDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DD84C0)
#define PROTO_NPCVISITLIMITDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DD83A0)
#define PROTO_NPCVISITLIMITDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DD8910)
#define PROTO_NPCVISITLIMITDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DD8730)
#define PROTO_NPCVISITLIMITDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DD8670)
#define PROTO_NPCVISITLIMITDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DD85F0)
#define PROTO_NPCVISITLIMITDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DD8450)
#define PROTO_NPCVISITLIMITDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DD8490)
#define PROTO_NPCVISITLIMITDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DD8410)
#define PROTO_NPCVISITLIMITDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DD8980)
#define PROTO_NPCVISITLIMITDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DD82D0)
#define PROTO_NPCVISITLIMITDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6DD8190)

namespace Proto
{
	inline static constexpr unsigned int NpcVisitLimitData_TypeDefinitionIndex = 27050;

	class NpcVisitLimitData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcVisitLimit*>** StaticGet__repeated_limits_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcVisitLimit*>**)Il2CppClass::FromTypeDefinitionIndex(NpcVisitLimitData_TypeDefinitionIndex)->GetStaticField(0x13DB8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcVisitLimitData_TypeDefinitionIndex)->GetStaticField(0x13DC0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcVisitLimit*>* limits_; // 0x20

		::System::Void _ctor(::Proto::NpcVisitLimitData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitLimitData*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcVisitLimit*>* get_Limits()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcVisitLimit*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA_GET_LIMITS_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcVisitLimitData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcVisitLimitData*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcVisitLimitData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitLimitData*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::NpcVisitLimitData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitLimitData*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcVisitLimitData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcVisitLimitData*&))((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::NpcVisitLimitData* CreateInstance()
		{
			return ((::Proto::NpcVisitLimitData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcVisitLimitData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitLimitData*&))((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::NpcVisitLimitData* Clone()
		{
			return ((::Proto::NpcVisitLimitData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITLIMITDATA_CLONE_OFFSET))(this);
		}
	};
}
