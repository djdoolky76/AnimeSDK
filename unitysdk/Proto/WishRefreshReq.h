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

#define PROTO_WISHREFRESHREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E48D60)
#define PROTO_WISHREFRESHREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E48C80)
#define PROTO_WISHREFRESHREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E48F60)
#define PROTO_WISHREFRESHREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7E49210)
#define PROTO_WISHREFRESHREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E49000)
#define PROTO_WISHREFRESHREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E48EC0)
#define PROTO_WISHREFRESHREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E48E50)
#define PROTO_WISHREFRESHREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E48AC0)
#define PROTO_WISHREFRESHREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E48C40)
#define PROTO_WISHREFRESHREQ_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7E48E40)
#define PROTO_WISHREFRESHREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E49330)
#define PROTO_WISHREFRESHREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E48EB0)
#define PROTO_WISHREFRESHREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E490E0)
#define PROTO_WISHREFRESHREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E48E60)
#define PROTO_WISHREFRESHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E48D00)
#define PROTO_WISHREFRESHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E48970)
#define PROTO_WISHREFRESHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E48A80)
#define PROTO_WISHREFRESHREQ_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7E48FF0)
#define PROTO_WISHREFRESHREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E491E0)
#define PROTO_WISHREFRESHREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E490B0)
#define PROTO_WISHREFRESHREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E48D70)
#define PROTO_WISHREFRESHREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E48C20)
#define PROTO_WISHREFRESHREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7E48BE0)

namespace Proto
{
	inline static constexpr unsigned int WishRefreshReq_TypeDefinitionIndex = 27373;

	class WishRefreshReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WishRefreshReq_TypeDefinitionIndex)->GetStaticField(0x1D778, 2);
		}
		::System::UInt32 sceneId_; // 0x20

		::System::Void _ctor(::Proto::WishRefreshReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishRefreshReq*))((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ_GET_SCENEID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::WishRefreshReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WishRefreshReq*))((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::WishRefreshReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WishRefreshReq*&))((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::WishRefreshReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishRefreshReq*))((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::WishRefreshReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishRefreshReq*))((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::WishRefreshReq* CreateInstance()
		{
			return ((::Proto::WishRefreshReq*(*)())((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::WishRefreshReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WishRefreshReq*&))((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ_TOSTRING_OFFSET))(this);
		}

		::Proto::WishRefreshReq* Clone()
		{
			return ((::Proto::WishRefreshReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WISHREFRESHREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
