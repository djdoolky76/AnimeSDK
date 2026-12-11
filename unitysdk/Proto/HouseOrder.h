#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/HouseOrder_ConstructionStatusOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CoBuildRecord; }
namespace Proto { class HouseOrder_Types_CompletedOrder; }
namespace Proto { class HouseOrder_Types_ConstructingOrder; }
namespace Proto { class HouseOrder_Types_DepositingOrder; }
namespace Proto { class HouseOrder_Types_ReleasedOrder; }
namespace Proto { class HouseOrder_Types_UnlockOrder; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_HOUSEORDER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x750B550)
#define PROTO_HOUSEORDER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x750C7E0)
#define PROTO_HOUSEORDER_CLEARCONSTRUCTIONSTATUS_OFFSET UNITYSDK_OFFSET(0x750EB70)
#define PROTO_HOUSEORDER_CLEAR_OFFSET UNITYSDK_OFFSET(0x750BAD0)
#define PROTO_HOUSEORDER_CLONE_OFFSET UNITYSDK_OFFSET(0x750C1E0)
#define PROTO_HOUSEORDER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x750E260)
#define PROTO_HOUSEORDER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x750B560)
#define PROTO_HOUSEORDER_EQUALS_OFFSET UNITYSDK_OFFSET(0x750DA30)
#define PROTO_HOUSEORDER_GET_COBUILDRECORDLIST_OFFSET UNITYSDK_OFFSET(0x750E240)
#define PROTO_HOUSEORDER_GET_COLORID_OFFSET UNITYSDK_OFFSET(0x750C190)
#define PROTO_HOUSEORDER_GET_COMPLETEDORDER_OFFSET UNITYSDK_OFFSET(0x750C040)
#define PROTO_HOUSEORDER_GET_CONSTRUCTINGORDER_OFFSET UNITYSDK_OFFSET(0x750BF70)
#define PROTO_HOUSEORDER_GET_CONSTRUCTIONSTATUSCASE_OFFSET UNITYSDK_OFFSET(0x750EB80)
#define PROTO_HOUSEORDER_GET_DEPOSITINGORDER_OFFSET UNITYSDK_OFFSET(0x750BEB0)
#define PROTO_HOUSEORDER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x750E3C0)
#define PROTO_HOUSEORDER_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x750E250)
#define PROTO_HOUSEORDER_GET_ID_OFFSET UNITYSDK_OFFSET(0x750EB90)
#define PROTO_HOUSEORDER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x750DAF0)
#define PROTO_HOUSEORDER_GET_RELEASEDORDER_OFFSET UNITYSDK_OFFSET(0x750BCF0)
#define PROTO_HOUSEORDER_GET_TARGETENTITYGUID_OFFSET UNITYSDK_OFFSET(0x750E3B0)
#define PROTO_HOUSEORDER_GET_TARGETENTITYSCENEID_OFFSET UNITYSDK_OFFSET(0x750EC00)
#define PROTO_HOUSEORDER_GET_TARGETENTITYSCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x750C1B0)
#define PROTO_HOUSEORDER_GET_UNLOCKORDER_OFFSET UNITYSDK_OFFSET(0x750BE10)
#define PROTO_HOUSEORDER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x750CE40)
#define PROTO_HOUSEORDER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x750C6B0)
#define PROTO_HOUSEORDER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x750C230)
#define PROTO_HOUSEORDER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x750E370)
#define PROTO_HOUSEORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x750E4F0)
#define PROTO_HOUSEORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x750DB20)
#define PROTO_HOUSEORDER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x750EBD0)
#define PROTO_HOUSEORDER_SET_COLORID_OFFSET UNITYSDK_OFFSET(0x750C1A0)
#define PROTO_HOUSEORDER_SET_COMPLETEDORDER_OFFSET UNITYSDK_OFFSET(0x750C170)
#define PROTO_HOUSEORDER_SET_CONSTRUCTINGORDER_OFFSET UNITYSDK_OFFSET(0x750C020)
#define PROTO_HOUSEORDER_SET_DEPOSITINGORDER_OFFSET UNITYSDK_OFFSET(0x750BF50)
#define PROTO_HOUSEORDER_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x750CD30)
#define PROTO_HOUSEORDER_SET_ID_OFFSET UNITYSDK_OFFSET(0x750C1D0)
#define PROTO_HOUSEORDER_SET_RELEASEDORDER_OFFSET UNITYSDK_OFFSET(0x750BDF0)
#define PROTO_HOUSEORDER_SET_TARGETENTITYGUID_OFFSET UNITYSDK_OFFSET(0x750E4E0)
#define PROTO_HOUSEORDER_SET_TARGETENTITYSCENEID_OFFSET UNITYSDK_OFFSET(0x750CE30)
#define PROTO_HOUSEORDER_SET_TARGETENTITYSCENEINSTANCEID_OFFSET UNITYSDK_OFFSET(0x750C1C0)
#define PROTO_HOUSEORDER_SET_UNLOCKORDER_OFFSET UNITYSDK_OFFSET(0x750BE90)
#define PROTO_HOUSEORDER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x750EBA0)
#define PROTO_HOUSEORDER_WRITETO_OFFSET UNITYSDK_OFFSET(0x750B520)
#define PROTO_HOUSEORDER__CCTOR_OFFSET UNITYSDK_OFFSET(0x750CD40)
#define PROTO_HOUSEORDER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x750DA40)
#define PROTO_HOUSEORDER__CTOR_OFFSET UNITYSDK_OFFSET(0x750C280)

