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

#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7353DE0)
#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7353F90)
#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7353AE0)
#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7354060)
#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7353E60)
#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7353D40)
#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x73541C0)
#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73539C0)
#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_GET_ISINITIATORFOOTSTEPOPEN_OFFSET UNITYSDK_OFFSET(0x7353FA0)
#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7353E20)
#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7353F80)
#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7353860)
#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7353C40)
#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7353F10)
#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7353FB0)
#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73541D0)
#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7354020)
#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_SET_ISINITIATORFOOTSTEPOPEN_OFFSET UNITYSDK_OFFSET(0x7353AD0)
#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7353990)
#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7353DF0)
#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7353B70)
#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7353F60)
#define PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7354180)

namespace Proto
{
	inline static constexpr unsigned int TrainGameFriendCompanionCustomData_TypeDefinitionIndex = 27234;

	class TrainGameFriendCompanionCustomData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TrainGameFriendCompanionCustomData_TypeDefinitionIndex)->GetStaticField(0x17938, 2);
		}
		::System::Boolean isInitiatorFootStepOpen_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TrainGameFriendCompanionCustomData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameFriendCompanionCustomData*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_IsInitiatorFootStepOpen(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_SET_ISINITIATORFOOTSTEPOPEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::TrainGameFriendCompanionCustomData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameFriendCompanionCustomData*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_GET_PARSER_OFFSET))();
		}

		static ::Proto::TrainGameFriendCompanionCustomData* CreateInstance()
		{
			return ((::Proto::TrainGameFriendCompanionCustomData*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::TrainGameFriendCompanionCustomData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameFriendCompanionCustomData*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::TrainGameFriendCompanionCustomData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameFriendCompanionCustomData*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsInitiatorFootStepOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_GET_ISINITIATORFOOTSTEPOPEN_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::TrainGameFriendCompanionCustomData* Clone()
		{
			return ((::Proto::TrainGameFriendCompanionCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TrainGameFriendCompanionCustomData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TrainGameFriendCompanionCustomData*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::TrainGameFriendCompanionCustomData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TrainGameFriendCompanionCustomData*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMEFRIENDCOMPANIONCUSTOMDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
