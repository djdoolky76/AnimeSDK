#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PlayerFootStepData; }
namespace System { class String; }

#define PROTO_FOOTSTEPDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DD2390)
#define PROTO_FOOTSTEPDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DD1ED0)
#define PROTO_FOOTSTEPDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DD20A0)
#define PROTO_FOOTSTEPDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6DD2A00)
#define PROTO_FOOTSTEPDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DD2900)
#define PROTO_FOOTSTEPDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DD2580)
#define PROTO_FOOTSTEPDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DD29B0)
#define PROTO_FOOTSTEPDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DD21B0)
#define PROTO_FOOTSTEPDATANOTIFY_GET_FOOTSTEPDATA_OFFSET UNITYSDK_OFFSET(0x6DD29F0)
#define PROTO_FOOTSTEPDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DD27F0)
#define PROTO_FOOTSTEPDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DD2AE0)
#define PROTO_FOOTSTEPDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DD1F10)
#define PROTO_FOOTSTEPDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DD23A0)
#define PROTO_FOOTSTEPDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DD2040)
#define PROTO_FOOTSTEPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DD22F0)
#define PROTO_FOOTSTEPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DD2830)
#define PROTO_FOOTSTEPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DD27B0)
#define PROTO_FOOTSTEPDATANOTIFY_SET_FOOTSTEPDATA_OFFSET UNITYSDK_OFFSET(0x6DD2090)
#define PROTO_FOOTSTEPDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DD29C0)
#define PROTO_FOOTSTEPDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DD2780)
#define PROTO_FOOTSTEPDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DD1E30)
#define PROTO_FOOTSTEPDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DD26F0)
#define PROTO_FOOTSTEPDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6DD22D0)

namespace Proto
{
	inline static constexpr unsigned int FootStepDataNotify_TypeDefinitionIndex = 27032;

	class FootStepDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FootStepDataNotify_TypeDefinitionIndex)->GetStaticField(0x14630, 2);
		}
		::Proto::PlayerFootStepData* footStepData_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FootStepDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FootStepDataNotify*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::FootStepDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FootStepDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_FootStepData(::Proto::PlayerFootStepData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerFootStepData*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY_SET_FOOTSTEPDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::FootStepDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FootStepDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::FootStepDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FootStepDataNotify*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::FootStepDataNotify* CreateInstance()
		{
			return ((::Proto::FootStepDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::FootStepDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FootStepDataNotify*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::PlayerFootStepData* get_FootStepData()
		{
			return ((::Proto::PlayerFootStepData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY_GET_FOOTSTEPDATA_OFFSET))(this);
		}

		::Proto::FootStepDataNotify* Clone()
		{
			return ((::Proto::FootStepDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::FootStepDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FootStepDataNotify*))((::PBYTE)hIl2Cpp + PROTO_FOOTSTEPDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
