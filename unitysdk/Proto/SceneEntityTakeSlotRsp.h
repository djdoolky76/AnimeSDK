#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneEntityTakeSlotReq; }
namespace System { class String; }

#define PROTO_SCENEENTITYTAKESLOTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6250DC0)
#define PROTO_SCENEENTITYTAKESLOTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62508E0)
#define PROTO_SCENEENTITYTAKESLOTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6250C50)
#define PROTO_SCENEENTITYTAKESLOTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6250E80)
#define PROTO_SCENEENTITYTAKESLOTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6250DD0)
#define PROTO_SCENEENTITYTAKESLOTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6250500)
#define PROTO_SCENEENTITYTAKESLOTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6250FF0)
#define PROTO_SCENEENTITYTAKESLOTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6251040)
#define PROTO_SCENEENTITYTAKESLOTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6250840)
#define PROTO_SCENEENTITYTAKESLOTRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6250830)
#define PROTO_SCENEENTITYTAKESLOTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6250880)
#define PROTO_SCENEENTITYTAKESLOTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6250700)
#define PROTO_SCENEENTITYTAKESLOTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62503A0)
#define PROTO_SCENEENTITYTAKESLOTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6250490)
#define PROTO_SCENEENTITYTAKESLOTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6250890)
#define PROTO_SCENEENTITYTAKESLOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6250F10)
#define PROTO_SCENEENTITYTAKESLOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62509C0)
#define PROTO_SCENEENTITYTAKESLOTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6251000)
#define PROTO_SCENEENTITYTAKESLOTRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6251230)
#define PROTO_SCENEENTITYTAKESLOTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x62509B0)
#define PROTO_SCENEENTITYTAKESLOTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6251240)
#define PROTO_SCENEENTITYTAKESLOTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6250D90)
#define PROTO_SCENEENTITYTAKESLOTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6251160)
#define PROTO_SCENEENTITYTAKESLOTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6250C30)
#define PROTO_SCENEENTITYTAKESLOTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6250B40)

namespace Proto
{
	inline static constexpr unsigned int SceneEntityTakeSlotRsp_TypeDefinitionIndex = 26167;

	class SceneEntityTakeSlotRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneEntityTakeSlotRsp_TypeDefinitionIndex)->GetStaticField(0x11A60, 2);
		}
		::Proto::SceneEntityTakeSlotReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::SceneEntityTakeSlotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityTakeSlotRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneEntityTakeSlotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityTakeSlotRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SceneEntityTakeSlotRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityTakeSlotRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SceneEntityTakeSlotReq* get_Req()
		{
			return ((::Proto::SceneEntityTakeSlotReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP_GET_REQ_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneEntityTakeSlotRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneEntityTakeSlotRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SceneEntityTakeSlotRsp* CreateInstance()
		{
			return ((::Proto::SceneEntityTakeSlotRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneEntityTakeSlotRsp* Clone()
		{
			return ((::Proto::SceneEntityTakeSlotRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SceneEntityTakeSlotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneEntityTakeSlotRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneEntityTakeSlotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityTakeSlotRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Req(::Proto::SceneEntityTakeSlotReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneEntityTakeSlotReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEENTITYTAKESLOTRSP_TOSTRING_OFFSET))(this);
		}
	};
}
