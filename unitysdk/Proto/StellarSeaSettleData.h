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
namespace Proto { class StellarSeaEnteredStarData; }
namespace System { class String; }

#define PROTO_STELLARSEASETTLEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CA4070)
#define PROTO_STELLARSEASETTLEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CA46F0)
#define PROTO_STELLARSEASETTLEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CA5530)
#define PROTO_STELLARSEASETTLEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7CA3E60)
#define PROTO_STELLARSEASETTLEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CA4B50)
#define PROTO_STELLARSEASETTLEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CA4C40)
#define PROTO_STELLARSEASETTLEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CA4F50)
#define PROTO_STELLARSEASETTLEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CA45D0)
#define PROTO_STELLARSEASETTLEDATA_GET_ENTEREDSTARLIST_OFFSET UNITYSDK_OFFSET(0x7CA5520)
#define PROTO_STELLARSEASETTLEDATA_GET_ISNEWGALAXY_OFFSET UNITYSDK_OFFSET(0x7CA5780)
#define PROTO_STELLARSEASETTLEDATA_GET_MAXREACHEDLAYER_OFFSET UNITYSDK_OFFSET(0x7CA45C0)
#define PROTO_STELLARSEASETTLEDATA_GET_OBTAINEDDROPNUM_OFFSET UNITYSDK_OFFSET(0x7CA5730)
#define PROTO_STELLARSEASETTLEDATA_GET_OPENEDADVANCEDCHESTNUM_OFFSET UNITYSDK_OFFSET(0x7CA4020)
#define PROTO_STELLARSEASETTLEDATA_GET_OPENEDCHESTNUM_OFFSET UNITYSDK_OFFSET(0x7CA4A50)
#define PROTO_STELLARSEASETTLEDATA_GET_OPENEDNORMALCHESTNUM_OFFSET UNITYSDK_OFFSET(0x7CA45A0)
#define PROTO_STELLARSEASETTLEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CA5740)
#define PROTO_STELLARSEASETTLEDATA_GET_REACHEDNEWLAYERIDLIST_OFFSET UNITYSDK_OFFSET(0x7CA4F10)
#define PROTO_STELLARSEASETTLEDATA_GET_REACHEDNEWLAYERLIST_OFFSET UNITYSDK_OFFSET(0x7CA5790)
#define PROTO_STELLARSEASETTLEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CA57A0)
#define PROTO_STELLARSEASETTLEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CA4A60)
#define PROTO_STELLARSEASETTLEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CA3EF0)
#define PROTO_STELLARSEASETTLEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CA4BF0)
#define PROTO_STELLARSEASETTLEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CA4360)
#define PROTO_STELLARSEASETTLEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CA4FA0)
#define PROTO_STELLARSEASETTLEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CA4F60)
#define PROTO_STELLARSEASETTLEDATA_SET_ISNEWGALAXY_OFFSET UNITYSDK_OFFSET(0x7CA4590)
#define PROTO_STELLARSEASETTLEDATA_SET_MAXREACHEDLAYER_OFFSET UNITYSDK_OFFSET(0x7CA41F0)
#define PROTO_STELLARSEASETTLEDATA_SET_OBTAINEDDROPNUM_OFFSET UNITYSDK_OFFSET(0x7CA45B0)
#define PROTO_STELLARSEASETTLEDATA_SET_OPENEDADVANCEDCHESTNUM_OFFSET UNITYSDK_OFFSET(0x7CA3E50)
#define PROTO_STELLARSEASETTLEDATA_SET_OPENEDCHESTNUM_OFFSET UNITYSDK_OFFSET(0x7CA4030)
#define PROTO_STELLARSEASETTLEDATA_SET_OPENEDNORMALCHESTNUM_OFFSET UNITYSDK_OFFSET(0x7CA4B40)
#define PROTO_STELLARSEASETTLEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CA4F20)
#define PROTO_STELLARSEASETTLEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CA4040)
#define PROTO_STELLARSEASETTLEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CA4200)
#define PROTO_STELLARSEASETTLEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CA4080)
#define PROTO_STELLARSEASETTLEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7CA3F60)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaSettleData_TypeDefinitionIndex = 38561;

	class StellarSeaSettleData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_reachedNewLayerIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaSettleData_TypeDefinitionIndex)->GetStaticField(0x14AB0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaEnteredStarData*>** StaticGet__repeated_enteredStarList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaEnteredStarData*>**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaSettleData_TypeDefinitionIndex)->GetStaticField(0x14AB8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaSettleData_TypeDefinitionIndex)->GetStaticField(0x14AC0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_reachedNewLayerList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaSettleData_TypeDefinitionIndex)->GetStaticField(0x14AC8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaEnteredStarData*>* enteredStarList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* reachedNewLayerList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* reachedNewLayerIdList_; // 0x30
		::System::UInt32 openedNormalChestNum_; // 0x38
		::System::Boolean isNewGalaxy_; // 0x3C
		::System::Byte _padding0[0x3];
		::System::UInt32 obtainedDropNum_; // 0x40
		::System::UInt32 openedChestNum_; // 0x44
		::System::UInt32 openedAdvancedChestNum_; // 0x48
		::System::UInt32 maxReachedLayer_; // 0x4C

		::System::Void _ctor(::Proto::StellarSeaSettleData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSettleData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void set_OpenedAdvancedChestNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_SET_OPENEDADVANCEDCHESTNUM_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StellarSeaSettleData* Clone()
		{
			return ((::Proto::StellarSeaSettleData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_OpenedAdvancedChestNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_GET_OPENEDADVANCEDCHESTNUM_OFFSET))(this);
		}

		::System::Void set_OpenedChestNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_SET_OPENEDCHESTNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_MaxReachedLayer(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_SET_MAXREACHEDLAYER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsNewGalaxy(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_SET_ISNEWGALAXY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_OpenedNormalChestNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_GET_OPENEDNORMALCHESTNUM_OFFSET))(this);
		}

		::System::Void set_ObtainedDropNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_SET_OBTAINEDDROPNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MaxReachedLayer()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_GET_MAXREACHEDLAYER_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_OpenedChestNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_GET_OPENEDCHESTNUM_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::StellarSeaSettleData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSettleData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OpenedNormalChestNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_SET_OPENEDNORMALCHESTNUM_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::StellarSeaSettleData* CreateInstance()
		{
			return ((::Proto::StellarSeaSettleData*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::StellarSeaSettleData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSettleData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ReachedNewLayerIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_GET_REACHEDNEWLAYERIDLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StellarSeaSettleData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaSettleData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaEnteredStarData*>* get_EnteredStarList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaEnteredStarData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_GET_ENTEREDSTARLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaSettleData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaSettleData*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ObtainedDropNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_GET_OBTAINEDDROPNUM_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IsNewGalaxy()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_GET_ISNEWGALAXY_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaSettleData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaSettleData*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ReachedNewLayerList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_GET_REACHEDNEWLAYERLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASETTLEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
