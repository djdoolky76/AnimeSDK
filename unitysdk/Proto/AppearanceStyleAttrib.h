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

#define PROTO_APPEARANCESTYLEATTRIB_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EB42D0)
#define PROTO_APPEARANCESTYLEATTRIB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EB4DC0)
#define PROTO_APPEARANCESTYLEATTRIB_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EB48E0)
#define PROTO_APPEARANCESTYLEATTRIB_CLONE_OFFSET UNITYSDK_OFFSET(0x7EB4740)
#define PROTO_APPEARANCESTYLEATTRIB_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EB4140)
#define PROTO_APPEARANCESTYLEATTRIB_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EB4BD0)
#define PROTO_APPEARANCESTYLEATTRIB_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EB49F0)
#define PROTO_APPEARANCESTYLEATTRIB_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EB45F0)
#define PROTO_APPEARANCESTYLEATTRIB_GET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0x7EB4A00)
#define PROTO_APPEARANCESTYLEATTRIB_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EB42E0)
#define PROTO_APPEARANCESTYLEATTRIB_GET_SPECIALCOLORIDLIST_OFFSET UNITYSDK_OFFSET(0x7EB3FE0)
#define PROTO_APPEARANCESTYLEATTRIB_GET_STYLEID_OFFSET UNITYSDK_OFFSET(0x7EB4EB0)
#define PROTO_APPEARANCESTYLEATTRIB_GET_UNLOCKTIME_OFFSET UNITYSDK_OFFSET(0x7EB4EA0)
#define PROTO_APPEARANCESTYLEATTRIB_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EB4B70)
#define PROTO_APPEARANCESTYLEATTRIB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EB4010)
#define PROTO_APPEARANCESTYLEATTRIB_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EB4790)
#define PROTO_APPEARANCESTYLEATTRIB_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EB41F0)
#define PROTO_APPEARANCESTYLEATTRIB_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EB4A10)
#define PROTO_APPEARANCESTYLEATTRIB_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EB4310)
#define PROTO_APPEARANCESTYLEATTRIB_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EB49C0)
#define PROTO_APPEARANCESTYLEATTRIB_SET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0x7EB3FF0)
#define PROTO_APPEARANCESTYLEATTRIB_SET_STYLEID_OFFSET UNITYSDK_OFFSET(0x7EB49B0)
#define PROTO_APPEARANCESTYLEATTRIB_SET_UNLOCKTIME_OFFSET UNITYSDK_OFFSET(0x7EB4000)
#define PROTO_APPEARANCESTYLEATTRIB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EB4710)
#define PROTO_APPEARANCESTYLEATTRIB_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EB42A0)
#define PROTO_APPEARANCESTYLEATTRIB__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EB4CE0)
#define PROTO_APPEARANCESTYLEATTRIB__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EB4230)
#define PROTO_APPEARANCESTYLEATTRIB__CTOR_OFFSET UNITYSDK_OFFSET(0x7EB4550)

namespace Proto
{
	inline static constexpr unsigned int AppearanceStyleAttrib_TypeDefinitionIndex = 27633;

	class AppearanceStyleAttrib : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AppearanceStyleAttrib_TypeDefinitionIndex)->GetStaticField(0x158D0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_specialColorIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AppearanceStyleAttrib_TypeDefinitionIndex)->GetStaticField(0x158D8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* specialColorIdList_; // 0x20
		::System::Int64 expireTime_; // 0x28
		::System::Int64 unlockTime_; // 0x30
		::System::UInt32 styleId_; // 0x38

		::System::Void _ctor(::Proto::AppearanceStyleAttrib* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleAttrib*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_SpecialColorIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_GET_SPECIALCOLORIDLIST_OFFSET))(this);
		}

		::System::Void set_ExpireTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_SET_EXPIRETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_UnlockTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_SET_UNLOCKTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::AppearanceStyleAttrib* CreateInstance()
		{
			return ((::Proto::AppearanceStyleAttrib*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_TOSTRING_OFFSET))(this);
		}

		::Proto::AppearanceStyleAttrib* Clone()
		{
			return ((::Proto::AppearanceStyleAttrib*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_StyleId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_SET_STYLEID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::AppearanceStyleAttrib* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AppearanceStyleAttrib*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::AppearanceStyleAttrib*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AppearanceStyleAttrib*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int64 get_ExpireTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_GET_EXPIRETIME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::AppearanceStyleAttrib* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleAttrib*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::AppearanceStyleAttrib* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleAttrib*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int64 get_UnlockTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_GET_UNLOCKTIME_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AppearanceStyleAttrib*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceStyleAttrib*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_StyleId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCESTYLEATTRIB_GET_STYLEID_OFFSET))(this);
		}
	};
}
