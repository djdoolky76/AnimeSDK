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

#define PROTO_VIEWMITAIORDERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DDD850)
#define PROTO_VIEWMITAIORDERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DDE0A0)
#define PROTO_VIEWMITAIORDERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DDDF60)
#define PROTO_VIEWMITAIORDERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6DDDC10)
#define PROTO_VIEWMITAIORDERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DDD860)
#define PROTO_VIEWMITAIORDERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DDDA90)
#define PROTO_VIEWMITAIORDERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DDDFF0)
#define PROTO_VIEWMITAIORDERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DDDCF0)
#define PROTO_VIEWMITAIORDERREQ_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x6DDE410)
#define PROTO_VIEWMITAIORDERREQ_GET_ID_OFFSET UNITYSDK_OFFSET(0x6DDE060)
#define PROTO_VIEWMITAIORDERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DDE1A0)
#define PROTO_VIEWMITAIORDERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DDE040)
#define PROTO_VIEWMITAIORDERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DDDE20)
#define PROTO_VIEWMITAIORDERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DDD980)
#define PROTO_VIEWMITAIORDERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DDD910)
#define PROTO_VIEWMITAIORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DDE390)
#define PROTO_VIEWMITAIORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DDE1E0)
#define PROTO_VIEWMITAIORDERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DDE000)
#define PROTO_VIEWMITAIORDERREQ_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x6DDDF50)
#define PROTO_VIEWMITAIORDERREQ_SET_ID_OFFSET UNITYSDK_OFFSET(0x6DDDE10)
#define PROTO_VIEWMITAIORDERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DDE070)
#define PROTO_VIEWMITAIORDERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DDD820)
#define PROTO_VIEWMITAIORDERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DDDB40)
#define PROTO_VIEWMITAIORDERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DDDCA0)
#define PROTO_VIEWMITAIORDERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6DDD960)

namespace Proto
{
	inline static constexpr unsigned int ViewMiTaiOrderReq_TypeDefinitionIndex = 27064;

	class ViewMiTaiOrderReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ViewMiTaiOrderReq_TypeDefinitionIndex)->GetStaticField(0x1B0B0, 2);
		}
		::System::UInt32 groupId_; // 0x20
		::System::UInt32 id_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ViewMiTaiOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ViewMiTaiOrderReq*))((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ViewMiTaiOrderReq* CreateInstance()
		{
			return ((::Proto::ViewMiTaiOrderReq*(*)())((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::ViewMiTaiOrderReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ViewMiTaiOrderReq*&))((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::ViewMiTaiOrderReq* Clone()
		{
			return ((::Proto::ViewMiTaiOrderReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::ViewMiTaiOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ViewMiTaiOrderReq*))((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ViewMiTaiOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ViewMiTaiOrderReq*))((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ViewMiTaiOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ViewMiTaiOrderReq*))((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ_GET_ID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ViewMiTaiOrderReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ViewMiTaiOrderReq*&))((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VIEWMITAIORDERREQ_GET_GROUPID_OFFSET))(this);
		}
	};
}
