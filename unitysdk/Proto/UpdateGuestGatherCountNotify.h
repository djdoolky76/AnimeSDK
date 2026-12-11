#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class GuestGatherCount; }
namespace System { class String; }

#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70F7FE0)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70F8B80)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x70F8430)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x70F8680)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70F8A00)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70F8820)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x70F8280)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70F7FF0)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_GET_GATHERCOUNT_OFFSET UNITYSDK_OFFSET(0x70F8810)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70F7FA0)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x70F7E50)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70F8290)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70F7E70)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70F8710)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70F87C0)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70F85A0)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70F8110)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70F8C40)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_SET_GATHERCOUNT_OFFSET UNITYSDK_OFFSET(0x70F7E60)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x70F87B0)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70F8570)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x70F8780)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x70F8AB0)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70F8410)
#define PROTO_UPDATEGUESTGATHERCOUNTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x70F8340)

namespace Proto
{
	inline static constexpr unsigned int UpdateGuestGatherCountNotify_TypeDefinitionIndex = 35879;

	class UpdateGuestGatherCountNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateGuestGatherCountNotify_TypeDefinitionIndex)->GetStaticField(0x141F0, 2);
		}
		::Proto::GuestGatherCount* gatherCount_; // 0x20
		::System::UInt32 playerUid_; // 0x28

		::System::Void _ctor(::Proto::UpdateGuestGatherCountNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateGuestGatherCountNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY__CCTOR_OFFSET))();
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_GET_PLAYERUID_OFFSET))(this);
		}

		::System::Void set_GatherCount(::Proto::GuestGatherCount* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestGatherCount*))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_SET_GATHERCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::UpdateGuestGatherCountNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateGuestGatherCountNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::UpdateGuestGatherCountNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateGuestGatherCountNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::UpdateGuestGatherCountNotify* Clone()
		{
			return ((::Proto::UpdateGuestGatherCountNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateGuestGatherCountNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateGuestGatherCountNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::GuestGatherCount* get_GatherCount()
		{
			return ((::Proto::GuestGatherCount*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_GET_GATHERCOUNT_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UpdateGuestGatherCountNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateGuestGatherCountNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateGuestGatherCountNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateGuestGatherCountNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::UpdateGuestGatherCountNotify* CreateInstance()
		{
			return ((::Proto::UpdateGuestGatherCountNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTGATHERCOUNTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
