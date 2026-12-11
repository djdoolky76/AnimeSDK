#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/MessageBoardPromoReviewStatus.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_MESSAGEBOARDPROMOOWNERINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BC1720)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BC1860)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BC0DB0)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6BC1530)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BC0F20)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BC0CF0)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BC1A60)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BC1020)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BC1180)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_GET_PENDINGPROMOIMAGEFILEKEY_OFFSET UNITYSDK_OFFSET(0x6BC0CD0)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_GET_PENDINGPROMOVERSION_OFFSET UNITYSDK_OFFSET(0x6BC19D0)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_GET_REVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x6BC0CE0)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BC1A10)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BC1730)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BC15D0)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BC0FD0)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BC11C0)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BC12F0)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BC1140)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_SET_PENDINGPROMOIMAGEFILEKEY_OFFSET UNITYSDK_OFFSET(0x6BC12A0)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_SET_PENDINGPROMOVERSION_OFFSET UNITYSDK_OFFSET(0x6BC1520)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_SET_REVIEWSTATUS_OFFSET UNITYSDK_OFFSET(0x6BC1A50)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BC19E0)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BC16F0)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BC0E50)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BC0CB0)
#define PROTO_MESSAGEBOARDPROMOOWNERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6BC0C50)

namespace Proto
{
	inline static constexpr unsigned int MessageBoardPromoOwnerInfo_TypeDefinitionIndex = 33574;

	class MessageBoardPromoOwnerInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MessageBoardPromoOwnerInfo_TypeDefinitionIndex)->GetStaticField(0x19B30, 2);
		}
		::System::String* pendingPromoImageFileKey_; // 0x20
		::System::UInt32 pendingPromoVersion_; // 0x28
		::Proto::MessageBoardPromoReviewStatus reviewStatus_; // 0x2C

		::System::Void _ctor(::Proto::MessageBoardPromoOwnerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardPromoOwnerInfo*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO__CTOR_1_OFFSET))(this);
		}

		::System::String* get_PendingPromoImageFileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_GET_PENDINGPROMOIMAGEFILEKEY_OFFSET))(this);
		}

		::Proto::MessageBoardPromoReviewStatus get_ReviewStatus()
		{
			return ((::Proto::MessageBoardPromoReviewStatus(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_GET_REVIEWSTATUS_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::MessageBoardPromoOwnerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardPromoOwnerInfo*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::MessageBoardPromoOwnerInfo* CreateInstance()
		{
			return ((::Proto::MessageBoardPromoOwnerInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::MessageBoardPromoOwnerInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MessageBoardPromoOwnerInfo*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_PendingPromoVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_SET_PENDINGPROMOVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::MessageBoardPromoOwnerInfo* Clone()
		{
			return ((::Proto::MessageBoardPromoOwnerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::MessageBoardPromoOwnerInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardPromoOwnerInfo*&))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_PendingPromoVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_GET_PENDINGPROMOVERSION_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::MessageBoardPromoOwnerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardPromoOwnerInfo*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PendingPromoImageFileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_SET_PENDINGPROMOIMAGEFILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_ReviewStatus(::Proto::MessageBoardPromoReviewStatus E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MessageBoardPromoReviewStatus))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_SET_REVIEWSTATUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::MessageBoardPromoOwnerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MessageBoardPromoOwnerInfo*))((::PBYTE)hIl2Cpp + PROTO_MESSAGEBOARDPROMOOWNERINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
