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
namespace Proto { class PrizeWheelDrawingPlayerInfo; }
namespace System { class String; }

#define PROTO_PRIZEWHEELDRAWINGINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70E1020)
#define PROTO_PRIZEWHEELDRAWINGINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70E1E60)
#define PROTO_PRIZEWHEELDRAWINGINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x70E2100)
#define PROTO_PRIZEWHEELDRAWINGINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x70E09B0)
#define PROTO_PRIZEWHEELDRAWINGINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70E2710)
#define PROTO_PRIZEWHEELDRAWINGINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70E1290)
#define PROTO_PRIZEWHEELDRAWINGINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x70E1E50)
#define PROTO_PRIZEWHEELDRAWINGINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70E19A0)
#define PROTO_PRIZEWHEELDRAWINGINFO_GET_DRAWINGSTARTTIME_OFFSET UNITYSDK_OFFSET(0x70E1E40)
#define PROTO_PRIZEWHEELDRAWINGINFO_GET_FIRSTRANKDRAWINGPLAYERINFOLIST_OFFSET UNITYSDK_OFFSET(0x70E0960)
#define PROTO_PRIZEWHEELDRAWINGINFO_GET_HASLUCKYPLAYER_OFFSET UNITYSDK_OFFSET(0x70E1030)
#define PROTO_PRIZEWHEELDRAWINGINFO_GET_LUCKYNUMBER_OFFSET UNITYSDK_OFFSET(0x70E0970)
#define PROTO_PRIZEWHEELDRAWINGINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70E1060)
#define PROTO_PRIZEWHEELDRAWINGINFO_GET_SECONDNUMBER_OFFSET UNITYSDK_OFFSET(0x70E09A0)
#define PROTO_PRIZEWHEELDRAWINGINFO_GET_SECONDRANKDRAWINGPLAYERINFOLIST_OFFSET UNITYSDK_OFFSET(0x70E25F0)
#define PROTO_PRIZEWHEELDRAWINGINFO_GET_THIRDNUMBER_OFFSET UNITYSDK_OFFSET(0x70E0940)
#define PROTO_PRIZEWHEELDRAWINGINFO_GET_THIRDRANKDRAWINGPLAYERINFOLIST_OFFSET UNITYSDK_OFFSET(0x70E0980)
#define PROTO_PRIZEWHEELDRAWINGINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70E2600)
#define PROTO_PRIZEWHEELDRAWINGINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70E1CC0)
#define PROTO_PRIZEWHEELDRAWINGINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70E0A40)
#define PROTO_PRIZEWHEELDRAWINGINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70E1DF0)
#define PROTO_PRIZEWHEELDRAWINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70E10A0)
#define PROTO_PRIZEWHEELDRAWINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70E0B80)
#define PROTO_PRIZEWHEELDRAWINGINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70E1960)
#define PROTO_PRIZEWHEELDRAWINGINFO_SET_DRAWINGSTARTTIME_OFFSET UNITYSDK_OFFSET(0x70E1040)
#define PROTO_PRIZEWHEELDRAWINGINFO_SET_HASLUCKYPLAYER_OFFSET UNITYSDK_OFFSET(0x70E0990)
#define PROTO_PRIZEWHEELDRAWINGINFO_SET_LUCKYNUMBER_OFFSET UNITYSDK_OFFSET(0x70E0950)
#define PROTO_PRIZEWHEELDRAWINGINFO_SET_SECONDNUMBER_OFFSET UNITYSDK_OFFSET(0x70E1050)
#define PROTO_PRIZEWHEELDRAWINGINFO_SET_THIRDNUMBER_OFFSET UNITYSDK_OFFSET(0x70E25E0)
#define PROTO_PRIZEWHEELDRAWINGINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70E25B0)
#define PROTO_PRIZEWHEELDRAWINGINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x70E0FF0)
#define PROTO_PRIZEWHEELDRAWINGINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x70E23B0)
#define PROTO_PRIZEWHEELDRAWINGINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70E0AB0)
#define PROTO_PRIZEWHEELDRAWINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x70E1AC0)

