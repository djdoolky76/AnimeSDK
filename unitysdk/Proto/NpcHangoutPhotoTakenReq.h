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

#define PROTO_NPCHANGOUTPHOTOTAKENREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x754B380)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x754B3A0)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x754B8B0)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x754BD60)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x754B730)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x754BAA0)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x754BF50)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x754BE30)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ_GET_HANGOUTID_OFFSET UNITYSDK_OFFSET(0x754B390)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x754BB80)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x754B950)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x754BB90)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x754B600)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x754B990)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x754B7E0)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x754B830)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x754BBB0)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x754BDF0)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ_SET_HANGOUTID_OFFSET UNITYSDK_OFFSET(0x754B5F0)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x754B940)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x754B5C0)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x754BB50)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x754B4F0)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x754B4A0)
#define PROTO_NPCHANGOUTPHOTOTAKENREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x754B360)

namespace Proto
{
	inline static constexpr unsigned int NpcHangoutPhotoTakenReq_TypeDefinitionIndex = 37996;

	class NpcHangoutPhotoTakenReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcHangoutPhotoTakenReq_TypeDefinitionIndex)->GetStaticField(0x13A08, 2);
		}
		::System::UInt32 npcId_; // 0x20
		::System::UInt32 hangoutId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcHangoutPhotoTakenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutPhotoTakenReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_HangoutId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ_GET_HANGOUTID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_HangoutId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ_SET_HANGOUTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcHangoutPhotoTakenReq* CreateInstance()
		{
			return ((::Proto::NpcHangoutPhotoTakenReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcHangoutPhotoTakenReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcHangoutPhotoTakenReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcHangoutPhotoTakenReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutPhotoTakenReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ_GET_NPCID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcHangoutPhotoTakenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutPhotoTakenReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcHangoutPhotoTakenReq* Clone()
		{
			return ((::Proto::NpcHangoutPhotoTakenReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcHangoutPhotoTakenReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcHangoutPhotoTakenReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcHangoutPhotoTakenReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcHangoutPhotoTakenReq*))((::PBYTE)hIl2Cpp + PROTO_NPCHANGOUTPHOTOTAKENREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
