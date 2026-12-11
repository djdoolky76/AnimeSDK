#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/RoomScoreType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_ROOMSCOREINFOR_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62D6470)
#define PROTO_ROOMSCOREINFOR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62D6840)
#define PROTO_ROOMSCOREINFOR_CLEAR_OFFSET UNITYSDK_OFFSET(0x62D6D30)
#define PROTO_ROOMSCOREINFOR_CLONE_OFFSET UNITYSDK_OFFSET(0x62D64C0)
#define PROTO_ROOMSCOREINFOR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62D7300)
#define PROTO_ROOMSCOREINFOR_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62D6C60)
#define PROTO_ROOMSCOREINFOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x62D64B0)
#define PROTO_ROOMSCOREINFOR_GET_ADDSCORE_OFFSET UNITYSDK_OFFSET(0x62D73A0)
#define PROTO_ROOMSCOREINFOR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62D6270)
#define PROTO_ROOMSCOREINFOR_GET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0x62D6760)
#define PROTO_ROOMSCOREINFOR_GET_NOWSCORE_OFFSET UNITYSDK_OFFSET(0x62D72E0)
#define PROTO_ROOMSCOREINFOR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62D6480)
#define PROTO_ROOMSCOREINFOR_GET_RED_OFFSET UNITYSDK_OFFSET(0x62D6440)
#define PROTO_ROOMSCOREINFOR_GET_TIMETICK_OFFSET UNITYSDK_OFFSET(0x62D7250)
#define PROTO_ROOMSCOREINFOR_GET_TYPEID_OFFSET UNITYSDK_OFFSET(0x62D6460)
#define PROTO_ROOMSCOREINFOR_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62D7290)
#define PROTO_ROOMSCOREINFOR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62D6B30)
#define PROTO_ROOMSCOREINFOR_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62D6540)
#define PROTO_ROOMSCOREINFOR_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62D6710)
#define PROTO_ROOMSCOREINFOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62D6330)
#define PROTO_ROOMSCOREINFOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62D6DD0)
#define PROTO_ROOMSCOREINFOR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62D66D0)
#define PROTO_ROOMSCOREINFOR_SET_ADDSCORE_OFFSET UNITYSDK_OFFSET(0x62D6700)
#define PROTO_ROOMSCOREINFOR_SET_MAXSCORE_OFFSET UNITYSDK_OFFSET(0x62D7390)
#define PROTO_ROOMSCOREINFOR_SET_NOWSCORE_OFFSET UNITYSDK_OFFSET(0x62D6B20)
#define PROTO_ROOMSCOREINFOR_SET_RED_OFFSET UNITYSDK_OFFSET(0x62D6450)
#define PROTO_ROOMSCOREINFOR_SET_TIMETICK_OFFSET UNITYSDK_OFFSET(0x62D6770)
#define PROTO_ROOMSCOREINFOR_SET_TYPEID_OFFSET UNITYSDK_OFFSET(0x62D72F0)
#define PROTO_ROOMSCOREINFOR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62D6410)
#define PROTO_ROOMSCOREINFOR_WRITETO_OFFSET UNITYSDK_OFFSET(0x62D7260)
#define PROTO_ROOMSCOREINFOR__CCTOR_OFFSET UNITYSDK_OFFSET(0x62D67A0)
#define PROTO_ROOMSCOREINFOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62D6780)
#define PROTO_ROOMSCOREINFOR__CTOR_OFFSET UNITYSDK_OFFSET(0x62D6670)

namespace Proto
{
	inline static constexpr unsigned int RoomScoreInfor_TypeDefinitionIndex = 28791;

	class RoomScoreInfor : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RoomScoreInfor_TypeDefinitionIndex)->GetStaticField(0x128E0, 2);
		}
		::System::UInt32 nowScore_; // 0x20
		::System::Boolean red_; // 0x24
		::System::Byte _padding0[0x3];
		::System::UInt32 maxScore_; // 0x28
		::Proto::RoomScoreType typeID_; // 0x2C
		::System::UInt32 timeTick_; // 0x30
		::System::Int32 addScore_; // 0x34

		::System::Void _ctor(::Proto::RoomScoreInfor* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RoomScoreInfor*))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_Red()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_GET_RED_OFFSET))(this);
		}

		::System::Void set_Red(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_SET_RED_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::RoomScoreType get_TypeID()
		{
			return ((::Proto::RoomScoreType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_GET_TYPEID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::RoomScoreInfor* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RoomScoreInfor*))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::RoomScoreInfor* Clone()
		{
			return ((::Proto::RoomScoreInfor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_AddScore(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_SET_ADDSCORE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::RoomScoreInfor*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RoomScoreInfor*&))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_MaxScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_GET_MAXSCORE_OFFSET))(this);
		}

		::System::Void set_TimeTick(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_SET_TIMETICK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_NowScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_SET_NOWSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::RoomScoreInfor* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RoomScoreInfor*))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_TimeTick()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_GET_TIMETICK_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RoomScoreInfor*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RoomScoreInfor*&))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::RoomScoreInfor* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RoomScoreInfor*))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NowScore()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_GET_NOWSCORE_OFFSET))(this);
		}

		::System::Void set_TypeID(::Proto::RoomScoreType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RoomScoreType))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_SET_TYPEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::RoomScoreInfor* CreateInstance()
		{
			return ((::Proto::RoomScoreInfor*(*)())((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_MaxScore(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_SET_MAXSCORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_AddScore()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ROOMSCOREINFOR_GET_ADDSCORE_OFFSET))(this);
		}
	};
}
