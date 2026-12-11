#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/HatMerchantLottery_LastDrawOptOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RewardItems; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_HATMERCHANTLOTTERY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F87390)
#define PROTO_HATMERCHANTLOTTERY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F86F40)
#define PROTO_HATMERCHANTLOTTERY_CLEARLASTDRAWOPT_OFFSET UNITYSDK_OFFSET(0x7F86C20)
#define PROTO_HATMERCHANTLOTTERY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F87160)
#define PROTO_HATMERCHANTLOTTERY_CLONE_OFFSET UNITYSDK_OFFSET(0x7F86A30)
#define PROTO_HATMERCHANTLOTTERY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F870E0)
#define PROTO_HATMERCHANTLOTTERY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F873A0)
#define PROTO_HATMERCHANTLOTTERY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F86C00)
#define PROTO_HATMERCHANTLOTTERY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F86910)
#define PROTO_HATMERCHANTLOTTERY_GET_ISNEWLEVELTOSHOW_OFFSET UNITYSDK_OFFSET(0x7F878B0)
#define PROTO_HATMERCHANTLOTTERY_GET_LASTDRAWOPTCASE_OFFSET UNITYSDK_OFFSET(0x7F868C0)
#define PROTO_HATMERCHANTLOTTERY_GET_LASTDRAWTOSHOW_OFFSET UNITYSDK_OFFSET(0x7F86EE0)
#define PROTO_HATMERCHANTLOTTERY_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x7F868D0)
#define PROTO_HATMERCHANTLOTTERY_GET_NEXTREFRESHTIME_OFFSET UNITYSDK_OFFSET(0x7F878C0)
#define PROTO_HATMERCHANTLOTTERY_GET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x7F86C10)
#define PROTO_HATMERCHANTLOTTERY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F86BD0)
#define PROTO_HATMERCHANTLOTTERY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F878D0)
#define PROTO_HATMERCHANTLOTTERY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F87240)
#define PROTO_HATMERCHANTLOTTERY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F86A80)
#define PROTO_HATMERCHANTLOTTERY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F86870)
#define PROTO_HATMERCHANTLOTTERY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F86CD0)
#define PROTO_HATMERCHANTLOTTERY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F87580)
#define PROTO_HATMERCHANTLOTTERY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F868E0)
#define PROTO_HATMERCHANTLOTTERY_SET_ISNEWLEVELTOSHOW_OFFSET UNITYSDK_OFFSET(0x7F868B0)
#define PROTO_HATMERCHANTLOTTERY_SET_LASTDRAWTOSHOW_OFFSET UNITYSDK_OFFSET(0x7F86F20)
#define PROTO_HATMERCHANTLOTTERY_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x7F87150)
#define PROTO_HATMERCHANTLOTTERY_SET_NEXTREFRESHTIME_OFFSET UNITYSDK_OFFSET(0x7F878A0)
#define PROTO_HATMERCHANTLOTTERY_SET_NPCCONFIGID_OFFSET UNITYSDK_OFFSET(0x7F87A00)
#define PROTO_HATMERCHANTLOTTERY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F86BA0)
#define PROTO_HATMERCHANTLOTTERY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F87550)
#define PROTO_HATMERCHANTLOTTERY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F86C30)
#define PROTO_HATMERCHANTLOTTERY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F870C0)
#define PROTO_HATMERCHANTLOTTERY__CTOR_OFFSET UNITYSDK_OFFSET(0x7F86AD0)

namespace Proto
{
	inline static constexpr unsigned int HatMerchantLottery_TypeDefinitionIndex = 40010;

	class HatMerchantLottery : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HatMerchantLottery_TypeDefinitionIndex)->GetStaticField(0x1BB90, 2);
		}
		::System::Object* lastDrawOpt_; // 0x20
		::System::Int64 nextRefreshTime_; // 0x28
		::System::UInt32 level_; // 0x30
		::System::UInt32 npcConfigId_; // 0x34
		::Proto::HatMerchantLottery_LastDrawOptOneofCase lastDrawOptCase_; // 0x38
		::System::Boolean isNewLevelToShow_; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::HatMerchantLottery* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HatMerchantLottery*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::HatMerchantLottery*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HatMerchantLottery*&))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_IsNewLevelToShow(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_SET_ISNEWLEVELTOSHOW_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::HatMerchantLottery_LastDrawOptOneofCase get_LastDrawOptCase()
		{
			return ((::Proto::HatMerchantLottery_LastDrawOptOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_GET_LASTDRAWOPTCASE_OFFSET))(this);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_GET_LEVEL_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::HatMerchantLottery* Clone()
		{
			return ((::Proto::HatMerchantLottery*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::HatMerchantLottery* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HatMerchantLottery*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_NpcConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_GET_NPCCONFIGID_OFFSET))(this);
		}

		::System::Void ClearLastDrawOpt()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_CLEARLASTDRAWOPT_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::HatMerchantLottery* CreateInstance()
		{
			return ((::Proto::HatMerchantLottery*(*)())((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::RewardItems* get_LastDrawToShow()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_GET_LASTDRAWTOSHOW_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::HatMerchantLottery* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HatMerchantLottery*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::HatMerchantLottery*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HatMerchantLottery*&))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NextRefreshTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_SET_NEXTREFRESHTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsNewLevelToShow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_GET_ISNEWLEVELTOSHOW_OFFSET))(this);
		}

		::System::Int64 get_NextRefreshTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_GET_NEXTREFRESHTIME_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::HatMerchantLottery* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HatMerchantLottery*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_LastDrawToShow(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_SET_LASTDRAWTOSHOW_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HATMERCHANTLOTTERY_SET_NPCCONFIGID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
