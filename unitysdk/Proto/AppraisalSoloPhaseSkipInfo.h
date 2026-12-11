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

#define PROTO_APPRAISALSOLOPHASESKIPINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71EC4A0)
#define PROTO_APPRAISALSOLOPHASESKIPINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71ECB50)
#define PROTO_APPRAISALSOLOPHASESKIPINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x71ECBD0)
#define PROTO_APPRAISALSOLOPHASESKIPINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x71EC830)
#define PROTO_APPRAISALSOLOPHASESKIPINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71ECC90)
#define PROTO_APPRAISALSOLOPHASESKIPINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71EC680)
#define PROTO_APPRAISALSOLOPHASESKIPINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x71ECD90)
#define PROTO_APPRAISALSOLOPHASESKIPINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71EC9B0)
#define PROTO_APPRAISALSOLOPHASESKIPINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71ECD50)
#define PROTO_APPRAISALSOLOPHASESKIPINFO_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x71ECD40)
#define PROTO_APPRAISALSOLOPHASESKIPINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71ECAD0)
#define PROTO_APPRAISALSOLOPHASESKIPINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71EC310)
#define PROTO_APPRAISALSOLOPHASESKIPINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71EC580)
#define PROTO_APPRAISALSOLOPHASESKIPINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71EC440)
#define PROTO_APPRAISALSOLOPHASESKIPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71ECDA0)
#define PROTO_APPRAISALSOLOPHASESKIPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71EC720)
#define PROTO_APPRAISALSOLOPHASESKIPINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71ECAE0)
#define PROTO_APPRAISALSOLOPHASESKIPINFO_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x71EC490)
#define PROTO_APPRAISALSOLOPHASESKIPINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71ECC60)
#define PROTO_APPRAISALSOLOPHASESKIPINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x71ECB20)
#define PROTO_APPRAISALSOLOPHASESKIPINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x71EC4B0)
#define PROTO_APPRAISALSOLOPHASESKIPINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71EC950)
#define PROTO_APPRAISALSOLOPHASESKIPINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x71EC990)

namespace Proto
{
	inline static constexpr unsigned int AppraisalSoloPhaseSkipInfo_TypeDefinitionIndex = 36487;

	class AppraisalSoloPhaseSkipInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AppraisalSoloPhaseSkipInfo_TypeDefinitionIndex)->GetStaticField(0x1D148, 2);
		}
		::System::UInt32 playerUid_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AppraisalSoloPhaseSkipInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalSoloPhaseSkipInfo*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::AppraisalSoloPhaseSkipInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AppraisalSoloPhaseSkipInfo*&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::AppraisalSoloPhaseSkipInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalSoloPhaseSkipInfo*&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AppraisalSoloPhaseSkipInfo* Clone()
		{
			return ((::Proto::AppraisalSoloPhaseSkipInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::AppraisalSoloPhaseSkipInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalSoloPhaseSkipInfo*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AppraisalSoloPhaseSkipInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppraisalSoloPhaseSkipInfo*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO_TOSTRING_OFFSET))(this);
		}

		static ::Proto::AppraisalSoloPhaseSkipInfo* CreateInstance()
		{
			return ((::Proto::AppraisalSoloPhaseSkipInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO_GET_PLAYERUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::AppraisalSoloPhaseSkipInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AppraisalSoloPhaseSkipInfo*))((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPRAISALSOLOPHASESKIPINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
