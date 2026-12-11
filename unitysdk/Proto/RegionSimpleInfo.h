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

#define PROTO_REGIONSIMPLEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BB15B0)
#define PROTO_REGIONSIMPLEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BB1460)
#define PROTO_REGIONSIMPLEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BB1770)
#define PROTO_REGIONSIMPLEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6BB2240)
#define PROTO_REGIONSIMPLEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BB2180)
#define PROTO_REGIONSIMPLEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BB1920)
#define PROTO_REGIONSIMPLEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BB20D0)
#define PROTO_REGIONSIMPLEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BB19F0)
#define PROTO_REGIONSIMPLEINFO_GET_DISPATCHURL_OFFSET UNITYSDK_OFFSET(0x6BB2350)
#define PROTO_REGIONSIMPLEINFO_GET_NAME_OFFSET UNITYSDK_OFFSET(0x6BB2230)
#define PROTO_REGIONSIMPLEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BB20A0)
#define PROTO_REGIONSIMPLEINFO_GET_TITLE_OFFSET UNITYSDK_OFFSET(0x6BB2220)
#define PROTO_REGIONSIMPLEINFO_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x6BB2210)
#define PROTO_REGIONSIMPLEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BB2360)
#define PROTO_REGIONSIMPLEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BB15C0)
#define PROTO_REGIONSIMPLEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BB1810)
#define PROTO_REGIONSIMPLEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BB20E0)
#define PROTO_REGIONSIMPLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BB1B00)
#define PROTO_REGIONSIMPLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BB1CD0)
#define PROTO_REGIONSIMPLEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BB2150)
#define PROTO_REGIONSIMPLEINFO_SET_DISPATCHURL_OFFSET UNITYSDK_OFFSET(0x6BB1720)
#define PROTO_REGIONSIMPLEINFO_SET_NAME_OFFSET UNITYSDK_OFFSET(0x6BB1630)
#define PROTO_REGIONSIMPLEINFO_SET_TITLE_OFFSET UNITYSDK_OFFSET(0x6BB1680)
#define PROTO_REGIONSIMPLEINFO_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x6BB16D0)
#define PROTO_REGIONSIMPLEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BB2120)
#define PROTO_REGIONSIMPLEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BB1580)
#define PROTO_REGIONSIMPLEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BB2490)
#define PROTO_REGIONSIMPLEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BB2070)
#define PROTO_REGIONSIMPLEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6BB1FF0)

namespace Proto
{
	inline static constexpr unsigned int RegionSimpleInfo_TypeDefinitionIndex = 33533;

	class RegionSimpleInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RegionSimpleInfo_TypeDefinitionIndex)->GetStaticField(0x15B50, 2);
		}
		::System::String* dispatchUrl_; // 0x20
		::System::String* title_; // 0x28
		::System::String* type_; // 0x30
		::System::String* name_; // 0x38

		::System::Void _ctor(::Proto::RegionSimpleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RegionSimpleInfo*))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::RegionSimpleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RegionSimpleInfo*))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Type(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::RegionSimpleInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RegionSimpleInfo*&))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Title(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_SET_TITLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::RegionSimpleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RegionSimpleInfo*))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::RegionSimpleInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RegionSimpleInfo*&))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::RegionSimpleInfo* CreateInstance()
		{
			return ((::Proto::RegionSimpleInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::RegionSimpleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RegionSimpleInfo*))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_Type()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_GET_TYPE_OFFSET))(this);
		}

		::System::String* get_Title()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_GET_TITLE_OFFSET))(this);
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_GET_NAME_OFFSET))(this);
		}

		::System::Void set_DispatchUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_SET_DISPATCHURL_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::RegionSimpleInfo* Clone()
		{
			return ((::Proto::RegionSimpleInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_CLONE_OFFSET))(this);
		}

		::System::String* get_DispatchUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_GET_DISPATCHURL_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REGIONSIMPLEINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
