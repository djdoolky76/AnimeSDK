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

#define PROTO_GACHAMACHINEENTITYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EDA1E0)
#define PROTO_GACHAMACHINEENTITYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EDA260)
#define PROTO_GACHAMACHINEENTITYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7ED9E80)
#define PROTO_GACHAMACHINEENTITYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7EDA7D0)
#define PROTO_GACHAMACHINEENTITYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EDA470)
#define PROTO_GACHAMACHINEENTITYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7ED9D80)
#define PROTO_GACHAMACHINEENTITYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EDA930)
#define PROTO_GACHAMACHINEENTITYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EDA5B0)
#define PROTO_GACHAMACHINEENTITYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EDA3E0)
#define PROTO_GACHAMACHINEENTITYINFO_GET_REWARDINDEX_OFFSET UNITYSDK_OFFSET(0x7EDA6D0)
#define PROTO_GACHAMACHINEENTITYINFO_GET_REWARDITEMIDLIST_OFFSET UNITYSDK_OFFSET(0x7EDA3D0)
#define PROTO_GACHAMACHINEENTITYINFO_GET_TYPEID_OFFSET UNITYSDK_OFFSET(0x7EDA940)
#define PROTO_GACHAMACHINEENTITYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EDABE0)
#define PROTO_GACHAMACHINEENTITYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EDA8E0)
#define PROTO_GACHAMACHINEENTITYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EDA070)
#define PROTO_GACHAMACHINEENTITYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EDA420)
#define PROTO_GACHAMACHINEENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EDA6E0)
#define PROTO_GACHAMACHINEENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EDA950)
#define PROTO_GACHAMACHINEENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EDA570)
#define PROTO_GACHAMACHINEENTITYINFO_SET_REWARDINDEX_OFFSET UNITYSDK_OFFSET(0x7ED9F50)
#define PROTO_GACHAMACHINEENTITYINFO_SET_TYPEID_OFFSET UNITYSDK_OFFSET(0x7EDABD0)
#define PROTO_GACHAMACHINEENTITYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7ED9F60)
#define PROTO_GACHAMACHINEENTITYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EDABA0)
#define PROTO_GACHAMACHINEENTITYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7ED9F90)
#define PROTO_GACHAMACHINEENTITYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EDA840)
#define PROTO_GACHAMACHINEENTITYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7EDA1F0)

namespace Proto
{
	inline static constexpr unsigned int GachaMachineEntityInfo_TypeDefinitionIndex = 39595;

	class GachaMachineEntityInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_rewardItemIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GachaMachineEntityInfo_TypeDefinitionIndex)->GetStaticField(0x1ED80, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GachaMachineEntityInfo_TypeDefinitionIndex)->GetStaticField(0x1ED88, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* rewardItemIdList_; // 0x20
		::System::UInt32 typeId_; // 0x28
		::System::Int32 rewardIndex_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GachaMachineEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaMachineEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::GachaMachineEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaMachineEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_RewardIndex(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_SET_REWARDINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::GachaMachineEntityInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaMachineEntityInfo*&))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RewardItemIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_GET_REWARDITEMIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::GachaMachineEntityInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GachaMachineEntityInfo*&))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::GachaMachineEntityInfo* CreateInstance()
		{
			return ((::Proto::GachaMachineEntityInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_RewardIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_GET_REWARDINDEX_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::GachaMachineEntityInfo* Clone()
		{
			return ((::Proto::GachaMachineEntityInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::GachaMachineEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaMachineEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::GachaMachineEntityInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GachaMachineEntityInfo*))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TypeId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_GET_TYPEID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TypeId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_SET_TYPEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAMACHINEENTITYINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
