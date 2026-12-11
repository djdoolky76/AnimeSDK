#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_GIVEFOODBUFFNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6806650)
#define PROTO_GIVEFOODBUFFNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68073E0)
#define PROTO_GIVEFOODBUFFNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x68069E0)
#define PROTO_GIVEFOODBUFFNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6806660)
#define PROTO_GIVEFOODBUFFNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6806C10)
#define PROTO_GIVEFOODBUFFNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68068E0)
#define PROTO_GIVEFOODBUFFNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x68073D0)
#define PROTO_GIVEFOODBUFFNOTIFY_GET_BUFFIDLIST_OFFSET UNITYSDK_OFFSET(0x68071C0)
#define PROTO_GIVEFOODBUFFNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6806AF0)
#define PROTO_GIVEFOODBUFFNOTIFY_GET_FOODITEMID_OFFSET UNITYSDK_OFFSET(0x68070C0)
#define PROTO_GIVEFOODBUFFNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6806AB0)
#define PROTO_GIVEFOODBUFFNOTIFY_GET_RECEIVERUID_OFFSET UNITYSDK_OFFSET(0x6806DE0)
#define PROTO_GIVEFOODBUFFNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6806F20)
#define PROTO_GIVEFOODBUFFNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6806DF0)
#define PROTO_GIVEFOODBUFFNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68066D0)
#define PROTO_GIVEFOODBUFFNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6806D10)
#define PROTO_GIVEFOODBUFFNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6806FD0)
#define PROTO_GIVEFOODBUFFNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68071D0)
#define PROTO_GIVEFOODBUFFNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6806F90)
#define PROTO_GIVEFOODBUFFNOTIFY_SET_FOODITEMID_OFFSET UNITYSDK_OFFSET(0x68071B0)
#define PROTO_GIVEFOODBUFFNOTIFY_SET_RECEIVERUID_OFFSET UNITYSDK_OFFSET(0x6806DD0)
#define PROTO_GIVEFOODBUFFNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6806F60)
#define PROTO_GIVEFOODBUFFNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6806620)
#define PROTO_GIVEFOODBUFFNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x68070D0)
#define PROTO_GIVEFOODBUFFNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6806840)
#define PROTO_GIVEFOODBUFFNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6806D60)

namespace Proto
{
	inline static constexpr unsigned int GiveFoodBuffNotify_TypeDefinitionIndex = 26667;

	class GiveFoodBuffNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_buffIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GiveFoodBuffNotify_TypeDefinitionIndex)->GetStaticField(0x17008, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GiveFoodBuffNotify_TypeDefinitionIndex)->GetStaticField(0x17010, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* buffIdList_; // 0x20
		::System::UInt32 receiverUid_; // 0x28
		::System::UInt32 foodItemId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GiveFoodBuffNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GiveFoodBuffNotify*))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::GiveFoodBuffNotify* Clone()
		{
			return ((::Proto::GiveFoodBuffNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GiveFoodBuffNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GiveFoodBuffNotify*))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::GiveFoodBuffNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GiveFoodBuffNotify*&))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::GiveFoodBuffNotify* CreateInstance()
		{
			return ((::Proto::GiveFoodBuffNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_ReceiverUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_SET_RECEIVERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ReceiverUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_GET_RECEIVERUID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::GiveFoodBuffNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GiveFoodBuffNotify*))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_FoodItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_GET_FOODITEMID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_FoodItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_SET_FOODITEMID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_BuffIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_GET_BUFFIDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::GiveFoodBuffNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GiveFoodBuffNotify*))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::GiveFoodBuffNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GiveFoodBuffNotify*&))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GIVEFOODBUFFNOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}