namespace Proto
{
	inline static constexpr unsigned int PrizeWheelDrawingInfo_TypeDefinitionIndex = 35819;

	class PrizeWheelDrawingInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::PrizeWheelDrawingPlayerInfo*>** StaticGet__repeated_secondRankDrawingPlayerInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PrizeWheelDrawingPlayerInfo*>**)Il2CppClass::FromTypeDefinitionIndex(PrizeWheelDrawingInfo_TypeDefinitionIndex)->GetStaticField(0x1C700, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PrizeWheelDrawingPlayerInfo*>** StaticGet__repeated_firstRankDrawingPlayerInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PrizeWheelDrawingPlayerInfo*>**)Il2CppClass::FromTypeDefinitionIndex(PrizeWheelDrawingInfo_TypeDefinitionIndex)->GetStaticField(0x1C708, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PrizeWheelDrawingInfo_TypeDefinitionIndex)->GetStaticField(0x1C710, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PrizeWheelDrawingPlayerInfo*>** StaticGet__repeated_thirdRankDrawingPlayerInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PrizeWheelDrawingPlayerInfo*>**)Il2CppClass::FromTypeDefinitionIndex(PrizeWheelDrawingInfo_TypeDefinitionIndex)->GetStaticField(0x1C718, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrizeWheelDrawingPlayerInfo*>* firstRankDrawingPlayerInfoList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrizeWheelDrawingPlayerInfo*>* secondRankDrawingPlayerInfoList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrizeWheelDrawingPlayerInfo*>* thirdRankDrawingPlayerInfoList_; // 0x30
		::System::Boolean hasLuckyPlayer_; // 0x38
		::System::Byte _padding0[0x3];
		::System::UInt32 secondNumber_; // 0x3C
		::System::UInt32 thirdNumber_; // 0x40
		::System::UInt32 drawingStartTime_; // 0x44
		::System::UInt32 luckyNumber_; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PrizeWheelDrawingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelDrawingInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO__CCTOR_OFFSET))();
		}

		::System::UInt32 get_ThirdNumber()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_GET_THIRDNUMBER_OFFSET))(this);
		}

		::System::Void set_LuckyNumber(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_SET_LUCKYNUMBER_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrizeWheelDrawingPlayerInfo*>* get_FirstRankDrawingPlayerInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrizeWheelDrawingPlayerInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_GET_FIRSTRANKDRAWINGPLAYERINFOLIST_OFFSET))(this);
		}

		::System::UInt32 get_LuckyNumber()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_GET_LUCKYNUMBER_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrizeWheelDrawingPlayerInfo*>* get_ThirdRankDrawingPlayerInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrizeWheelDrawingPlayerInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_GET_THIRDRANKDRAWINGPLAYERINFOLIST_OFFSET))(this);
		}

		::System::Void set_HasLuckyPlayer(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_SET_HASLUCKYPLAYER_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SecondNumber()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_GET_SECONDNUMBER_OFFSET))(this);
		}

		::Proto::PrizeWheelDrawingInfo* Clone()
		{
			return ((::Proto::PrizeWheelDrawingInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_HasLuckyPlayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_GET_HASLUCKYPLAYER_OFFSET))(this);
		}

		::System::Void set_DrawingStartTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_SET_DRAWINGSTARTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SecondNumber(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_SET_SECONDNUMBER_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PrizeWheelDrawingInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelDrawingInfo*&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::PrizeWheelDrawingInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PrizeWheelDrawingInfo*&))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_DrawingStartTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_GET_DRAWINGSTARTTIME_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PrizeWheelDrawingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PrizeWheelDrawingInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ThirdNumber(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_SET_THIRDNUMBER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrizeWheelDrawingPlayerInfo*>* get_SecondRankDrawingPlayerInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PrizeWheelDrawingPlayerInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_GET_SECONDRANKDRAWINGPLAYERINFOLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PrizeWheelDrawingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelDrawingInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PrizeWheelDrawingInfo* CreateInstance()
		{
			return ((::Proto::PrizeWheelDrawingInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PrizeWheelDrawingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PrizeWheelDrawingInfo*))((::PBYTE)hIl2Cpp + PROTO_PRIZEWHEELDRAWINGINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
