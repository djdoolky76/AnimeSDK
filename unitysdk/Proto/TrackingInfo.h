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

#define PROTO_TRACKINGINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x721F830)
#define PROTO_TRACKINGINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x721E8C0)
#define PROTO_TRACKINGINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x721EE40)
#define PROTO_TRACKINGINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x721EB50)
#define PROTO_TRACKINGINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x721EF80)
#define PROTO_TRACKINGINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x721F760)
#define PROTO_TRACKINGINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x721F000)
#define PROTO_TRACKINGINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x721F4F0)
#define PROTO_TRACKINGINFO_GET_ID_OFFSET UNITYSDK_OFFSET(0x721EF40)
#define PROTO_TRACKINGINFO_GET_ISSHOWTRACKINGPOINT_OFFSET UNITYSDK_OFFSET(0x721E810)
#define PROTO_TRACKINGINFO_GET_ISTRACKING_OFFSET UNITYSDK_OFFSET(0x721EF60)
#define PROTO_TRACKINGINFO_GET_LONGID_OFFSET UNITYSDK_OFFSET(0x721EFF0)
#define PROTO_TRACKINGINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x721F4C0)
#define PROTO_TRACKINGINFO_GET_TRACKDATASOURCETYPE_OFFSET UNITYSDK_OFFSET(0x721EF70)
#define PROTO_TRACKINGINFO_GET_TRACKTYPE_OFFSET UNITYSDK_OFFSET(0x721E770)
#define PROTO_TRACKINGINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x721F600)
#define PROTO_TRACKINGINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x721EEE0)
#define PROTO_TRACKINGINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x721EC50)
#define PROTO_TRACKINGINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x721E730)
#define PROTO_TRACKINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x721ED60)
#define PROTO_TRACKINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x721F040)
#define PROTO_TRACKINGINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x721F730)
#define PROTO_TRACKINGINFO_SET_ID_OFFSET UNITYSDK_OFFSET(0x721E800)
#define PROTO_TRACKINGINFO_SET_ISSHOWTRACKINGPOINT_OFFSET UNITYSDK_OFFSET(0x721EF30)
#define PROTO_TRACKINGINFO_SET_ISTRACKING_OFFSET UNITYSDK_OFFSET(0x721EF50)
#define PROTO_TRACKINGINFO_SET_LONGID_OFFSET UNITYSDK_OFFSET(0x721F010)
#define PROTO_TRACKINGINFO_SET_TRACKDATASOURCETYPE_OFFSET UNITYSDK_OFFSET(0x721F030)
#define PROTO_TRACKINGINFO_SET_TRACKTYPE_OFFSET UNITYSDK_OFFSET(0x721F020)
#define PROTO_TRACKINGINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x721F840)
#define PROTO_TRACKINGINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x721F870)
#define PROTO_TRACKINGINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x721E820)
#define PROTO_TRACKINGINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x721E7E0)
#define PROTO_TRACKINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x721E780)

namespace Proto
{
	inline static constexpr unsigned int TrackingInfo_TypeDefinitionIndex = 36582;

	class TrackingInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TrackingInfo_TypeDefinitionIndex)->GetStaticField(0x1D508, 2);
		}
		::System::Int32 trackDataSourceType_; // 0x20
		::System::Int32 trackType_; // 0x24
		::System::UInt64 longId_; // 0x28
		::System::UInt32 id_; // 0x30
		::System::Boolean isShowTrackingPoint_; // 0x34
		::System::Boolean isTracking_; // 0x35

		::System::Void _ctor(::Proto::TrackingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrackingInfo*))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TrackingInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TrackingInfo*&))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_TrackType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_GET_TRACKTYPE_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsShowTrackingPoint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_GET_ISSHOWTRACKINGPOINT_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::TrackingInfo* Clone()
		{
			return ((::Proto::TrackingInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::TrackingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrackingInfo*))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsShowTrackingPoint(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_SET_ISSHOWTRACKINGPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_GET_ID_OFFSET))(this);
		}

		::System::Void set_IsTracking(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_SET_ISTRACKING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsTracking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_GET_ISTRACKING_OFFSET))(this);
		}

		::System::Int32 get_TrackDataSourceType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_GET_TRACKDATASOURCETYPE_OFFSET))(this);
		}

		static ::Proto::TrackingInfo* CreateInstance()
		{
			return ((::Proto::TrackingInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt64 get_LongId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_GET_LONGID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TrackingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TrackingInfo*))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_LongId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_SET_LONGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TrackType(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_SET_TRACKTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_TrackDataSourceType(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_SET_TRACKDATASOURCETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TrackingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrackingInfo*))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::TrackingInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrackingInfo*&))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRACKINGINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