namespace Proto
{
	inline static constexpr unsigned int HouseOrder_TypeDefinitionIndex = 37904;

	class HouseOrder : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::CoBuildRecord*>** StaticGet__repeated_coBuildRecordList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CoBuildRecord*>**)Il2CppClass::FromTypeDefinitionIndex(HouseOrder_TypeDefinitionIndex)->GetStaticField(0x1C9C0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HouseOrder_TypeDefinitionIndex)->GetStaticField(0x1C9C8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CoBuildRecord*>* coBuildRecordList_; // 0x20
		::System::Object* constructionStatus_; // 0x28
		::System::UInt64 targetEntityGuid_; // 0x30
		::System::UInt32 id_; // 0x38
		::System::UInt32 targetEntitySceneId_; // 0x3C
		::System::UInt64 targetEntitySceneInstanceId_; // 0x40
		::System::UInt32 groupId_; // 0x48
		::System::UInt32 colorId_; // 0x4C
		::Proto::HouseOrder_ConstructionStatusOneofCase constructionStatusCase_; // 0x50

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::HouseOrder* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::HouseOrder* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ColorId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_GET_COLORID_OFFSET))(this);
		}

		::System::Void set_ColorId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_SET_COLORID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::HouseOrder_Types_DepositingOrder* get_DepositingOrder()
		{
			return ((::Proto::HouseOrder_Types_DepositingOrder*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_GET_DEPOSITINGORDER_OFFSET))(this);
		}

		::System::UInt64 get_TargetEntitySceneInstanceId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_GET_TARGETENTITYSCENEINSTANCEID_OFFSET))(this);
		}

		::System::Void set_TargetEntitySceneInstanceId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_SET_TARGETENTITYSCENEINSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::HouseOrder* Clone()
		{
			return ((::Proto::HouseOrder*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_TargetEntitySceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_SET_TARGETENTITYSCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::HouseOrder* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::HouseOrder* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HouseOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_GET_PARSER_OFFSET))();
		}

		::System::Void set_ReleasedOrder(::Proto::HouseOrder_Types_ReleasedOrder* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder_Types_ReleasedOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_SET_RELEASEDORDER_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::HouseOrder_Types_CompletedOrder* get_CompletedOrder()
		{
			return ((::Proto::HouseOrder_Types_CompletedOrder*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_GET_COMPLETEDORDER_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CoBuildRecord*>* get_CoBuildRecordList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CoBuildRecord*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_GET_COBUILDRECORDLIST_OFFSET))(this);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_GET_GROUPID_OFFSET))(this);
		}

		::System::Void set_DepositingOrder(::Proto::HouseOrder_Types_DepositingOrder* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder_Types_DepositingOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_SET_DEPOSITINGORDER_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::HouseOrder_Types_ConstructingOrder* get_ConstructingOrder()
		{
			return ((::Proto::HouseOrder_Types_ConstructingOrder*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_GET_CONSTRUCTINGORDER_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::HouseOrder*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder*&))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::HouseOrder* CreateInstance()
		{
			return ((::Proto::HouseOrder*(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_CREATEINSTANCE_OFFSET))();
		}

		::Proto::HouseOrder_Types_UnlockOrder* get_UnlockOrder()
		{
			return ((::Proto::HouseOrder_Types_UnlockOrder*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_GET_UNLOCKORDER_OFFSET))(this);
		}

		::System::UInt64 get_TargetEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_GET_TARGETENTITYGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_TargetEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_SET_TARGETENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UnlockOrder(::Proto::HouseOrder_Types_UnlockOrder* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder_Types_UnlockOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_SET_UNLOCKORDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::HouseOrder*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HouseOrder*&))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::HouseOrder_Types_ReleasedOrder* get_ReleasedOrder()
		{
			return ((::Proto::HouseOrder_Types_ReleasedOrder*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_GET_RELEASEDORDER_OFFSET))(this);
		}

		::System::Void ClearConstructionStatus()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_CLEARCONSTRUCTIONSTATUS_OFFSET))(this);
		}

		::Proto::HouseOrder_ConstructionStatusOneofCase get_ConstructionStatusCase()
		{
			return ((::Proto::HouseOrder_ConstructionStatusOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_GET_CONSTRUCTIONSTATUSCASE_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_GET_ID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_TargetEntitySceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_GET_TARGETENTITYSCENEID_OFFSET))(this);
		}

		::System::Void set_CompletedOrder(::Proto::HouseOrder_Types_CompletedOrder* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder_Types_CompletedOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_SET_COMPLETEDORDER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ConstructingOrder(::Proto::HouseOrder_Types_ConstructingOrder* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HouseOrder_Types_ConstructingOrder*))((::PBYTE)hIl2Cpp + PROTO_HOUSEORDER_SET_CONSTRUCTINGORDER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
