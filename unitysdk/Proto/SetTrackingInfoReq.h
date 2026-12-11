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

#define PROTO_SETTRACKINGINFOREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6726580)
#define PROTO_SETTRACKINGINFOREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6725B70)
#define PROTO_SETTRACKINGINFOREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6725860)
#define PROTO_SETTRACKINGINFOREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6726320)
#define PROTO_SETTRACKINGINFOREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6725E00)
#define PROTO_SETTRACKINGINFOREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6726590)
#define PROTO_SETTRACKINGINFOREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6725A60)
#define PROTO_SETTRACKINGINFOREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67256E0)
#define PROTO_SETTRACKINGINFOREQ_GET_ISSHOWPOINT_OFFSET UNITYSDK_OFFSET(0x6725800)
#define PROTO_SETTRACKINGINFOREQ_GET_ISTRACKING_OFFSET UNITYSDK_OFFSET(0x6725AB0)
#define PROTO_SETTRACKINGINFOREQ_GET_LONGTRACKERID_OFFSET UNITYSDK_OFFSET(0x6726750)
#define PROTO_SETTRACKINGINFOREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6725AC0)
#define PROTO_SETTRACKINGINFOREQ_GET_TRACKDATASOURCETYPE_OFFSET UNITYSDK_OFFSET(0x6726500)
#define PROTO_SETTRACKINGINFOREQ_GET_TRACKID_OFFSET UNITYSDK_OFFSET(0x6725A70)
#define PROTO_SETTRACKINGINFOREQ_GET_TRACKTYPE_OFFSET UNITYSDK_OFFSET(0x6725900)
#define PROTO_SETTRACKINGINFOREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6726760)
#define PROTO_SETTRACKINGINFOREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6725910)
#define PROTO_SETTRACKINGINFOREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67263D0)
#define PROTO_SETTRACKINGINFOREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6725810)
#define PROTO_SETTRACKINGINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6726660)
#define PROTO_SETTRACKINGINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6725EB0)
#define PROTO_SETTRACKINGINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6726510)
#define PROTO_SETTRACKINGINFOREQ_SET_ISSHOWPOINT_OFFSET UNITYSDK_OFFSET(0x6725A80)
#define PROTO_SETTRACKINGINFOREQ_SET_ISTRACKING_OFFSET UNITYSDK_OFFSET(0x67256A0)
#define PROTO_SETTRACKINGINFOREQ_SET_LONGTRACKERID_OFFSET UNITYSDK_OFFSET(0x6725AA0)
#define PROTO_SETTRACKINGINFOREQ_SET_TRACKDATASOURCETYPE_OFFSET UNITYSDK_OFFSET(0x6725B60)
#define PROTO_SETTRACKINGINFOREQ_SET_TRACKID_OFFSET UNITYSDK_OFFSET(0x6725A90)
#define PROTO_SETTRACKINGINFOREQ_SET_TRACKTYPE_OFFSET UNITYSDK_OFFSET(0x67255C0)
#define PROTO_SETTRACKINGINFOREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67256B0)
#define PROTO_SETTRACKINGINFOREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6726550)
#define PROTO_SETTRACKINGINFOREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x67255D0)
#define PROTO_SETTRACKINGINFOREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6725B00)
#define PROTO_SETTRACKINGINFOREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6725A40)

namespace Proto
{
	inline static constexpr unsigned int SetTrackingInfoReq_TypeDefinitionIndex = 31296;

	class SetTrackingInfoReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetTrackingInfoReq_TypeDefinitionIndex)->GetStaticField(0x16910, 2);
		}
		::System::UInt64 longTrackerId_; // 0x20
		::System::Boolean isTracking_; // 0x28
		::System::Boolean isShowPoint_; // 0x29
		::System::Byte _padding0[0x2];
		::System::UInt32 trackId_; // 0x2C
		::System::Int32 trackType_; // 0x30
		::System::Int32 trackDataSourceType_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SetTrackingInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetTrackingInfoReq*))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TrackType(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_SET_TRACKTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsTracking(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_SET_ISTRACKING_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean get_IsShowPoint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_GET_ISSHOWPOINT_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SetTrackingInfoReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetTrackingInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_TrackType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_GET_TRACKTYPE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SetTrackingInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetTrackingInfoReq*))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TrackId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_GET_TRACKID_OFFSET))(this);
		}

		::System::Void set_IsShowPoint(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_SET_ISSHOWPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TrackId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_SET_TRACKID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LongTrackerId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_SET_LONGTRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsTracking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_GET_ISTRACKING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_TrackDataSourceType(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_SET_TRACKDATASOURCETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::SetTrackingInfoReq* CreateInstance()
		{
			return ((::Proto::SetTrackingInfoReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SetTrackingInfoReq* Clone()
		{
			return ((::Proto::SetTrackingInfoReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_CLONE_OFFSET))(this);
		}

		::System::Int32 get_TrackDataSourceType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_GET_TRACKDATASOURCETYPE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SetTrackingInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetTrackingInfoReq*))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SetTrackingInfoReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetTrackingInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_LongTrackerId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_GET_LONGTRACKERID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SetTrackingInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetTrackingInfoReq*))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFOREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
