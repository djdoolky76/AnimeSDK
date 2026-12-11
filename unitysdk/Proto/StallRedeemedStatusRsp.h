#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_STALLREDEEMEDSTATUSRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D03CA0)
#define PROTO_STALLREDEEMEDSTATUSRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D040F0)
#define PROTO_STALLREDEEMEDSTATUSRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D04050)
#define PROTO_STALLREDEEMEDSTATUSRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7D03B50)
#define PROTO_STALLREDEEMEDSTATUSRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D03980)
#define PROTO_STALLREDEEMEDSTATUSRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D037F0)
#define PROTO_STALLREDEEMEDSTATUSRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D03B40)
#define PROTO_STALLREDEEMEDSTATUSRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D03500)
#define PROTO_STALLREDEEMEDSTATUSRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D04200)
#define PROTO_STALLREDEEMEDSTATUSRSP_GET_REDEEMEDSLOTMAP_OFFSET UNITYSDK_OFFSET(0x7D03EC0)
#define PROTO_STALLREDEEMEDSTATUSRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7D04000)
#define PROTO_STALLREDEEMEDSTATUSRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D04010)
#define PROTO_STALLREDEEMEDSTATUSRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D03ED0)
#define PROTO_STALLREDEEMEDSTATUSRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D03780)
#define PROTO_STALLREDEEMEDSTATUSRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D03A80)
#define PROTO_STALLREDEEMEDSTATUSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D03CB0)
#define PROTO_STALLREDEEMEDSTATUSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D03620)
#define PROTO_STALLREDEEMEDSTATUSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D034C0)
#define PROTO_STALLREDEEMEDSTATUSRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7D03B30)
#define PROTO_STALLREDEEMEDSTATUSRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D03E90)
#define PROTO_STALLREDEEMEDSTATUSRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D03C70)
#define PROTO_STALLREDEEMEDSTATUSRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D03D80)
#define PROTO_STALLREDEEMEDSTATUSRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D03BE0)
#define PROTO_STALLREDEEMEDSTATUSRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7D03AD0)

namespace Proto
{
	inline static constexpr unsigned int StallRedeemedStatusRsp_TypeDefinitionIndex = 38783;

	class StallRedeemedStatusRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_redeemedSlotMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(StallRedeemedStatusRsp_TypeDefinitionIndex)->GetStaticField(0x1F380, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StallRedeemedStatusRsp_TypeDefinitionIndex)->GetStaticField(0x1F388, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::Boolean>* redeemedSlotMap_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::StallRedeemedStatusRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallRedeemedStatusRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::StallRedeemedStatusRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallRedeemedStatusRsp*&))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::StallRedeemedStatusRsp* CreateInstance()
		{
			return ((::Proto::StallRedeemedStatusRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::StallRedeemedStatusRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StallRedeemedStatusRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::StallRedeemedStatusRsp* Clone()
		{
			return ((::Proto::StallRedeemedStatusRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::StallRedeemedStatusRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StallRedeemedStatusRsp*&))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::Boolean>* get_RedeemedSlotMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::Boolean>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP_GET_REDEEMEDSLOTMAP_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::StallRedeemedStatusRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallRedeemedStatusRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::StallRedeemedStatusRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StallRedeemedStatusRsp*))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STALLREDEEMEDSTATUSRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
