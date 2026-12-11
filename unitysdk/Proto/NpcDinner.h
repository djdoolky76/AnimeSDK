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
namespace Proto { class RewardItemData; }
namespace System { class String; }

#define PROTO_NPCDINNER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7435C10)
#define PROTO_NPCDINNER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74358A0)
#define PROTO_NPCDINNER_CLEAR_OFFSET UNITYSDK_OFFSET(0x7435590)
#define PROTO_NPCDINNER_CLONE_OFFSET UNITYSDK_OFFSET(0x7435230)
#define PROTO_NPCDINNER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7436340)
#define PROTO_NPCDINNER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7435320)
#define PROTO_NPCDINNER_EQUALS_OFFSET UNITYSDK_OFFSET(0x74361A0)
#define PROTO_NPCDINNER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7435AA0)
#define PROTO_NPCDINNER_GET_ISSTARTDINNER_OFFSET UNITYSDK_OFFSET(0x7435180)
#define PROTO_NPCDINNER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74361E0)
#define PROTO_NPCDINNER_GET_REWARDITEMLIST_OFFSET UNITYSDK_OFFSET(0x7435C50)
#define PROTO_NPCDINNER_GET_REWARDLEVEL_OFFSET UNITYSDK_OFFSET(0x7436190)
#define PROTO_NPCDINNER_GET_SELECTEDTAGIDVEC_OFFSET UNITYSDK_OFFSET(0x7435BC0)
#define PROTO_NPCDINNER_GET_SELECTENTITYGUIDLIST_OFFSET UNITYSDK_OFFSET(0x7435310)
#define PROTO_NPCDINNER_GET_SELECTTAGID_OFFSET UNITYSDK_OFFSET(0x7435FE0)
#define PROTO_NPCDINNER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7435760)
#define PROTO_NPCDINNER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74350C0)
#define PROTO_NPCDINNER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74352A0)
#define PROTO_NPCDINNER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7435C60)
#define PROTO_NPCDINNER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7435FF0)
#define PROTO_NPCDINNER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7435CB0)
#define PROTO_NPCDINNER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74361B0)
#define PROTO_NPCDINNER_SET_ISSTARTDINNER_OFFSET UNITYSDK_OFFSET(0x7435890)
#define PROTO_NPCDINNER_SET_REWARDLEVEL_OFFSET UNITYSDK_OFFSET(0x74363C0)
#define PROTO_NPCDINNER_SET_SELECTTAGID_OFFSET UNITYSDK_OFFSET(0x7435BD0)
#define PROTO_NPCDINNER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7435C20)
#define PROTO_NPCDINNER_WRITETO_OFFSET UNITYSDK_OFFSET(0x7435BE0)
#define PROTO_NPCDINNER__CCTOR_OFFSET UNITYSDK_OFFSET(0x7436210)
#define PROTO_NPCDINNER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7435190)
#define PROTO_NPCDINNER__CTOR_OFFSET UNITYSDK_OFFSET(0x7434F80)

namespace Proto
{
	inline static constexpr unsigned int NpcDinner_TypeDefinitionIndex = 37416;

	class NpcDinner : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::RewardItemData*>** StaticGet__repeated_rewardItemList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RewardItemData*>**)Il2CppClass::FromTypeDefinitionIndex(NpcDinner_TypeDefinitionIndex)->GetStaticField(0x116C8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_selectedTagIdVec_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcDinner_TypeDefinitionIndex)->GetStaticField(0x116D0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDinner_TypeDefinitionIndex)->GetStaticField(0x116D8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_selectEntityGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(NpcDinner_TypeDefinitionIndex)->GetStaticField(0x116E0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>* rewardItemList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* selectEntityGuidList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* selectedTagIdVec_; // 0x30
		::System::UInt32 selectTagId_; // 0x38
		::System::UInt32 rewardLevel_; // 0x3C
		::System::Boolean isStartDinner_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcDinner* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDinner*))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDINNER__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::NpcDinner* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDinner*))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsStartDinner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_GET_ISSTARTDINNER_OFFSET))(this);
		}

		::Proto::NpcDinner* Clone()
		{
			return ((::Proto::NpcDinner*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_SelectEntityGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_GET_SELECTENTITYGUIDLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcDinner* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDinner*))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsStartDinner(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_SET_ISSTARTDINNER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::NpcDinner*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDinner*&))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_SelectedTagIdVec()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_GET_SELECTEDTAGIDVEC_OFFSET))(this);
		}

		::System::Void set_SelectTagId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_SET_SELECTTAGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>* get_RewardItemList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RewardItemData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_GET_REWARDITEMLIST_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDinner*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDinner*&))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SelectTagId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_GET_SELECTTAGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_RewardLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_GET_REWARDLEVEL_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcDinner* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDinner*))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::NpcDinner* CreateInstance()
		{
			return ((::Proto::NpcDinner*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_RewardLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCDINNER_SET_REWARDLEVEL_OFFSET))(this, E195662459BB85EA);
		}
	};
}
