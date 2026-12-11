#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class GalleryRiddleInfo; }
namespace Proto { class RewardItems; }
namespace System { class String; }

#define PROTO_GALLERYRIDDLEANSWERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6578B00)
#define PROTO_GALLERYRIDDLEANSWERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6578B10)
#define PROTO_GALLERYRIDDLEANSWERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6578D80)
#define PROTO_GALLERYRIDDLEANSWERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6579C20)
#define PROTO_GALLERYRIDDLEANSWERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65789A0)
#define PROTO_GALLERYRIDDLEANSWERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6578C80)
#define PROTO_GALLERYRIDDLEANSWERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6579D90)
#define PROTO_GALLERYRIDDLEANSWERRSP_GET_CORRECTOPTIONID_OFFSET UNITYSDK_OFFSET(0x6579830)
#define PROTO_GALLERYRIDDLEANSWERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6579270)
#define PROTO_GALLERYRIDDLEANSWERRSP_GET_INFO_OFFSET UNITYSDK_OFFSET(0x65791E0)
#define PROTO_GALLERYRIDDLEANSWERRSP_GET_ISCORRECT_OFFSET UNITYSDK_OFFSET(0x6579850)
#define PROTO_GALLERYRIDDLEANSWERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6579020)
#define PROTO_GALLERYRIDDLEANSWERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6579060)
#define PROTO_GALLERYRIDDLEANSWERRSP_GET_REWARDS_OFFSET UNITYSDK_OFFSET(0x6579820)
#define PROTO_GALLERYRIDDLEANSWERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6579AD0)
#define PROTO_GALLERYRIDDLEANSWERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65796F0)
#define PROTO_GALLERYRIDDLEANSWERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6579970)
#define PROTO_GALLERYRIDDLEANSWERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6578A50)
#define PROTO_GALLERYRIDDLEANSWERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6579070)
#define PROTO_GALLERYRIDDLEANSWERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6579390)
#define PROTO_GALLERYRIDDLEANSWERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6579230)
#define PROTO_GALLERYRIDDLEANSWERRSP_SET_CORRECTOPTIONID_OFFSET UNITYSDK_OFFSET(0x65791F0)
#define PROTO_GALLERYRIDDLEANSWERRSP_SET_INFO_OFFSET UNITYSDK_OFFSET(0x6578AC0)
#define PROTO_GALLERYRIDDLEANSWERRSP_SET_ISCORRECT_OFFSET UNITYSDK_OFFSET(0x65791D0)
#define PROTO_GALLERYRIDDLEANSWERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6579DA0)
#define PROTO_GALLERYRIDDLEANSWERRSP_SET_REWARDS_OFFSET UNITYSDK_OFFSET(0x6579840)
#define PROTO_GALLERYRIDDLEANSWERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6579200)
#define PROTO_GALLERYRIDDLEANSWERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6578AD0)
#define PROTO_GALLERYRIDDLEANSWERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6578F50)
#define PROTO_GALLERYRIDDLEANSWERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6579860)
#define PROTO_GALLERYRIDDLEANSWERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6578AA0)

namespace Proto
{
	inline static constexpr unsigned int GalleryRiddleAnswerRsp_TypeDefinitionIndex = 30303;

	class GalleryRiddleAnswerRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GalleryRiddleAnswerRsp_TypeDefinitionIndex)->GetStaticField(0x157F0, 2);
		}
		::Proto::GalleryRiddleInfo* info_; // 0x20
		::Proto::RewardItems* rewards_; // 0x28
		::System::Boolean isCorrect_; // 0x30
		::System::Byte _padding0[0x3];
		::System::UInt32 correctOptionId_; // 0x34
		::System::Int32 retcode_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GalleryRiddleAnswerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleAnswerRsp*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::GalleryRiddleAnswerRsp* CreateInstance()
		{
			return ((::Proto::GalleryRiddleAnswerRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Info(::Proto::GalleryRiddleInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleInfo*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_SET_INFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GalleryRiddleAnswerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleAnswerRsp*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsCorrect(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_SET_ISCORRECT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::GalleryRiddleInfo* get_Info()
		{
			return ((::Proto::GalleryRiddleInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_GET_INFO_OFFSET))(this);
		}

		::System::Void set_CorrectOptionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_SET_CORRECTOPTIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::RewardItems* get_Rewards()
		{
			return ((::Proto::RewardItems*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_GET_REWARDS_OFFSET))(this);
		}

		::System::UInt32 get_CorrectOptionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_GET_CORRECTOPTIONID_OFFSET))(this);
		}

		::System::Void set_Rewards(::Proto::RewardItems* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItems*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_SET_REWARDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsCorrect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_GET_ISCORRECT_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::GalleryRiddleAnswerRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleAnswerRsp*&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::GalleryRiddleAnswerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleAnswerRsp*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::GalleryRiddleAnswerRsp* Clone()
		{
			return ((::Proto::GalleryRiddleAnswerRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GalleryRiddleAnswerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GalleryRiddleAnswerRsp*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::GalleryRiddleAnswerRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GalleryRiddleAnswerRsp*&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
