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

#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x750F040)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x750F5F0)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_CLEAR_OFFSET UNITYSDK_OFFSET(0x750EDA0)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_CLONE_OFFSET UNITYSDK_OFFSET(0x750BD20)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x750D430)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x750EC10)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_EQUALS_OFFSET UNITYSDK_OFFSET(0x750F350)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x750EF60)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_GET_DISCOUNTID_OFFSET UNITYSDK_OFFSET(0x750F310)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x750EF30)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_GET_RELEASETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x750F330)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_GET_UNLOCKCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x750F2F0)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x750F770)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x750D4C0)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x750F0F0)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x750EEC0)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x750F8A0)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x750F3C0)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x750F010)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_SET_DISCOUNTID_OFFSET UNITYSDK_OFFSET(0x750F320)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_SET_RELEASETIMESTAMP_OFFSET UNITYSDK_OFFSET(0x750F340)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_SET_UNLOCKCONDITIONTREE_OFFSET UNITYSDK_OFFSET(0x750F300)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x750F360)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER_WRITETO_OFFSET UNITYSDK_OFFSET(0x750F390)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x750FA00)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x750F050)
#define PROTO_HOUSEORDER_TYPES_RELEASEDORDER__CTOR_OFFSET UNITYSDK_OFFSET(0x750EF10)

namespace Proto
{
	inline static constexpr unsigned int HouseOrder_Types_ReleasedOrder_TypeDefinitionIndex = 37892;

	class HouseOrder_Types_ReleasedOrder : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HouseOrder_Types_ReleasedOrder_TypeDefinitionIndex)->GetStaticField(0x1C9F0, 2);
		}
		::Proto::ConditionTreeNode* unlockConditionTree_; // 0x20
		::System::Int64 releaseTimestamp_; // 0x28
		::System::UInt32 discountId_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::HouseOrder_Types_ReleasedOrder* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder_Types_ReleasedOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::HouseOrder_Types_ReleasedOrder* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder_Types_ReleasedOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::HouseOrder_Types_ReleasedOrder* CreateInstance()
		{
			return ((::Proto::HouseOrder_Types_ReleasedOrder*(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::HouseOrder_Types_ReleasedOrder*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HouseOrder_Types_ReleasedOrder*&))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::HouseOrder_Types_ReleasedOrder* Clone()
		{
			return ((::Proto::HouseOrder_Types_ReleasedOrder*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::HouseOrder_Types_ReleasedOrder*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder_Types_ReleasedOrder*&))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::ConditionTreeNode* get_UnlockConditionTree()
		{
			return ((::Proto::ConditionTreeNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_GET_UNLOCKCONDITIONTREE_OFFSET))(this);
		}

		::System::Void set_UnlockConditionTree(::Proto::ConditionTreeNode* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConditionTreeNode*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_SET_UNLOCKCONDITIONTREE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_DiscountId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_GET_DISCOUNTID_OFFSET))(this);
		}

		::System::Void set_DiscountId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_SET_DISCOUNTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_ReleaseTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_GET_RELEASETIMESTAMP_OFFSET))(this);
		}

		::System::Void set_ReleaseTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_SET_RELEASETIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::HouseOrder_Types_ReleasedOrder* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HouseOrder_Types_ReleasedOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::HouseOrder_Types_ReleasedOrder* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder_Types_ReleasedOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TYPES_RELEASEDORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
