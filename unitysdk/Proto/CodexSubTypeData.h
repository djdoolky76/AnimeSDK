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
namespace Proto { class CodexSubTypeProgressGoalData; }
namespace System { class String; }

#define PROTO_CODEXSUBTYPEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7182510)
#define PROTO_CODEXSUBTYPEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7183290)
#define PROTO_CODEXSUBTYPEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7182EB0)
#define PROTO_CODEXSUBTYPEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7182CF0)
#define PROTO_CODEXSUBTYPEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7183170)
#define PROTO_CODEXSUBTYPEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7182AE0)
#define PROTO_CODEXSUBTYPEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7183150)
#define PROTO_CODEXSUBTYPEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7182710)
#define PROTO_CODEXSUBTYPEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x7183160)
#define PROTO_CODEXSUBTYPEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7182CC0)
#define PROTO_CODEXSUBTYPEDATA_GET_PROGRESSGOALLIST_OFFSET UNITYSDK_OFFSET(0x7182830)
#define PROTO_CODEXSUBTYPEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7182D40)
#define PROTO_CODEXSUBTYPEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7182870)
#define PROTO_CODEXSUBTYPEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7182A90)
#define PROTO_CODEXSUBTYPEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71829A0)
#define PROTO_CODEXSUBTYPEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71829E0)
#define PROTO_CODEXSUBTYPEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7183010)
#define PROTO_CODEXSUBTYPEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71826E0)
#define PROTO_CODEXSUBTYPEDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x7183280)
#define PROTO_CODEXSUBTYPEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7182840)
#define PROTO_CODEXSUBTYPEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x71824E0)
#define PROTO_CODEXSUBTYPEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7182DC0)
#define PROTO_CODEXSUBTYPEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7182630)
#define PROTO_CODEXSUBTYPEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7182520)

namespace Proto
{
	inline static constexpr unsigned int CodexSubTypeData_TypeDefinitionIndex = 36225;

	class CodexSubTypeData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::CodexSubTypeProgressGoalData*>** StaticGet__repeated_progressGoalList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CodexSubTypeProgressGoalData*>**)Il2CppClass::FromTypeDefinitionIndex(CodexSubTypeData_TypeDefinitionIndex)->GetStaticField(0x1B520, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexSubTypeData_TypeDefinitionIndex)->GetStaticField(0x1B528, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexSubTypeProgressGoalData*>* progressGoalList_; // 0x20
		::System::UInt32 id_; // 0x28

		::System::Void _ctor(::Proto::CodexSubTypeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSubTypeData*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexSubTypeProgressGoalData*>* get_ProgressGoalList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexSubTypeProgressGoalData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA_GET_PROGRESSGOALLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexSubTypeData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexSubTypeData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::CodexSubTypeData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSubTypeData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA_GET_PARSER_OFFSET))();
		}

		::Proto::CodexSubTypeData* Clone()
		{
			return ((::Proto::CodexSubTypeData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CodexSubTypeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSubTypeData*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::CodexSubTypeData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSubTypeData*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::CodexSubTypeData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexSubTypeData*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA_GET_ID_OFFSET))(this);
		}

		static ::Proto::CodexSubTypeData* CreateInstance()
		{
			return ((::Proto::CodexSubTypeData*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATA_CALCULATESIZE_OFFSET))(this);
		}
	};
}
