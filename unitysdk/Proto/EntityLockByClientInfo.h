#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/EntityLockSourceType.h"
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

#define PROTO_ENTITYLOCKBYCLIENTINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E01150)
#define PROTO_ENTITYLOCKBYCLIENTINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E017F0)
#define PROTO_ENTITYLOCKBYCLIENTINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E01590)
#define PROTO_ENTITYLOCKBYCLIENTINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6E01E80)
#define PROTO_ENTITYLOCKBYCLIENTINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E01B80)
#define PROTO_ENTITYLOCKBYCLIENTINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E01200)
#define PROTO_ENTITYLOCKBYCLIENTINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E01F80)
#define PROTO_ENTITYLOCKBYCLIENTINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E01A60)
#define PROTO_ENTITYLOCKBYCLIENTINFO_GET_LOCKSOURCELIST_OFFSET UNITYSDK_OFFSET(0x6E01A50)
#define PROTO_ENTITYLOCKBYCLIENTINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E01380)
#define PROTO_ENTITYLOCKBYCLIENTINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E01F10)
#define PROTO_ENTITYLOCKBYCLIENTINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E01D10)
#define PROTO_ENTITYLOCKBYCLIENTINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E01190)
#define PROTO_ENTITYLOCKBYCLIENTINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E01540)
#define PROTO_ENTITYLOCKBYCLIENTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E01860)
#define PROTO_ENTITYLOCKBYCLIENTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E01770)
#define PROTO_ENTITYLOCKBYCLIENTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E01E40)
#define PROTO_ENTITYLOCKBYCLIENTINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E01160)
#define PROTO_ENTITYLOCKBYCLIENTINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E01120)
#define PROTO_ENTITYLOCKBYCLIENTINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E013C0)
#define PROTO_ENTITYLOCKBYCLIENTINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E01920)
#define PROTO_ENTITYLOCKBYCLIENTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6E016B0)

namespace Proto
{
	inline static constexpr unsigned int EntityLockByClientInfo_TypeDefinitionIndex = 34640;

	class EntityLockByClientInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EntityLockByClientInfo_TypeDefinitionIndex)->GetStaticField(0x1B190, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EntityLockSourceType>** StaticGet__repeated_lockSourceList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EntityLockSourceType>**)Il2CppClass::FromTypeDefinitionIndex(EntityLockByClientInfo_TypeDefinitionIndex)->GetStaticField(0x1B198, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityLockSourceType>* lockSourceList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EntityLockByClientInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockByClientInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EntityLockByClientInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockByClientInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::EntityLockByClientInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EntityLockByClientInfo*&))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityLockSourceType>* get_LockSourceList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EntityLockSourceType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO_GET_LOCKSOURCELIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::EntityLockByClientInfo* CreateInstance()
		{
			return ((::Proto::EntityLockByClientInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::EntityLockByClientInfo* Clone()
		{
			return ((::Proto::EntityLockByClientInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::EntityLockByClientInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockByClientInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::EntityLockByClientInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EntityLockByClientInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::EntityLockByClientInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityLockByClientInfo*))((::PBYTE)hIl2Cpp + PROTO_ENTITYLOCKBYCLIENTINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
