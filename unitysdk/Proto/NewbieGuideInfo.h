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

#define PROTO_NEWBIEGUIDEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6543610)
#define PROTO_NEWBIEGUIDEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6543370)
#define PROTO_NEWBIEGUIDEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6543580)
#define PROTO_NEWBIEGUIDEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6543CC0)
#define PROTO_NEWBIEGUIDEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6543B20)
#define PROTO_NEWBIEGUIDEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65434D0)
#define PROTO_NEWBIEGUIDEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6543360)
#define PROTO_NEWBIEGUIDEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6543800)
#define PROTO_NEWBIEGUIDEINFO_GET_FINISHED_OFFSET UNITYSDK_OFFSET(0x6543B10)
#define PROTO_NEWBIEGUIDEINFO_GET_GUIDEID_OFFSET UNITYSDK_OFFSET(0x6543B00)
#define PROTO_NEWBIEGUIDEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6543460)
#define PROTO_NEWBIEGUIDEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6543B90)
#define PROTO_NEWBIEGUIDEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65436A0)
#define PROTO_NEWBIEGUIDEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65436C0)
#define PROTO_NEWBIEGUIDEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6543490)
#define PROTO_NEWBIEGUIDEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6543620)
#define PROTO_NEWBIEGUIDEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6543990)
#define PROTO_NEWBIEGUIDEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65437D0)
#define PROTO_NEWBIEGUIDEINFO_SET_FINISHED_OFFSET UNITYSDK_OFFSET(0x6543DB0)
#define PROTO_NEWBIEGUIDEINFO_SET_GUIDEID_OFFSET UNITYSDK_OFFSET(0x6543E90)
#define PROTO_NEWBIEGUIDEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6543960)
#define PROTO_NEWBIEGUIDEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6543DC0)
#define PROTO_NEWBIEGUIDEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6543DF0)
#define PROTO_NEWBIEGUIDEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6543910)
#define PROTO_NEWBIEGUIDEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x65437B0)

namespace Proto
{
	inline static constexpr unsigned int NewbieGuideInfo_TypeDefinitionIndex = 30159;

	class NewbieGuideInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NewbieGuideInfo_TypeDefinitionIndex)->GetStaticField(0x14FF8, 2);
		}
		::System::UInt64 guideId_; // 0x20
		::System::Boolean finished_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NewbieGuideInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewbieGuideInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NewbieGuideInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NewbieGuideInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NewbieGuideInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NewbieGuideInfo*&))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::NewbieGuideInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewbieGuideInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::NewbieGuideInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewbieGuideInfo*))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NewbieGuideInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NewbieGuideInfo*&))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_GuideId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO_GET_GUIDEID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_Finished()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO_GET_FINISHED_OFFSET))(this);
		}

		static ::Proto::NewbieGuideInfo* CreateInstance()
		{
			return ((::Proto::NewbieGuideInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NewbieGuideInfo* Clone()
		{
			return ((::Proto::NewbieGuideInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_Finished(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO_SET_FINISHED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_GuideId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NEWBIEGUIDEINFO_SET_GUIDEID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
