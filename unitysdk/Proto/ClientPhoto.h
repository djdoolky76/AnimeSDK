#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_CLIENTPHOTO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x688E640)
#define PROTO_CLIENTPHOTO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x688F0E0)
#define PROTO_CLIENTPHOTO_CLEAR_OFFSET UNITYSDK_OFFSET(0x688E980)
#define PROTO_CLIENTPHOTO_CLONE_OFFSET UNITYSDK_OFFSET(0x688EA70)
#define PROTO_CLIENTPHOTO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x688EFF0)
#define PROTO_CLIENTPHOTO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x688E750)
#define PROTO_CLIENTPHOTO_EQUALS_OFFSET UNITYSDK_OFFSET(0x688F530)
#define PROTO_CLIENTPHOTO_GET_CREATETIME_OFFSET UNITYSDK_OFFSET(0x688F730)
#define PROTO_CLIENTPHOTO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x688F410)
#define PROTO_CLIENTPHOTO_GET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x688EE60)
#define PROTO_CLIENTPHOTO_GET_FROMUID_OFFSET UNITYSDK_OFFSET(0x688ECE0)
#define PROTO_CLIENTPHOTO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x688F740)
#define PROTO_CLIENTPHOTO_GET_PHOTODATA_OFFSET UNITYSDK_OFFSET(0x688EC50)
#define PROTO_CLIENTPHOTO_GET_PHOTOID_OFFSET UNITYSDK_OFFSET(0x688F770)
#define PROTO_CLIENTPHOTO_GET_PHOTOURL_OFFSET UNITYSDK_OFFSET(0x688F400)
#define PROTO_CLIENTPHOTO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x688EE70)
#define PROTO_CLIENTPHOTO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x688ED50)
#define PROTO_CLIENTPHOTO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x688EAE0)
#define PROTO_CLIENTPHOTO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x688EFA0)
#define PROTO_CLIENTPHOTO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x688F540)
#define PROTO_CLIENTPHOTO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x688F780)
#define PROTO_CLIENTPHOTO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x688FBE0)
#define PROTO_CLIENTPHOTO_SET_CREATETIME_OFFSET UNITYSDK_OFFSET(0x688E650)
#define PROTO_CLIENTPHOTO_SET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x688EE10)
#define PROTO_CLIENTPHOTO_SET_FROMUID_OFFSET UNITYSDK_OFFSET(0x688ED40)
#define PROTO_CLIENTPHOTO_SET_PHOTOID_OFFSET UNITYSDK_OFFSET(0x688EA60)
#define PROTO_CLIENTPHOTO_SET_PHOTOURL_OFFSET UNITYSDK_OFFSET(0x688ECF0)
#define PROTO_CLIENTPHOTO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x688F3D0)
#define PROTO_CLIENTPHOTO_WRITETO_OFFSET UNITYSDK_OFFSET(0x688E610)
#define PROTO_CLIENTPHOTO__CCTOR_OFFSET UNITYSDK_OFFSET(0x688E660)
#define PROTO_CLIENTPHOTO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x688EC60)
#define PROTO_CLIENTPHOTO__CTOR_OFFSET UNITYSDK_OFFSET(0x688EB50)

namespace Proto
{
	inline static constexpr unsigned int ClientPhoto_TypeDefinitionIndex = 31884;

	class ClientPhoto : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_photoData_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ClientPhoto_TypeDefinitionIndex)->GetStaticField(0x12CB8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClientPhoto_TypeDefinitionIndex)->GetStaticField(0x12CC0, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::String*, ::System::String*>* photoData_; // 0x20
		::System::String* photoUrl_; // 0x28
		::System::String* fileKey_; // 0x30
		::System::UInt64 photoId_; // 0x38
		::System::UInt64 createTime_; // 0x40
		::System::UInt32 fromUid_; // 0x48

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ClientPhoto* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientPhoto*))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CreateTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_SET_CREATETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::ClientPhoto* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientPhoto*))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PhotoId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_SET_PHOTOID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ClientPhoto* Clone()
		{
			return ((::Proto::ClientPhoto*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::String*, ::System::String*>* get_PhotoData()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_GET_PHOTODATA_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ClientPhoto*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientPhoto*&))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_FromUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_GET_FROMUID_OFFSET))(this);
		}

		::System::Void set_PhotoUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_SET_PHOTOURL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FromUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_SET_FROMUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::ClientPhoto* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientPhoto*))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_FileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_GET_FILEKEY_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_FileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_SET_FILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::ClientPhoto*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClientPhoto*&))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::ClientPhoto* CreateInstance()
		{
			return ((::Proto::ClientPhoto*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_TOSTRING_OFFSET))(this);
		}

		::System::String* get_PhotoUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_GET_PHOTOURL_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ClientPhoto* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClientPhoto*))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_CreateTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_GET_CREATETIME_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_PhotoId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_GET_PHOTOID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTPHOTO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
