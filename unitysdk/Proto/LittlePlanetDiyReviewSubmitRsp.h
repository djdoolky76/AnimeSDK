#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LittlePlanetDiyReviewStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7142C90)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71437B0)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x71431B0)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x71436D0)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7142E80)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71430E0)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x71437A0)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7143250)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7143690)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_GET_PENDINGVERSION_OFFSET UNITYSDK_OFFSET(0x71431A0)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7142D20)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_GET_REVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x7142FB0)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7142F80)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7142D50)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7142FC0)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7142F30)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7143980)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7143440)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7143760)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_SET_PENDINGVERSION_OFFSET UNITYSDK_OFFSET(0x7142C80)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7142D30)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_SET_REVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x7142D40)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7143A20)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7142CF0)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7143370)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7142CA0)
#define PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7142C60)

namespace Proto
{
	inline static constexpr unsigned int LittlePlanetDiyReviewSubmitRsp_TypeDefinitionIndex = 36030;

	class LittlePlanetDiyReviewSubmitRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LittlePlanetDiyReviewSubmitRsp_TypeDefinitionIndex)->GetStaticField(0x18D20, 2);
		}
		::Proto::LittlePlanetDiyReviewStatus reviewStatus_; // 0x20
		::System::UInt32 pendingVersion_; // 0x24
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LittlePlanetDiyReviewSubmitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyReviewSubmitRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP__CCTOR_OFFSET))();
		}

		::System::Void set_PendingVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_SET_PENDINGVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ReviewStatus(::Proto::LittlePlanetDiyReviewStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyReviewStatus))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_SET_REVIEWSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::LittlePlanetDiyReviewSubmitRsp* CreateInstance()
		{
			return ((::Proto::LittlePlanetDiyReviewSubmitRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::LittlePlanetDiyReviewSubmitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyReviewSubmitRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LittlePlanetDiyReviewStatus get_ReviewStatus()
		{
			return ((::Proto::LittlePlanetDiyReviewStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_GET_REVIEWSTATUS_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LittlePlanetDiyReviewSubmitRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyReviewSubmitRsp*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_PendingVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_GET_PENDINGVERSION_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::LittlePlanetDiyReviewSubmitRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LittlePlanetDiyReviewSubmitRsp*&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_GET_PARSER_OFFSET))();
		}

		::Proto::LittlePlanetDiyReviewSubmitRsp* Clone()
		{
			return ((::Proto::LittlePlanetDiyReviewSubmitRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LittlePlanetDiyReviewSubmitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LittlePlanetDiyReviewSubmitRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::LittlePlanetDiyReviewSubmitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LittlePlanetDiyReviewSubmitRsp*))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LITTLEPLANETDIYREVIEWSUBMITRSP_TOSTRING_OFFSET))(this);
		}
	};
}
