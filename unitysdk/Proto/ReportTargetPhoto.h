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

#define PROTO_REPORTTARGETPHOTO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6CE6E40)
#define PROTO_REPORTTARGETPHOTO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6CE7410)
#define PROTO_REPORTTARGETPHOTO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6CE7610)
#define PROTO_REPORTTARGETPHOTO_CLONE_OFFSET UNITYSDK_OFFSET(0x6CE7AC0)
#define PROTO_REPORTTARGETPHOTO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CE6C10)
#define PROTO_REPORTTARGETPHOTO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6CE7210)
#define PROTO_REPORTTARGETPHOTO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6CE7C10)
#define PROTO_REPORTTARGETPHOTO_GET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x6CE7BC0)
#define PROTO_REPORTTARGETPHOTO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CE6E50)
#define PROTO_REPORTTARGETPHOTO_GET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6CE6E00)
#define PROTO_REPORTTARGETPHOTO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6CE7BD0)
#define PROTO_REPORTTARGETPHOTO_GET_PHOTOSHOOTBINDUID_OFFSET UNITYSDK_OFFSET(0x6CE6C00)
#define PROTO_REPORTTARGETPHOTO_GET_PHOTOSHOOTREASON_OFFSET UNITYSDK_OFFSET(0x6CE7A40)
#define PROTO_REPORTTARGETPHOTO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6CE7B70)
#define PROTO_REPORTTARGETPHOTO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CE72E0)
#define PROTO_REPORTTARGETPHOTO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6CE70F0)
#define PROTO_REPORTTARGETPHOTO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6CE6CC0)
#define PROTO_REPORTTARGETPHOTO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6CE6F70)
#define PROTO_REPORTTARGETPHOTO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6CE76D0)
#define PROTO_REPORTTARGETPHOTO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6CE7A00)
#define PROTO_REPORTTARGETPHOTO_SET_CONTENTVERSION_OFFSET UNITYSDK_OFFSET(0x6CE76B0)
#define PROTO_REPORTTARGETPHOTO_SET_FILEKEY_OFFSET UNITYSDK_OFFSET(0x6CE7070)
#define PROTO_REPORTTARGETPHOTO_SET_PHOTOSHOOTBINDUID_OFFSET UNITYSDK_OFFSET(0x6CE76C0)
#define PROTO_REPORTTARGETPHOTO_SET_PHOTOSHOOTREASON_OFFSET UNITYSDK_OFFSET(0x6CE72D0)
#define PROTO_REPORTTARGETPHOTO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6CE70C0)
#define PROTO_REPORTTARGETPHOTO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6CE6E10)
#define PROTO_REPORTTARGETPHOTO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6CE6D30)
#define PROTO_REPORTTARGETPHOTO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6CE7A50)
#define PROTO_REPORTTARGETPHOTO__CTOR_OFFSET UNITYSDK_OFFSET(0x6CE6D10)

namespace Proto
{
	inline static constexpr unsigned int ReportTargetPhoto_TypeDefinitionIndex = 34260;

	class ReportTargetPhoto : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportTargetPhoto_TypeDefinitionIndex)->GetStaticField(0x1A648, 2);
		}
		::System::String* fileKey_; // 0x20
		::System::UInt32 photoShootReason_; // 0x28
		::System::UInt32 photoShootBindUid_; // 0x2C
		::System::UInt64 contentVersion_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ReportTargetPhoto* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetPhoto*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_PhotoShootBindUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_GET_PHOTOSHOOTBINDUID_OFFSET))(this);
		}

		static ::Proto::ReportTargetPhoto* CreateInstance()
		{
			return ((::Proto::ReportTargetPhoto*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_CREATEINSTANCE_OFFSET))();
		}

		::System::String* get_FileKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_GET_FILEKEY_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportTargetPhoto*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportTargetPhoto*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ReportTargetPhoto*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetPhoto*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_PhotoShootReason(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_SET_PHOTOSHOOTREASON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ReportTargetPhoto* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetPhoto*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ContentVersion(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_SET_CONTENTVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PhotoShootBindUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_SET_PHOTOSHOOTBINDUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_PhotoShootReason()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_GET_PHOTOSHOOTREASON_OFFSET))(this);
		}

		::System::Void set_FileKey(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_SET_FILEKEY_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ReportTargetPhoto* Clone()
		{
			return ((::Proto::ReportTargetPhoto*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::ReportTargetPhoto* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetPhoto*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_ContentVersion()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_GET_CONTENTVERSION_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::ReportTargetPhoto* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportTargetPhoto*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETPHOTO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
