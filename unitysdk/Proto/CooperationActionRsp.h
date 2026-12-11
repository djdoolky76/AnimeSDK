#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CooperationActionType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_COOPERATIONACTIONRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81E8870)
#define PROTO_COOPERATIONACTIONRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81E8B20)
#define PROTO_COOPERATIONACTIONRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x81E8490)
#define PROTO_COOPERATIONACTIONRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x81E8110)
#define PROTO_COOPERATIONACTIONRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81E8F10)
#define PROTO_COOPERATIONACTIONRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81E83D0)
#define PROTO_COOPERATIONACTIONRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x81E8EE0)
#define PROTO_COOPERATIONACTIONRSP_GET_ACTIONTYPE_OFFSET UNITYSDK_OFFSET(0x81E83C0)
#define PROTO_COOPERATIONACTIONRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81E7FF0)
#define PROTO_COOPERATIONACTIONRSP_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x81E8EF0)
#define PROTO_COOPERATIONACTIONRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81E8880)
#define PROTO_COOPERATIONACTIONRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x81E8ED0)
#define PROTO_COOPERATIONACTIONRSP_GET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x81E7FE0)
#define PROTO_COOPERATIONACTIONRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81E89F0)
#define PROTO_COOPERATIONACTIONRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81E8330)
#define PROTO_COOPERATIONACTIONRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81E81B0)
#define PROTO_COOPERATIONACTIONRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81E88C0)
#define PROTO_COOPERATIONACTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81E8E00)
#define PROTO_COOPERATIONACTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81E8530)
#define PROTO_COOPERATIONACTIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81E8FC0)
#define PROTO_COOPERATIONACTIONRSP_SET_ACTIONTYPE_OFFSET UNITYSDK_OFFSET(0x81E8F00)
#define PROTO_COOPERATIONACTIONRSP_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x81E89E0)
#define PROTO_COOPERATIONACTIONRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x81E8EC0)
#define PROTO_COOPERATIONACTIONRSP_SET_TARGETGUID_OFFSET UNITYSDK_OFFSET(0x81E8EB0)
#define PROTO_COOPERATIONACTIONRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81E8370)
#define PROTO_COOPERATIONACTIONRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x81E8840)
#define PROTO_COOPERATIONACTIONRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x81E8910)
#define PROTO_COOPERATIONACTIONRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81E83A0)
#define PROTO_COOPERATIONACTIONRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x81E82D0)

namespace Proto
{
	inline static constexpr unsigned int CooperationActionRsp_TypeDefinitionIndex = 28219;

	class CooperationActionRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CooperationActionRsp_TypeDefinitionIndex)->GetStaticField(0x1EA78, 2);
		}
		::System::UInt64 targetGuid_; // 0x20
		::Proto::CooperationActionType actionType_; // 0x28
		::System::Int32 retcode_; // 0x2C
		::System::UInt64 itemGuid_; // 0x30

		::System::Void _ctor(::Proto::CooperationActionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CooperationActionRsp*))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP__CTOR_1_OFFSET))(this);
		}

		::System::UInt64 get_TargetGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_GET_TARGETGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::CooperationActionRsp* Clone()
		{
			return ((::Proto::CooperationActionRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CooperationActionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CooperationActionRsp*))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::CooperationActionType get_ActionType()
		{
			return ((::Proto::CooperationActionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_GET_ACTIONTYPE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CooperationActionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CooperationActionRsp*))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::CooperationActionRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CooperationActionRsp*&))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CooperationActionRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CooperationActionRsp*&))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TargetGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_SET_TARGETGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CooperationActionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CooperationActionRsp*))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Void set_ActionType(::Proto::CooperationActionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CooperationActionType))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_SET_ACTIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CooperationActionRsp* CreateInstance()
		{
			return ((::Proto::CooperationActionRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COOPERATIONACTIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
