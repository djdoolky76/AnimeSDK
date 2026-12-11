#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PLAYERHABITATDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x638E180)
#define PROTO_PLAYERHABITATDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x638DB80)
#define PROTO_PLAYERHABITATDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x638D6A0)
#define PROTO_PLAYERHABITATDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x638D750)
#define PROTO_PLAYERHABITATDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x638DC40)
#define PROTO_PLAYERHABITATDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x638D5C0)
#define PROTO_PLAYERHABITATDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x638E210)
#define PROTO_PLAYERHABITATDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x638DC30)
#define PROTO_PLAYERHABITATDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x638DF90)
#define PROTO_PLAYERHABITATDATA_GET_ISCREATUREUNLOCKED_OFFSET UNITYSDK_OFFSET(0x638E200)
#define PROTO_PLAYERHABITATDATA_GET_ISREWARDCLAIMED_OFFSET UNITYSDK_OFFSET(0x638D740)
#define PROTO_PLAYERHABITATDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x638D850)
#define PROTO_PLAYERHABITATDATA_GET_RESTORETIME_OFFSET UNITYSDK_OFFSET(0x638DF80)
#define PROTO_PLAYERHABITATDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x638D980)
#define PROTO_PLAYERHABITATDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x638D890)
#define PROTO_PLAYERHABITATDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x638D4A0)
#define PROTO_PLAYERHABITATDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x638D920)
#define PROTO_PLAYERHABITATDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x638E0A0)
#define PROTO_PLAYERHABITATDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x638DD10)
#define PROTO_PLAYERHABITATDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x638E190)
#define PROTO_PLAYERHABITATDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x638D900)
#define PROTO_PLAYERHABITATDATA_SET_ISCREATUREUNLOCKED_OFFSET UNITYSDK_OFFSET(0x638D970)
#define PROTO_PLAYERHABITATDATA_SET_ISREWARDCLAIMED_OFFSET UNITYSDK_OFFSET(0x638D910)
#define PROTO_PLAYERHABITATDATA_SET_RESTORETIME_OFFSET UNITYSDK_OFFSET(0x638D690)
#define PROTO_PLAYERHABITATDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x638D8D0)
#define PROTO_PLAYERHABITATDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x638E1D0)
#define PROTO_PLAYERHABITATDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x638DAB0)
#define PROTO_PLAYERHABITATDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x638DCF0)
#define PROTO_PLAYERHABITATDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x638D7F0)

namespace Proto
{
	inline static constexpr unsigned int PlayerHabitatData_TypeDefinitionIndex = 29251;

	class PlayerHabitatData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerHabitatData_TypeDefinitionIndex)->GetStaticField(0x12E40, 2);
		}
		::System::UInt32 configId_; // 0x20
		::System::Boolean isCreatureUnlocked_; // 0x24
		::System::Boolean isRewardClaimed_; // 0x25
		::System::Byte _padding0[0x2];
		::System::Int64 restoreTime_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::PlayerHabitatData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerHabitatData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatData*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_RestoreTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_SET_RESTORETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerHabitatData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsRewardClaimed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_GET_ISREWARDCLAIMED_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::PlayerHabitatData* Clone()
		{
			return ((::Proto::PlayerHabitatData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::PlayerHabitatData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsRewardClaimed(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_SET_ISREWARDCLAIMED_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerHabitatData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerHabitatData*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_IsCreatureUnlocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_SET_ISCREATUREUNLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_GET_CONFIGID_OFFSET))(this);
		}

		static ::Proto::PlayerHabitatData* CreateInstance()
		{
			return ((::Proto::PlayerHabitatData*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int64 get_RestoreTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_GET_RESTORETIME_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsCreatureUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_GET_ISCREATUREUNLOCKED_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerHabitatData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerHabitatData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
