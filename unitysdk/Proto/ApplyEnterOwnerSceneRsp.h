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

#define PROTO_APPLYENTEROWNERSCENERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62EA7A0)
#define PROTO_APPLYENTEROWNERSCENERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62EA4F0)
#define PROTO_APPLYENTEROWNERSCENERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x62EA1D0)
#define PROTO_APPLYENTEROWNERSCENERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x62EA8D0)
#define PROTO_APPLYENTEROWNERSCENERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62EA260)
#define PROTO_APPLYENTEROWNERSCENERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62EA390)
#define PROTO_APPLYENTEROWNERSCENERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x62EA970)
#define PROTO_APPLYENTEROWNERSCENERSP_GET_APPLYTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x62EA720)
#define PROTO_APPLYENTEROWNERSCENERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62E9C70)
#define PROTO_APPLYENTEROWNERSCENERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62E9DA0)
#define PROTO_APPLYENTEROWNERSCENERSP_GET_REJECTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x62E9C20)
#define PROTO_APPLYENTEROWNERSCENERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62E9D90)
#define PROTO_APPLYENTEROWNERSCENERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62EA1A0)
#define PROTO_APPLYENTEROWNERSCENERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62E9AF0)
#define PROTO_APPLYENTEROWNERSCENERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62EA7B0)
#define PROTO_APPLYENTEROWNERSCENERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62E9DE0)
#define PROTO_APPLYENTEROWNERSCENERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62EA450)
#define PROTO_APPLYENTEROWNERSCENERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62E9E30)
#define PROTO_APPLYENTEROWNERSCENERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62E9C30)
#define PROTO_APPLYENTEROWNERSCENERSP_SET_APPLYTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x62EA380)
#define PROTO_APPLYENTEROWNERSCENERSP_SET_REJECTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x62EA190)
#define PROTO_APPLYENTEROWNERSCENERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62EA760)
#define PROTO_APPLYENTEROWNERSCENERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62EA730)
#define PROTO_APPLYENTEROWNERSCENERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x62EA770)
#define PROTO_APPLYENTEROWNERSCENERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x62EA0C0)
#define PROTO_APPLYENTEROWNERSCENERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62EA310)
#define PROTO_APPLYENTEROWNERSCENERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x62EA330)

namespace Proto
{
	inline static constexpr unsigned int ApplyEnterOwnerSceneRsp_TypeDefinitionIndex = 28848;

	class ApplyEnterOwnerSceneRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ApplyEnterOwnerSceneRsp_TypeDefinitionIndex)->GetStaticField(0x12518, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 applyTimestamp_; // 0x28
		::System::UInt64 rejectTimestamp_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ApplyEnterOwnerSceneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyEnterOwnerSceneRsp*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_RejectTimestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_GET_REJECTTIMESTAMP_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ApplyEnterOwnerSceneRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ApplyEnterOwnerSceneRsp*&))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_RejectTimestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_SET_REJECTTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::ApplyEnterOwnerSceneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyEnterOwnerSceneRsp*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::ApplyEnterOwnerSceneRsp* CreateInstance()
		{
			return ((::Proto::ApplyEnterOwnerSceneRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ApplyTimestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_SET_APPLYTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ApplyEnterOwnerSceneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyEnterOwnerSceneRsp*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_ApplyTimestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_GET_APPLYTIMESTAMP_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::ApplyEnterOwnerSceneRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ApplyEnterOwnerSceneRsp*&))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::ApplyEnterOwnerSceneRsp* Clone()
		{
			return ((::Proto::ApplyEnterOwnerSceneRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ApplyEnterOwnerSceneRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ApplyEnterOwnerSceneRsp*))((::PBYTE)hIl2Cpp + PROTO_APPLYENTEROWNERSCENERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
