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

#define PROTO_HAIRSTYLEATTRIB_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7149840)
#define PROTO_HAIRSTYLEATTRIB_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x714A0C0)
#define PROTO_HAIRSTYLEATTRIB_CLEAR_OFFSET UNITYSDK_OFFSET(0x714A470)
#define PROTO_HAIRSTYLEATTRIB_CLONE_OFFSET UNITYSDK_OFFSET(0x714A420)
#define PROTO_HAIRSTYLEATTRIB_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x714A5A0)
#define PROTO_HAIRSTYLEATTRIB_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7149F50)
#define PROTO_HAIRSTYLEATTRIB_EQUALS_OFFSET UNITYSDK_OFFSET(0x714A7D0)
#define PROTO_HAIRSTYLEATTRIB_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7149C30)
#define PROTO_HAIRSTYLEATTRIB_GET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0x7149800)
#define PROTO_HAIRSTYLEATTRIB_GET_HAIRID_OFFSET UNITYSDK_OFFSET(0x714A580)
#define PROTO_HAIRSTYLEATTRIB_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x714A7F0)
#define PROTO_HAIRSTYLEATTRIB_GET_UNLOCKEDCOLORIDLIST_OFFSET UNITYSDK_OFFSET(0x714A820)
#define PROTO_HAIRSTYLEATTRIB_GET_UNLOCKREGIONCOLORIDLIST_OFFSET UNITYSDK_OFFSET(0x714A590)
#define PROTO_HAIRSTYLEATTRIB_GET_UNLOCKTIME_OFFSET UNITYSDK_OFFSET(0x7149B80)
#define PROTO_HAIRSTYLEATTRIB_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x714A6A0)
#define PROTO_HAIRSTYLEATTRIB_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7149B90)
#define PROTO_HAIRSTYLEATTRIB_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7149F00)
#define PROTO_HAIRSTYLEATTRIB_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7149A30)
#define PROTO_HAIRSTYLEATTRIB_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7149D50)
#define PROTO_HAIRSTYLEATTRIB_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x714A1D0)
#define PROTO_HAIRSTYLEATTRIB_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7149C00)
#define PROTO_HAIRSTYLEATTRIB_SET_EXPIRETIME_OFFSET UNITYSDK_OFFSET(0x7149900)
#define PROTO_HAIRSTYLEATTRIB_SET_HAIRID_OFFSET UNITYSDK_OFFSET(0x714A7E0)
#define PROTO_HAIRSTYLEATTRIB_SET_UNLOCKTIME_OFFSET UNITYSDK_OFFSET(0x714A1C0)
#define PROTO_HAIRSTYLEATTRIB_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7149910)
#define PROTO_HAIRSTYLEATTRIB_WRITETO_OFFSET UNITYSDK_OFFSET(0x7149810)
#define PROTO_HAIRSTYLEATTRIB__CCTOR_OFFSET UNITYSDK_OFFSET(0x7149940)
#define PROTO_HAIRSTYLEATTRIB__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7149A70)
#define PROTO_HAIRSTYLEATTRIB__CTOR_OFFSET UNITYSDK_OFFSET(0x7149850)

namespace Proto
{
	inline static constexpr unsigned int HairStyleAttrib_TypeDefinitionIndex = 36058;

	class HairStyleAttrib : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_unlockedColorIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(HairStyleAttrib_TypeDefinitionIndex)->GetStaticField(0x15A50, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(HairStyleAttrib_TypeDefinitionIndex)->GetStaticField(0x15A58, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_unlockRegionColorIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(HairStyleAttrib_TypeDefinitionIndex)->GetStaticField(0x15A60, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* unlockRegionColorIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* unlockedColorIdList_; // 0x28
		::System::UInt32 hairId_; // 0x30
		::System::Byte _padding0[0x4];
		::System::Int64 expireTime_; // 0x38
		::System::Int64 unlockTime_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::HairStyleAttrib* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairStyleAttrib*))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_ExpireTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_GET_EXPIRETIME_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ExpireTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_SET_EXPIRETIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::HairStyleAttrib*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::HairStyleAttrib*&))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int64 get_UnlockTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_GET_UNLOCKTIME_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::HairStyleAttrib* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairStyleAttrib*))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::HairStyleAttrib*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairStyleAttrib*&))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_UnlockTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_SET_UNLOCKTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::HairStyleAttrib* Clone()
		{
			return ((::Proto::HairStyleAttrib*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_HairId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_GET_HAIRID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_UnlockRegionColorIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_GET_UNLOCKREGIONCOLORIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::HairStyleAttrib* CreateInstance()
		{
			return ((::Proto::HairStyleAttrib*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::HairStyleAttrib* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::HairStyleAttrib*))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::HairStyleAttrib* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::HairStyleAttrib*))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_HairId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_SET_HAIRID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_UnlockedColorIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_HAIRSTYLEATTRIB_GET_UNLOCKEDCOLORIDLIST_OFFSET))(this);
		}
	};
}
