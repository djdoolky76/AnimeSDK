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

#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C7EB20)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C7F2C0)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C7F0D0)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6C7EC70)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C7EF20)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C7F030)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C7EB30)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C7EA00)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C7EEE0)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C7F4F0)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C7F190)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C7EE90)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C7ED90)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C7EFD0)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C7F490)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C7F340)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C7EEA0)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C7F020)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C7F160)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C7F500)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C7EBA0)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C7EB80)
#define PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6C7EB40)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerSetRecommendUidVisitRsp_TypeDefinitionIndex = 34027;

	class SocialPlayerSetRecommendUidVisitRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerSetRecommendUidVisitRsp_TypeDefinitionIndex)->GetStaticField(0x1A670, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::SocialPlayerSetRecommendUidVisitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerSetRecommendUidVisitRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SocialPlayerSetRecommendUidVisitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialPlayerSetRecommendUidVisitRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SocialPlayerSetRecommendUidVisitRsp* Clone()
		{
			return ((::Proto::SocialPlayerSetRecommendUidVisitRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SocialPlayerSetRecommendUidVisitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerSetRecommendUidVisitRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_GET_PARSER_OFFSET))();
		}

		static ::Proto::SocialPlayerSetRecommendUidVisitRsp* CreateInstance()
		{
			return ((::Proto::SocialPlayerSetRecommendUidVisitRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SocialPlayerSetRecommendUidVisitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerSetRecommendUidVisitRsp*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SocialPlayerSetRecommendUidVisitRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerSetRecommendUidVisitRsp*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialPlayerSetRecommendUidVisitRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialPlayerSetRecommendUidVisitRsp*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERSETRECOMMENDUIDVISITRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
