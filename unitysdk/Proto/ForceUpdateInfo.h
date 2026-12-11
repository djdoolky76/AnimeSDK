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

#define PROTO_FORCEUPDATEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E19D40)
#define PROTO_FORCEUPDATEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E1A0D0)
#define PROTO_FORCEUPDATEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E19C80)
#define PROTO_FORCEUPDATEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7E19920)
#define PROTO_FORCEUPDATEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E19610)
#define PROTO_FORCEUPDATEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E19F40)
#define PROTO_FORCEUPDATEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E19E20)
#define PROTO_FORCEUPDATEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E19B60)
#define PROTO_FORCEUPDATEINFO_GET_FORCEUPDATEURL_OFFSET UNITYSDK_OFFSET(0x7E19F30)
#define PROTO_FORCEUPDATEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E19B30)
#define PROTO_FORCEUPDATEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E198F0)
#define PROTO_FORCEUPDATEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E19770)
#define PROTO_FORCEUPDATEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E19A20)
#define PROTO_FORCEUPDATEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E196B0)
#define PROTO_FORCEUPDATEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E1A020)
#define PROTO_FORCEUPDATEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E19E30)
#define PROTO_FORCEUPDATEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E1A120)
#define PROTO_FORCEUPDATEINFO_SET_FORCEUPDATEURL_OFFSET UNITYSDK_OFFSET(0x7E198A0)
#define PROTO_FORCEUPDATEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E19FF0)
#define PROTO_FORCEUPDATEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E19D10)
#define PROTO_FORCEUPDATEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E19D50)
#define PROTO_FORCEUPDATEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E19700)
#define PROTO_FORCEUPDATEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7E19720)

namespace Proto
{
	inline static constexpr unsigned int ForceUpdateInfo_TypeDefinitionIndex = 39425;

	class ForceUpdateInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ForceUpdateInfo_TypeDefinitionIndex)->GetStaticField(0x1BB60, 2);
		}
		::System::String* forceUpdateUrl_; // 0x20

		::System::Void _ctor(::Proto::ForceUpdateInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ForceUpdateInfo*))((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO__CCTOR_OFFSET))();
		}

		static ::Proto::ForceUpdateInfo* CreateInstance()
		{
			return ((::Proto::ForceUpdateInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ForceUpdateUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO_SET_FORCEUPDATEURL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::ForceUpdateInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ForceUpdateInfo*))((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ForceUpdateInfo* Clone()
		{
			return ((::Proto::ForceUpdateInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ForceUpdateInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ForceUpdateInfo*&))((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ForceUpdateInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ForceUpdateInfo*))((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_ForceUpdateUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO_GET_FORCEUPDATEURL_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ForceUpdateInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ForceUpdateInfo*&))((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ForceUpdateInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ForceUpdateInfo*))((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FORCEUPDATEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
