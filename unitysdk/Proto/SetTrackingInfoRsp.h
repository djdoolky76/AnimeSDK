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

#define PROTO_SETTRACKINGINFORSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CBE740)
#define PROTO_SETTRACKINGINFORSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CBF3F0)
#define PROTO_SETTRACKINGINFORSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CBE6A0)
#define PROTO_SETTRACKINGINFORSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6CBF810)
#define PROTO_SETTRACKINGINFORSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CBF760)
#define PROTO_SETTRACKINGINFORSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CBF160)
#define PROTO_SETTRACKINGINFORSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CBE940)
#define PROTO_SETTRACKINGINFORSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CBF280)
#define PROTO_SETTRACKINGINFORSP_GET_ISSHOWPOINT_OFFSET UNITYSDK_OFFSET(0x6CBF010)
#define PROTO_SETTRACKINGINFORSP_GET_ISTRACKING_OFFSET UNITYSDK_OFFSET(0x6CBE920)
#define PROTO_SETTRACKINGINFORSP_GET_LONGTRACKERID_OFFSET UNITYSDK_OFFSET(0x6CBE910)
#define PROTO_SETTRACKINGINFORSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CBE650)
#define PROTO_SETTRACKINGINFORSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6CBF740)
#define PROTO_SETTRACKINGINFORSP_GET_TRACKDATASOURCETYPE_OFFSET UNITYSDK_OFFSET(0x6CBE930)
#define PROTO_SETTRACKINGINFORSP_GET_TRACKID_OFFSET UNITYSDK_OFFSET(0x6CBEF00)
#define PROTO_SETTRACKINGINFORSP_GET_TRACKTYPE_OFFSET UNITYSDK_OFFSET(0x6CBE690)
#define PROTO_SETTRACKINGINFORSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CBEEB0)
#define PROTO_SETTRACKINGINFORSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CBE520)
#define PROTO_SETTRACKINGINFORSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CBF020)
#define PROTO_SETTRACKINGINFORSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CBF3A0)
#define PROTO_SETTRACKINGINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CBE7F0)
#define PROTO_SETTRACKINGINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CBE960)
#define PROTO_SETTRACKINGINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CBF240)
#define PROTO_SETTRACKINGINFORSP_SET_ISSHOWPOINT_OFFSET UNITYSDK_OFFSET(0x6CBE900)
#define PROTO_SETTRACKINGINFORSP_SET_ISTRACKING_OFFSET UNITYSDK_OFFSET(0x6CBF750)
#define PROTO_SETTRACKINGINFORSP_SET_LONGTRACKERID_OFFSET UNITYSDK_OFFSET(0x6CBE510)
#define PROTO_SETTRACKINGINFORSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6CBE7E0)
#define PROTO_SETTRACKINGINFORSP_SET_TRACKDATASOURCETYPE_OFFSET UNITYSDK_OFFSET(0x6CBE950)
#define PROTO_SETTRACKINGINFORSP_SET_TRACKID_OFFSET UNITYSDK_OFFSET(0x6CBE8F0)
#define PROTO_SETTRACKINGINFORSP_SET_TRACKTYPE_OFFSET UNITYSDK_OFFSET(0x6CBE500)
#define PROTO_SETTRACKINGINFORSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CBEF10)
#define PROTO_SETTRACKINGINFORSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CBF710)
#define PROTO_SETTRACKINGINFORSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CBEF40)
#define PROTO_SETTRACKINGINFORSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CBE770)
#define PROTO_SETTRACKINGINFORSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6CBE750)

namespace Proto
{
	inline static constexpr unsigned int SetTrackingInfoRsp_TypeDefinitionIndex = 34196;

	class SetTrackingInfoRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetTrackingInfoRsp_TypeDefinitionIndex)->GetStaticField(0x1A490, 2);
		}
		::System::Int32 trackType_; // 0x20
		::System::UInt32 trackId_; // 0x24
		::System::UInt64 longTrackerId_; // 0x28
		::System::Int32 retcode_; // 0x30
		::System::Boolean isTracking_; // 0x34
		::System::Boolean isShowPoint_; // 0x35
		::System::Byte _padding0[0x2];
		::System::Int32 trackDataSourceType_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SetTrackingInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetTrackingInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP__CCTOR_OFFSET))();
		}

		::System::Void set_TrackType(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_SET_TRACKTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LongTrackerId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_SET_LONGTRACKERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_TrackType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_GET_TRACKTYPE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TrackId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_SET_TRACKID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsShowPoint(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_SET_ISSHOWPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_LongTrackerId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_GET_LONGTRACKERID_OFFSET))(this);
		}

		::System::Boolean get_IsTracking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_GET_ISTRACKING_OFFSET))(this);
		}

		::System::Int32 get_TrackDataSourceType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_GET_TRACKDATASOURCETYPE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SetTrackingInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SetTrackingInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TrackDataSourceType(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_SET_TRACKDATASOURCETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::SetTrackingInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetTrackingInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_TrackId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_GET_TRACKID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsShowPoint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_GET_ISSHOWPOINT_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SetTrackingInfoRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetTrackingInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SetTrackingInfoRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SetTrackingInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SetTrackingInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetTrackingInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_IsTracking(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_SET_ISTRACKING_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SetTrackingInfoRsp* CreateInstance()
		{
			return ((::Proto::SetTrackingInfoRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SetTrackingInfoRsp* Clone()
		{
			return ((::Proto::SetTrackingInfoRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTRACKINGINFORSP_CLONE_OFFSET))(this);
		}
	};
}
