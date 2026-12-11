#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class UpdateRoomObjReq; }
namespace System { class String; }

#define PROTO_UPDATEROOMOBJRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80ABF70)
#define PROTO_UPDATEROOMOBJRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80AC2F0)
#define PROTO_UPDATEROOMOBJRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x80AC580)
#define PROTO_UPDATEROOMOBJRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x80AC840)
#define PROTO_UPDATEROOMOBJRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80ABF80)
#define PROTO_UPDATEROOMOBJRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x80AC110)
#define PROTO_UPDATEROOMOBJRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x80AC9A0)
#define PROTO_UPDATEROOMOBJRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80AC9F0)
#define PROTO_UPDATEROOMOBJRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80AC3D0)
#define PROTO_UPDATEROOMOBJRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x80ABF30)
#define PROTO_UPDATEROOMOBJRSP_GET_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0x80ACD60)
#define PROTO_UPDATEROOMOBJRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x80ACBE0)
#define PROTO_UPDATEROOMOBJRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x80AC450)
#define PROTO_UPDATEROOMOBJRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x80AC0A0)
#define PROTO_UPDATEROOMOBJRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80AC030)
#define PROTO_UPDATEROOMOBJRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80ACC80)
#define PROTO_UPDATEROOMOBJRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x80AC6C0)
#define PROTO_UPDATEROOMOBJRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80AC9B0)
#define PROTO_UPDATEROOMOBJRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x80AC3C0)
#define PROTO_UPDATEROOMOBJRSP_SET_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0x80AC440)
#define PROTO_UPDATEROOMOBJRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x80AC410)
#define PROTO_UPDATEROOMOBJRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x80ABF40)
#define PROTO_UPDATEROOMOBJRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x80ACB10)
#define PROTO_UPDATEROOMOBJRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x80AC8D0)
#define PROTO_UPDATEROOMOBJRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x80AC080)

namespace Proto
{
	inline static constexpr unsigned int UpdateRoomObjRsp_TypeDefinitionIndex = 40636;

	class UpdateRoomObjRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateRoomObjRsp_TypeDefinitionIndex)->GetStaticField(0x1F090, 2);
		}
		::Proto::UpdateRoomObjReq* updateData_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateRoomObjRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateRoomObjRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP__CCTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::UpdateRoomObjRsp* CreateInstance()
		{
			return ((::Proto::UpdateRoomObjRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::UpdateRoomObjRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateRoomObjRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_UpdateData(::Proto::UpdateRoomObjReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateRoomObjReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP_SET_UPDATEDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::UpdateRoomObjRsp* Clone()
		{
			return ((::Proto::UpdateRoomObjRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateRoomObjRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateRoomObjRsp*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::UpdateRoomObjRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateRoomObjRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::UpdateRoomObjRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateRoomObjRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::UpdateRoomObjReq* get_UpdateData()
		{
			return ((::Proto::UpdateRoomObjReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP_GET_UPDATEDATA_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateRoomObjRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateRoomObjRsp*))((::PBYTE)hIl2Cpp + PROTO_UPDATEROOMOBJRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
