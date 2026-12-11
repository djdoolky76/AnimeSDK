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

#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69D8470)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69D7EC0)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x69D7FE0)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x69D7C40)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69D84D0)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69D7F40)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69D85F0)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69D7B10)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69D8490)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69D8480)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69D85B0)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69D80D0)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69D7D60)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69D8200)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69D8070)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69D8320)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69D7AD0)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69D7C30)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69D85C0)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x69D8580)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x69D8250)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69D7EA0)
#define PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x69D7E60)

namespace Proto
{
	inline static constexpr unsigned int UpdateStationSouvenirPermissionRsp_TypeDefinitionIndex = 32692;

	class UpdateStationSouvenirPermissionRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateStationSouvenirPermissionRsp_TypeDefinitionIndex)->GetStaticField(0x18B48, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::UpdateStationSouvenirPermissionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationSouvenirPermissionRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::UpdateStationSouvenirPermissionRsp* Clone()
		{
			return ((::Proto::UpdateStationSouvenirPermissionRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateStationSouvenirPermissionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationSouvenirPermissionRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateStationSouvenirPermissionRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateStationSouvenirPermissionRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::UpdateStationSouvenirPermissionRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationSouvenirPermissionRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::UpdateStationSouvenirPermissionRsp* CreateInstance()
		{
			return ((::Proto::UpdateStationSouvenirPermissionRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::UpdateStationSouvenirPermissionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationSouvenirPermissionRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UpdateStationSouvenirPermissionRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateStationSouvenirPermissionRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRPERMISSIONRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
