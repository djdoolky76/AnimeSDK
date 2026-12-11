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
namespace Proto { class XhsCreatorExamProgress; }
namespace System { class String; }

#define PROTO_GETXHSCREATORLEVELINFORSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6ABEC80)
#define PROTO_GETXHSCREATORLEVELINFORSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6ABF940)
#define PROTO_GETXHSCREATORLEVELINFORSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6ABEC90)
#define PROTO_GETXHSCREATORLEVELINFORSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6AC01C0)
#define PROTO_GETXHSCREATORLEVELINFORSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6ABF110)
#define PROTO_GETXHSCREATORLEVELINFORSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6ABEE50)
#define PROTO_GETXHSCREATORLEVELINFORSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6ABF930)
#define PROTO_GETXHSCREATORLEVELINFORSP_GET_CANLEVELUP_OFFSET UNITYSDK_OFFSET(0x6ABFBC0)
#define PROTO_GETXHSCREATORLEVELINFORSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6ABF4E0)
#define PROTO_GETXHSCREATORLEVELINFORSP_GET_EXAMPROGRESS_OFFSET UNITYSDK_OFFSET(0x6ABEE40)
#define PROTO_GETXHSCREATORLEVELINFORSP_GET_EXPTONEXTLEVEL_OFFSET UNITYSDK_OFFSET(0x6ABF700)
#define PROTO_GETXHSCREATORLEVELINFORSP_GET_EXP_OFFSET UNITYSDK_OFFSET(0x6ABF6F0)
#define PROTO_GETXHSCREATORLEVELINFORSP_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x6ABF640)
#define PROTO_GETXHSCREATORLEVELINFORSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6ABF710)
#define PROTO_GETXHSCREATORLEVELINFORSP_GET_RECEIVEDREWARDLEVELS_OFFSET UNITYSDK_OFFSET(0x6ABFD50)
#define PROTO_GETXHSCREATORLEVELINFORSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6ABF760)
#define PROTO_GETXHSCREATORLEVELINFORSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AC0250)
#define PROTO_GETXHSCREATORLEVELINFORSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6ABFBD0)
#define PROTO_GETXHSCREATORLEVELINFORSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6ABF470)
#define PROTO_GETXHSCREATORLEVELINFORSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6ABF1B0)
#define PROTO_GETXHSCREATORLEVELINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6ABF770)
#define PROTO_GETXHSCREATORLEVELINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6ABFD60)
#define PROTO_GETXHSCREATORLEVELINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6ABFD10)
#define PROTO_GETXHSCREATORLEVELINFORSP_SET_CANLEVELUP_OFFSET UNITYSDK_OFFSET(0x6ABFD00)
#define PROTO_GETXHSCREATORLEVELINFORSP_SET_EXPTONEXTLEVEL_OFFSET UNITYSDK_OFFSET(0x6ABF320)
#define PROTO_GETXHSCREATORLEVELINFORSP_SET_EXP_OFFSET UNITYSDK_OFFSET(0x6ABF600)
#define PROTO_GETXHSCREATORLEVELINFORSP_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x6ABF750)
#define PROTO_GETXHSCREATORLEVELINFORSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6ABF100)
#define PROTO_GETXHSCREATORLEVELINFORSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6ABF610)
#define PROTO_GETXHSCREATORLEVELINFORSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6ABEC50)
#define PROTO_GETXHSCREATORLEVELINFORSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6ABF330)
#define PROTO_GETXHSCREATORLEVELINFORSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6ABF200)
#define PROTO_GETXHSCREATORLEVELINFORSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6ABF650)

namespace Proto
{
	inline static constexpr unsigned int GetXhsCreatorLevelInfoRsp_TypeDefinitionIndex = 33250;

	class GetXhsCreatorLevelInfoRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_receivedRewardLevels_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GetXhsCreatorLevelInfoRsp_TypeDefinitionIndex)->GetStaticField(0x194A0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetXhsCreatorLevelInfoRsp_TypeDefinitionIndex)->GetStaticField(0x194A8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::XhsCreatorExamProgress*>** StaticGet__repeated_examProgress_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::XhsCreatorExamProgress*>**)Il2CppClass::FromTypeDefinitionIndex(GetXhsCreatorLevelInfoRsp_TypeDefinitionIndex)->GetStaticField(0x194B0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsCreatorExamProgress*>* examProgress_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* receivedRewardLevels_; // 0x28
		::System::Boolean canLevelUp_; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 exp_; // 0x34
		::System::Int32 retcode_; // 0x38
		::System::UInt32 expToNextLevel_; // 0x3C
		::System::UInt32 level_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::GetXhsCreatorLevelInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsCreatorLevelInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsCreatorExamProgress*>* get_ExamProgress()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::XhsCreatorExamProgress*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_GET_EXAMPROGRESS_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GetXhsCreatorLevelInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsCreatorLevelInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::GetXhsCreatorLevelInfoRsp* CreateInstance()
		{
			return ((::Proto::GetXhsCreatorLevelInfoRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ExpToNextLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_SET_EXPTONEXTLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::GetXhsCreatorLevelInfoRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsCreatorLevelInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Exp(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_SET_EXP_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_GET_LEVEL_OFFSET))(this);
		}

		::System::UInt32 get_Exp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_GET_EXP_OFFSET))(this);
		}

		::System::UInt32 get_ExpToNextLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_GET_EXPTONEXTLEVEL_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::GetXhsCreatorLevelInfoRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetXhsCreatorLevelInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::GetXhsCreatorLevelInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetXhsCreatorLevelInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_CanLevelUp()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_GET_CANLEVELUP_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_CanLevelUp(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_SET_CANLEVELUP_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ReceivedRewardLevels()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_GET_RECEIVEDREWARDLEVELS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::GetXhsCreatorLevelInfoRsp* Clone()
		{
			return ((::Proto::GetXhsCreatorLevelInfoRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::GetXhsCreatorLevelInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsCreatorLevelInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSCREATORLEVELINFORSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
