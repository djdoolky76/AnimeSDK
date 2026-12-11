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

#define PROTO_FINISHEDACHIEVEMENT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x693FE50)
#define PROTO_FINISHEDACHIEVEMENT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x693FB50)
#define PROTO_FINISHEDACHIEVEMENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x693FE60)
#define PROTO_FINISHEDACHIEVEMENT_CLONE_OFFSET UNITYSDK_OFFSET(0x6940280)
#define PROTO_FINISHEDACHIEVEMENT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6940690)
#define PROTO_FINISHEDACHIEVEMENT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6940150)
#define PROTO_FINISHEDACHIEVEMENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6940020)
#define PROTO_FINISHEDACHIEVEMENT_GET_ACHIEVEGROUPID_OFFSET UNITYSDK_OFFSET(0x6940270)
#define PROTO_FINISHEDACHIEVEMENT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x693FF00)
#define PROTO_FINISHEDACHIEVEMENT_GET_FINISHTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x693FB40)
#define PROTO_FINISHEDACHIEVEMENT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69403D0)
#define PROTO_FINISHEDACHIEVEMENT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6940560)
#define PROTO_FINISHEDACHIEVEMENT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6940400)
#define PROTO_FINISHEDACHIEVEMENT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6940060)
#define PROTO_FINISHEDACHIEVEMENT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6940230)
#define PROTO_FINISHEDACHIEVEMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69404E0)
#define PROTO_FINISHEDACHIEVEMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x693FCA0)
#define PROTO_FINISHEDACHIEVEMENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6940030)
#define PROTO_FINISHEDACHIEVEMENT_SET_ACHIEVEGROUPID_OFFSET UNITYSDK_OFFSET(0x69403C0)
#define PROTO_FINISHEDACHIEVEMENT_SET_FINISHTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6940700)
#define PROTO_FINISHEDACHIEVEMENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6940710)
#define PROTO_FINISHEDACHIEVEMENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6940200)
#define PROTO_FINISHEDACHIEVEMENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6940420)
#define PROTO_FINISHEDACHIEVEMENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6940370)
#define PROTO_FINISHEDACHIEVEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x69404C0)

namespace Proto
{
	inline static constexpr unsigned int FinishedAchievement_TypeDefinitionIndex = 32278;

	class FinishedAchievement : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishedAchievement_TypeDefinitionIndex)->GetStaticField(0x14608, 2);
		}
		::System::UInt32 achieveGroupId_; // 0x20
		::System::Byte _padding0[0x4];
		::System::Int64 finishTimestamp_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FinishedAchievement* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishedAchievement*))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_FinishTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT_GET_FINISHTIMESTAMP_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::FinishedAchievement* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FinishedAchievement*))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FinishedAchievement*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishedAchievement*&))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::FinishedAchievement*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FinishedAchievement*&))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_AchieveGroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT_GET_ACHIEVEGROUPID_OFFSET))(this);
		}

		::Proto::FinishedAchievement* Clone()
		{
			return ((::Proto::FinishedAchievement*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT_CLONE_OFFSET))(this);
		}

		::System::Void set_AchieveGroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT_SET_ACHIEVEGROUPID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::FinishedAchievement* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishedAchievement*))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::FinishedAchievement* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishedAchievement*))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::FinishedAchievement* CreateInstance()
		{
			return ((::Proto::FinishedAchievement*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_FinishTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT_SET_FINISHTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHEDACHIEVEMENT_TOSTRING_OFFSET))(this);
		}
	};
}
