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

#define PROTO_FLOATSTHEMEFINISHINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66985C0)
#define PROTO_FLOATSTHEMEFINISHINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6698B20)
#define PROTO_FLOATSTHEMEFINISHINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x66985D0)
#define PROTO_FLOATSTHEMEFINISHINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x66989B0)
#define PROTO_FLOATSTHEMEFINISHINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6698520)
#define PROTO_FLOATSTHEMEFINISHINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6698450)
#define PROTO_FLOATSTHEMEFINISHINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x66985B0)
#define PROTO_FLOATSTHEMEFINISHINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66987C0)
#define PROTO_FLOATSTHEMEFINISHINFO_GET_FINISHTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6698670)
#define PROTO_FLOATSTHEMEFINISHINFO_GET_ID_OFFSET UNITYSDK_OFFSET(0x6698C80)
#define PROTO_FLOATSTHEMEFINISHINFO_GET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0x66982D0)
#define PROTO_FLOATSTHEMEFINISHINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6698F90)
#define PROTO_FLOATSTHEMEFINISHINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6698690)
#define PROTO_FLOATSTHEMEFINISHINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66982E0)
#define PROTO_FLOATSTHEMEFINISHINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6698350)
#define PROTO_FLOATSTHEMEFINISHINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6698310)
#define PROTO_FLOATSTHEMEFINISHINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66988D0)
#define PROTO_FLOATSTHEMEFINISHINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6698C90)
#define PROTO_FLOATSTHEMEFINISHINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6698980)
#define PROTO_FLOATSTHEMEFINISHINFO_SET_FINISHTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6698510)
#define PROTO_FLOATSTHEMEFINISHINFO_SET_ID_OFFSET UNITYSDK_OFFSET(0x6698680)
#define PROTO_FLOATSTHEMEFINISHINFO_SET_ISSPECIAL_OFFSET UNITYSDK_OFFSET(0x6698970)
#define PROTO_FLOATSTHEMEFINISHINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6698EC0)
#define PROTO_FLOATSTHEMEFINISHINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6698AF0)
#define PROTO_FLOATSTHEMEFINISHINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6698EF0)
#define PROTO_FLOATSTHEMEFINISHINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6698AA0)
#define PROTO_FLOATSTHEMEFINISHINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6698590)

namespace Proto
{
	inline static constexpr unsigned int FloatsThemeFinishInfo_TypeDefinitionIndex = 30959;

	class FloatsThemeFinishInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FloatsThemeFinishInfo_TypeDefinitionIndex)->GetStaticField(0x154E0, 2);
		}
		::System::Boolean isSpecial_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 id_; // 0x24
		::System::Int64 finishTimestamp_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::FloatsThemeFinishInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FloatsThemeFinishInfo*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsSpecial()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_GET_ISSPECIAL_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FloatsThemeFinishInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FloatsThemeFinishInfo*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::FloatsThemeFinishInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FloatsThemeFinishInfo*&))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::FloatsThemeFinishInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FloatsThemeFinishInfo*&))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_FinishTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_SET_FINISHTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::FloatsThemeFinishInfo* CreateInstance()
		{
			return ((::Proto::FloatsThemeFinishInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::FloatsThemeFinishInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FloatsThemeFinishInfo*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::FloatsThemeFinishInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FloatsThemeFinishInfo*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_FinishTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_GET_FINISHTIMESTAMP_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsSpecial(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_SET_ISSPECIAL_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::FloatsThemeFinishInfo* Clone()
		{
			return ((::Proto::FloatsThemeFinishInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_GET_ID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FLOATSTHEMEFINISHINFO_GET_PARSER_OFFSET))();
		}
	};
}
