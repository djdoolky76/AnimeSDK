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

#define PROTO_UPDATEALLOWADDFRIENDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D61B10)
#define PROTO_UPDATEALLOWADDFRIENDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D61E10)
#define PROTO_UPDATEALLOWADDFRIENDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D616C0)
#define PROTO_UPDATEALLOWADDFRIENDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7D61750)
#define PROTO_UPDATEALLOWADDFRIENDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D61BB0)
#define PROTO_UPDATEALLOWADDFRIENDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D61620)
#define PROTO_UPDATEALLOWADDFRIENDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D61610)
#define PROTO_UPDATEALLOWADDFRIENDREQ_GET_ALLOWADDFRIEND_OFFSET UNITYSDK_OFFSET(0x7D61CC0)
#define PROTO_UPDATEALLOWADDFRIENDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D619C0)
#define PROTO_UPDATEALLOWADDFRIENDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D61B70)
#define PROTO_UPDATEALLOWADDFRIENDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D62040)
#define PROTO_UPDATEALLOWADDFRIENDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D61E20)
#define PROTO_UPDATEALLOWADDFRIENDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D61870)
#define PROTO_UPDATEALLOWADDFRIENDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D61B20)
#define PROTO_UPDATEALLOWADDFRIENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D61CD0)
#define PROTO_UPDATEALLOWADDFRIENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D61F50)
#define PROTO_UPDATEALLOWADDFRIENDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D61C80)
#define PROTO_UPDATEALLOWADDFRIENDREQ_SET_ALLOWADDFRIEND_OFFSET UNITYSDK_OFFSET(0x7D619B0)
#define PROTO_UPDATEALLOWADDFRIENDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D62010)
#define PROTO_UPDATEALLOWADDFRIENDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D61AE0)
#define PROTO_UPDATEALLOWADDFRIENDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D61D40)
#define PROTO_UPDATEALLOWADDFRIENDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D61C60)
#define PROTO_UPDATEALLOWADDFRIENDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7D61970)

namespace Proto
{
	inline static constexpr unsigned int UpdateAllowAddFriendReq_TypeDefinitionIndex = 39029;

	class UpdateAllowAddFriendReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateAllowAddFriendReq_TypeDefinitionIndex)->GetStaticField(0x1F7D8, 2);
		}
		::System::Boolean allowAddFriend_; // 0x20

		::System::Void _ctor(::Proto::UpdateAllowAddFriendReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAllowAddFriendReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UpdateAllowAddFriendReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateAllowAddFriendReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateAllowAddFriendReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAllowAddFriendReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::UpdateAllowAddFriendReq* Clone()
		{
			return ((::Proto::UpdateAllowAddFriendReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_AllowAddFriend(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ_SET_ALLOWADDFRIEND_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::UpdateAllowAddFriendReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAllowAddFriendReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateAllowAddFriendReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateAllowAddFriendReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::UpdateAllowAddFriendReq* CreateInstance()
		{
			return ((::Proto::UpdateAllowAddFriendReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean get_AllowAddFriend()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ_GET_ALLOWADDFRIEND_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::UpdateAllowAddFriendReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateAllowAddFriendReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATEALLOWADDFRIENDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
