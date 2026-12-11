#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/RewardParam_DetailOneofCase.h"
#include "unitysdk/Proto/RewardParam_SizeScaleOptOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_REWARDPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x808AEE0)
#define PROTO_REWARDPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x808B180)
#define PROTO_REWARDPARAM_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x808A960)
#define PROTO_REWARDPARAM_CLEARSIZESCALEOPT_OFFSET UNITYSDK_OFFSET(0x808AEA0)
#define PROTO_REWARDPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x808AA40)
#define PROTO_REWARDPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x808B740)
#define PROTO_REWARDPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x808A840)
#define PROTO_REWARDPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x808A970)
#define PROTO_REWARDPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x808AAD0)
#define PROTO_REWARDPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x808A720)
#define PROTO_REWARDPARAM_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x808B7E0)
#define PROTO_REWARDPARAM_GET_ITEMID_OFFSET UNITYSDK_OFFSET(0x808B070)
#define PROTO_REWARDPARAM_GET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0x808B170)
#define PROTO_REWARDPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x808A6E0)
#define PROTO_REWARDPARAM_GET_SIZESCALEOPTCASE_OFFSET UNITYSDK_OFFSET(0x808AD60)
#define PROTO_REWARDPARAM_GET_SIZESCALE_OFFSET UNITYSDK_OFFSET(0x808AC70)
#define PROTO_REWARDPARAM_GET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x808AAE0)
#define PROTO_REWARDPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x808B6B0)
#define PROTO_REWARDPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x808AD70)
#define PROTO_REWARDPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x808B300)
#define PROTO_REWARDPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x808A8F0)
#define PROTO_REWARDPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x808AEF0)
#define PROTO_REWARDPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x808B430)
#define PROTO_REWARDPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x808B030)
#define PROTO_REWARDPARAM_SET_ITEMID_OFFSET UNITYSDK_OFFSET(0x808B080)
#define PROTO_REWARDPARAM_SET_ITEMNUM_OFFSET UNITYSDK_OFFSET(0x808B160)
#define PROTO_REWARDPARAM_SET_SIZESCALE_OFFSET UNITYSDK_OFFSET(0x808AD30)
#define PROTO_REWARDPARAM_SET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x808AC40)
#define PROTO_REWARDPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x808B7B0)
#define PROTO_REWARDPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x808AEB0)
#define PROTO_REWARDPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x808B090)
#define PROTO_REWARDPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x808A940)
#define PROTO_REWARDPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x808ABA0)

namespace Proto
{
	inline static constexpr unsigned int RewardParam_TypeDefinitionIndex = 40600;

	class RewardParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RewardParam_TypeDefinitionIndex)->GetStaticField(0x1BD58, 2);
		}
		::System::Object* sizeScaleOpt_; // 0x20
		::System::Object* detail_; // 0x28
		::Proto::RewardParam_SizeScaleOptOneofCase sizeScaleOptCase_; // 0x30
		::System::UInt32 itemNum_; // 0x34
		::Proto::RewardParam_DetailOneofCase detailCase_; // 0x38
		::System::UInt32 itemId_; // 0x3C

		::System::Void _ctor(::Proto::RewardParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardParam*))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::RewardParam* CreateInstance()
		{
			return ((::Proto::RewardParam*(*)())((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_CREATEINSTANCE_OFFSET))();
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RewardParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardParam*))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::RewardParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RewardParam*))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_StarLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_GET_STARLEVEL_OFFSET))(this);
		}

		::Proto::RewardParam_SizeScaleOptOneofCase get_SizeScaleOptCase()
		{
			return ((::Proto::RewardParam_SizeScaleOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_GET_SIZESCALEOPTCASE_OFFSET))(this);
		}

		::System::Double get_SizeScale()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_GET_SIZESCALE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void ClearSizeScaleOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_CLEARSIZESCALEOPT_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_ItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_GET_ITEMID_OFFSET))(this);
		}

		::System::Void set_ItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_SET_ITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ItemNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_SET_ITEMNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ItemNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_GET_ITEMNUM_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_SizeScale(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_SET_SIZESCALE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::RewardParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardParam*&))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::RewardParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardParam*))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_StarLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_SET_STARLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::RewardParam* Clone()
		{
			return ((::Proto::RewardParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_TOSTRING_OFFSET))(this);
		}

		::Proto::RewardParam_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::RewardParam_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_GET_DETAILCASE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RewardParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RewardParam*&))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REWARDPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
