#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EnterReason.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PosF; }
namespace System { class String; }

#define PROTO_PLAYERTRANSPORTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BCBD40)
#define PROTO_PLAYERTRANSPORTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BCC1C0)
#define PROTO_PLAYERTRANSPORTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BCC990)
#define PROTO_PLAYERTRANSPORTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7BCCB30)
#define PROTO_PLAYERTRANSPORTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BCC110)
#define PROTO_PLAYERTRANSPORTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BCC900)
#define PROTO_PLAYERTRANSPORTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BCBD00)
#define PROTO_PLAYERTRANSPORTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BCC390)
#define PROTO_PLAYERTRANSPORTNOTIFY_GET_FROMPOS_OFFSET UNITYSDK_OFFSET(0x7BCC100)
#define PROTO_PLAYERTRANSPORTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BCCC00)
#define PROTO_PLAYERTRANSPORTNOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x7BCC980)
#define PROTO_PLAYERTRANSPORTNOTIFY_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7BCC0E0)
#define PROTO_PLAYERTRANSPORTNOTIFY_GET_TOPOS_OFFSET UNITYSDK_OFFSET(0x7BCC970)
#define PROTO_PLAYERTRANSPORTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BCC580)
#define PROTO_PLAYERTRANSPORTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BCBFB0)
#define PROTO_PLAYERTRANSPORTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BCC840)
#define PROTO_PLAYERTRANSPORTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BCBD50)
#define PROTO_PLAYERTRANSPORTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BCBDA0)
#define PROTO_PLAYERTRANSPORTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BCBA70)
#define PROTO_PLAYERTRANSPORTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BCC350)
#define PROTO_PLAYERTRANSPORTNOTIFY_SET_FROMPOS_OFFSET UNITYSDK_OFFSET(0x7BCBCF0)
#define PROTO_PLAYERTRANSPORTNOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x7BCBA60)
#define PROTO_PLAYERTRANSPORTNOTIFY_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7BCC0F0)
#define PROTO_PLAYERTRANSPORTNOTIFY_SET_TOPOS_OFFSET UNITYSDK_OFFSET(0x7BCC960)
#define PROTO_PLAYERTRANSPORTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BCC810)
#define PROTO_PLAYERTRANSPORTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BCBD10)
#define PROTO_PLAYERTRANSPORTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BCC4B0)
#define PROTO_PLAYERTRANSPORTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BCBA40)
#define PROTO_PLAYERTRANSPORTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7BCB9D0)

namespace Proto
{
	inline static constexpr unsigned int PlayerTransportNotify_TypeDefinitionIndex = 38076;

	class PlayerTransportNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerTransportNotify_TypeDefinitionIndex)->GetStaticField(0x1A3A0, 2);
		}
		::Proto::PosF* fromPos_; // 0x20
		::Proto::PosF* toPos_; // 0x28
		::Proto::EnterReason reason_; // 0x30
		::System::UInt32 sceneId_; // 0x34

		::System::Void _ctor(::Proto::PlayerTransportNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTransportNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Reason(::Proto::EnterReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterReason))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FromPos(::Proto::PosF* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosF*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_SET_FROMPOS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PlayerTransportNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerTransportNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerTransportNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerTransportNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_GET_SCENEID_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PosF* get_FromPos()
		{
			return ((::Proto::PosF*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_GET_FROMPOS_OFFSET))(this);
		}

		static ::Proto::PlayerTransportNotify* CreateInstance()
		{
			return ((::Proto::PlayerTransportNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PlayerTransportNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTransportNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerTransportNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTransportNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_ToPos(::Proto::PosF* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PosF*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_SET_TOPOS_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PosF* get_ToPos()
		{
			return ((::Proto::PosF*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_GET_TOPOS_OFFSET))(this);
		}

		::Proto::EnterReason get_Reason()
		{
			return ((::Proto::EnterReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_GET_REASON_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PlayerTransportNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerTransportNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::PlayerTransportNotify* Clone()
		{
			return ((::Proto::PlayerTransportNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERTRANSPORTNOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
