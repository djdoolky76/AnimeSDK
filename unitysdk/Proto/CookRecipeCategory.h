#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ConditionTreeNode; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PROTO_COOKRECIPECATEGORY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68D18D0)
#define PROTO_COOKRECIPECATEGORY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68D1A40)
#define PROTO_COOKRECIPECATEGORY_CLEAR_OFFSET UNITYSDK_OFFSET(0x68D1BD0)
#define PROTO_COOKRECIPECATEGORY_CLONE_OFFSET UNITYSDK_OFFSET(0x68D25C0)
#define PROTO_COOKRECIPECATEGORY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68D1730)
#define PROTO_COOKRECIPECATEGORY_CUSTOMCLEAR_OFFSET UNITYSDK_OFFSET(0x68D2490)
#define PROTO_COOKRECIPECATEGORY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68D1FC0)
#define PROTO_COOKRECIPECATEGORY_EQUALS_OFFSET UNITYSDK_OFFSET(0x68D2930)
#define PROTO_COOKRECIPECATEGORY_GET_CONDITIONGROUPCONFIGGUID_OFFSET UNITYSDK_OFFSET(0x68D1890)
#define PROTO_COOKRECIPECATEGORY_GET_CONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x68D2950)
#define PROTO_COOKRECIPECATEGORY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68D22D0)
#define PROTO_COOKRECIPECATEGORY_GET_ID_OFFSET UNITYSDK_OFFSET(0x68D2940)
#define PROTO_COOKRECIPECATEGORY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68D2900)
#define PROTO_COOKRECIPECATEGORY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68D24C0)
#define PROTO_COOKRECIPECATEGORY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68D2160)
#define PROTO_COOKRECIPECATEGORY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68D1DF0)
#define PROTO_COOKRECIPECATEGORY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68D17E0)
#define PROTO_COOKRECIPECATEGORY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68D18E0)
#define PROTO_COOKRECIPECATEGORY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68D26C0)
#define PROTO_COOKRECIPECATEGORY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68D22A0)
#define PROTO_COOKRECIPECATEGORY_SET_CONDITIONGROUPCONFIGGUID_OFFSET UNITYSDK_OFFSET(0x68D2150)
#define PROTO_COOKRECIPECATEGORY_SET_CONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x68D2290)
#define PROTO_COOKRECIPECATEGORY_SET_ID_OFFSET UNITYSDK_OFFSET(0x68D25B0)
#define PROTO_COOKRECIPECATEGORY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68D1CF0)
#define PROTO_COOKRECIPECATEGORY_WRITETO_OFFSET UNITYSDK_OFFSET(0x68D18A0)
#define PROTO_COOKRECIPECATEGORY__CCTOR_OFFSET UNITYSDK_OFFSET(0x68D23F0)
#define PROTO_COOKRECIPECATEGORY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68D1820)
#define PROTO_COOKRECIPECATEGORY__CTOR_OFFSET UNITYSDK_OFFSET(0x68D1D20)

namespace Proto
{
	inline static constexpr unsigned int CookRecipeCategory_TypeDefinitionIndex = 32026;

	class CookRecipeCategory : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CookRecipeCategory_TypeDefinitionIndex)->GetStaticField(0x18170, 2);
		}
		::Proto::ConditionTreeNode* conditionTree_; // 0x20
		::System::Collections::Generic::List_1<::System::UInt64>* guids; // 0x28
		::System::UInt32 id_; // 0x30
		::System::Byte _padding0[0x4];
		::System::UInt64 conditionGroupConfigGuid_; // 0x38

		::System::Void _ctor(::Proto::CookRecipeCategory* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeCategory*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY__CCTOR_OFFSET))();
		}

		static ::Proto::CookRecipeCategory* CreateInstance()
		{
			return ((::Proto::CookRecipeCategory*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_ConditionGroupConfigGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_GET_CONDITIONGROUPCONFIGGUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CookRecipeCategory*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CookRecipeCategory*&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CookRecipeCategory*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeCategory*&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_ConditionGroupConfigGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_SET_CONDITIONGROUPCONFIGGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ConditionTree(::Proto::ConditionTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_SET_CONDITIONTREE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::CookRecipeCategory* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeCategory*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void CustomClear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_CUSTOMCLEAR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CookRecipeCategory* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CookRecipeCategory*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CookRecipeCategory* Clone()
		{
			return ((::Proto::CookRecipeCategory*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CookRecipeCategory* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CookRecipeCategory*))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_GET_ID_OFFSET))(this);
		}

		::Proto::ConditionTreeNode* get_ConditionTree()
		{
			return ((::Proto::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOKRECIPECATEGORY_GET_CONDITIONTREE_OFFSET))(this);
		}
	};
}
