#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ConjunctiveNormalForm; }
namespace System { class String; }

#define PROTO_ACHIEVEMENT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6533D40)
#define PROTO_ACHIEVEMENT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6533980)
#define PROTO_ACHIEVEMENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6533BF0)
#define PROTO_ACHIEVEMENT_CLONE_OFFSET UNITYSDK_OFFSET(0x6533E30)
#define PROTO_ACHIEVEMENT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65331D0)
#define PROTO_ACHIEVEMENT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6533790)
#define PROTO_ACHIEVEMENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6533BD0)
#define PROTO_ACHIEVEMENT_GET_ACHIEVEGROUPID_OFFSET UNITYSDK_OFFSET(0x6533410)
#define PROTO_ACHIEVEMENT_GET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0x6533F60)
#define PROTO_ACHIEVEMENT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6533300)
#define PROTO_ACHIEVEMENT_GET_FINISHCONDITION_OFFSET UNITYSDK_OFFSET(0x6533710)
#define PROTO_ACHIEVEMENT_GET_GROUPSTEPID_OFFSET UNITYSDK_OFFSET(0x6533EA0)
#define PROTO_ACHIEVEMENT_GET_ISALLREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0x6533E80)
#define PROTO_ACHIEVEMENT_GET_ISDISPLAY_OFFSET UNITYSDK_OFFSET(0x6533430)
#define PROTO_ACHIEVEMENT_GET_ISGROUPDONE_OFFSET UNITYSDK_OFFSET(0x6533F80)
#define PROTO_ACHIEVEMENT_GET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0x6533F70)
#define PROTO_ACHIEVEMENT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6533080)
#define PROTO_ACHIEVEMENT_GET_TARGETPROGRESS_OFFSET UNITYSDK_OFFSET(0x6533730)
#define PROTO_ACHIEVEMENT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6533440)
#define PROTO_ACHIEVEMENT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65330B0)
#define PROTO_ACHIEVEMENT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6533740)
#define PROTO_ACHIEVEMENT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6533240)
#define PROTO_ACHIEVEMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6533570)
#define PROTO_ACHIEVEMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6532AB0)
#define PROTO_ACHIEVEMENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65332D0)
#define PROTO_ACHIEVEMENT_SET_ACHIEVEGROUPID_OFFSET UNITYSDK_OFFSET(0x6533720)
#define PROTO_ACHIEVEMENT_SET_CURRENTPROGRESS_OFFSET UNITYSDK_OFFSET(0x6533F90)
#define PROTO_ACHIEVEMENT_SET_FINISHCONDITION_OFFSET UNITYSDK_OFFSET(0x6533BE0)
#define PROTO_ACHIEVEMENT_SET_GROUPSTEPID_OFFSET UNITYSDK_OFFSET(0x6533970)
#define PROTO_ACHIEVEMENT_SET_ISALLREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0x6533960)
#define PROTO_ACHIEVEMENT_SET_ISDISPLAY_OFFSET UNITYSDK_OFFSET(0x6533BC0)
#define PROTO_ACHIEVEMENT_SET_ISGROUPDONE_OFFSET UNITYSDK_OFFSET(0x6533E90)
#define PROTO_ACHIEVEMENT_SET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0x6533420)
#define PROTO_ACHIEVEMENT_SET_TARGETPROGRESS_OFFSET UNITYSDK_OFFSET(0x6533EB0)
#define PROTO_ACHIEVEMENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65332A0)
#define PROTO_ACHIEVEMENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6533D10)
#define PROTO_ACHIEVEMENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6533EC0)
#define PROTO_ACHIEVEMENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6533D50)
#define PROTO_ACHIEVEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x6533280)

namespace Proto
{
	inline static constexpr unsigned int Achievement_TypeDefinitionIndex = 30123;

	class Achievement : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Achievement_TypeDefinitionIndex)->GetStaticField(0x14458, 2);
		}
		::Proto::ConjunctiveNormalForm* finishCondition_; // 0x20
		::System::UInt32 groupStepId_; // 0x28
		::System::UInt32 targetProgress_; // 0x2C
		::System::Boolean isGroupDone_; // 0x30
		::System::Boolean isAllRewardTaken_; // 0x31
		::System::Boolean isRewardTaken_; // 0x32
		::System::Boolean isDisplay_; // 0x33
		::System::UInt32 achieveGroupId_; // 0x34
		::System::UInt32 currentProgress_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::Achievement* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Achievement*))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::Achievement* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Achievement*))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::Achievement* CreateInstance()
		{
			return ((::Proto::Achievement*(*)())((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_AchieveGroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_GET_ACHIEVEGROUPID_OFFSET))(this);
		}

		::System::Void set_IsRewardTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_SET_ISREWARDTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsDisplay()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_GET_ISDISPLAY_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::Achievement*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Achievement*&))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ConjunctiveNormalForm* get_FinishCondition()
		{
			return ((::Proto::ConjunctiveNormalForm*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_GET_FINISHCONDITION_OFFSET))(this);
		}

		::System::Void set_AchieveGroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_SET_ACHIEVEGROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_TargetProgress()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_GET_TARGETPROGRESS_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::Achievement*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Achievement*&))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_IsAllRewardTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_SET_ISALLREWARDTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GroupStepId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_SET_GROUPSTEPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsDisplay(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_SET_ISDISPLAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::Achievement* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Achievement*))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FinishCondition(::Proto::ConjunctiveNormalForm* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ConjunctiveNormalForm*))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_SET_FINISHCONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::Achievement* Clone()
		{
			return ((::Proto::Achievement*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsAllRewardTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_GET_ISALLREWARDTAKEN_OFFSET))(this);
		}

		::System::Void set_IsGroupDone(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_SET_ISGROUPDONE_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GroupStepId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_GET_GROUPSTEPID_OFFSET))(this);
		}

		::System::Void set_TargetProgress(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_SET_TARGETPROGRESS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_CurrentProgress()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_GET_CURRENTPROGRESS_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsRewardTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_GET_ISREWARDTAKEN_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::Achievement* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Achievement*))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsGroupDone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_GET_ISGROUPDONE_OFFSET))(this);
		}

		::System::Void set_CurrentProgress(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ACHIEVEMENT_SET_CURRENTPROGRESS_OFFSET))(this, E195662459BB85EA);
		}
	};
}
