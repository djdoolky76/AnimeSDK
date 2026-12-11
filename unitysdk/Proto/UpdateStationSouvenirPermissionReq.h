#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/StationSouvenirPermissionType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D1BE70)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D1C110)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D1C080)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6D1C4E0)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D1C430)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D1C1A0)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D1BE60)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D1BE80)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D1C810)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_GET_PERMISSIONTYPE_OFFSET UNITYSDK_OFFSET(0x6D1BFE0)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D1C800)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D1C300)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D1C600)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D1C030)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D1BDC0)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D1C240)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D1BFA0)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_SET_PERMISSIONTYPE_OFFSET UNITYSDK_OFFSET(0x6D1BE50)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D1BE20)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D1C700)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D1C730)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D1BFF0)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6D1BDA0)

namespace Proto
{
	inline static constexpr unsigned int UpdateStationSouvenirPermissionReq_TypeDefinitionIndex = 34371;

	class UpdateStationSouvenirPermissionReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateStationSouvenirPermissionReq_TypeDefinitionIndex)->GetStaticField(0x1A038, 2);
		}
		::Proto::StationSouvenirPermissionType permissionType_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateStationSouvenirPermissionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationSouvenirPermissionReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_PermissionType(::Proto::StationSouvenirPermissionType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StationSouvenirPermissionType))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_SET_PERMISSIONTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::UpdateStationSouvenirPermissionReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateStationSouvenirPermissionReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::StationSouvenirPermissionType get_PermissionType()
		{
			return ((::Proto::StationSouvenirPermissionType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_GET_PERMISSIONTYPE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateStationSouvenirPermissionReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateStationSouvenirPermissionReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateStationSouvenirPermissionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationSouvenirPermissionReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::UpdateStationSouvenirPermissionReq* CreateInstance()
		{
			return ((::Proto::UpdateStationSouvenirPermissionReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::UpdateStationSouvenirPermissionReq* Clone()
		{
			return ((::Proto::UpdateStationSouvenirPermissionReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::UpdateStationSouvenirPermissionReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationSouvenirPermissionReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::UpdateStationSouvenirPermissionReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationSouvenirPermissionReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONREQ_GET_PARSER_OFFSET))();
		}
	};
}
