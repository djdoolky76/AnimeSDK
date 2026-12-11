#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PhotoAuditBizType.h"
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

#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82D0240)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x82D0BE0)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x82D06B0)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x82D0910)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82D0500)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x82CFF10)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x82D0900)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82D07D0)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_GET_FILEKEYLIST_OFFSET UNITYSDK_OFFSET(0x82CFE00)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x82D0AC0)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_GET_PHOTOBIZTYPE_OFFSET UNITYSDK_OFFSET(0x82D08F0)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_GET_PHOTOID_OFFSET UNITYSDK_OFFSET(0x82D0EF0)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82D00B0)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82CFE10)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x82CFEA0)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82D0660)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x82D0E00)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82D0260)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82D0DC0)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_SET_PHOTOBIZTYPE_OFFSET UNITYSDK_OFFSET(0x82D0250)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_SET_PHOTOID_OFFSET UNITYSDK_OFFSET(0x82D04F0)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82D01E0)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x82D0210)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x82D0B00)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x82D09A0)
#define PROTO_PHOTOCLIENTLOCALDELETENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x82D0440)

namespace Proto
{
	inline static constexpr unsigned int PhotoClientLocalDeleteNotify_TypeDefinitionIndex = 28718;

	class PhotoClientLocalDeleteNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::String*>** StaticGet__repeated_fileKeyList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(PhotoClientLocalDeleteNotify_TypeDefinitionIndex)->GetStaticField(0x1D6E0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PhotoClientLocalDeleteNotify_TypeDefinitionIndex)->GetStaticField(0x1D6E8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* fileKeyList_; // 0x20
		::System::UInt64 photoId_; // 0x28
		::Proto::PhotoAuditBizType photoBizType_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PhotoClientLocalDeleteNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoClientLocalDeleteNotify*))((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::String*>* get_FileKeyList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_GET_FILEKEYLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PhotoClientLocalDeleteNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoClientLocalDeleteNotify*))((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PhotoClientLocalDeleteNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoClientLocalDeleteNotify*&))((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PhotoBizType(::Proto::PhotoAuditBizType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoAuditBizType))((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_SET_PHOTOBIZTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PhotoId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_SET_PHOTOID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PhotoClientLocalDeleteNotify* CreateInstance()
		{
			return ((::Proto::PhotoClientLocalDeleteNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::PhotoAuditBizType get_PhotoBizType()
		{
			return ((::Proto::PhotoAuditBizType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_GET_PHOTOBIZTYPE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PhotoClientLocalDeleteNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PhotoClientLocalDeleteNotify*))((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PhotoClientLocalDeleteNotify* Clone()
		{
			return ((::Proto::PhotoClientLocalDeleteNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PhotoClientLocalDeleteNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoClientLocalDeleteNotify*))((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PhotoClientLocalDeleteNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PhotoClientLocalDeleteNotify*&))((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_PhotoId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOCLIENTLOCALDELETENOTIFY_GET_PHOTOID_OFFSET))(this);
		}
	};
}
