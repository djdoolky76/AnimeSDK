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
namespace Proto { class GuideBoardData; }
namespace System { class String; }

#define PROTO_GUIDEBOARDDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66F8060)
#define PROTO_GUIDEBOARDDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66F84A0)
#define PROTO_GUIDEBOARDDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x66F78C0)
#define PROTO_GUIDEBOARDDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x66F8830)
#define PROTO_GUIDEBOARDDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66F81B0)
#define PROTO_GUIDEBOARDDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66F76C0)
#define PROTO_GUIDEBOARDDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x66F89C0)
#define PROTO_GUIDEBOARDDATANOTIFY_GET_BADGESLOTLIST_OFFSET UNITYSDK_OFFSET(0x66F8440)
#define PROTO_GUIDEBOARDDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x66F7650)
#define PROTO_GUIDEBOARDDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66F8320)
#define PROTO_GUIDEBOARDDATANOTIFY_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x66F8B30)
#define PROTO_GUIDEBOARDDATANOTIFY_GET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x66F8700)
#define PROTO_GUIDEBOARDDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66F7BB0)
#define PROTO_GUIDEBOARDDATANOTIFY_GET_PATTERNCONFIGID_OFFSET UNITYSDK_OFFSET(0x66F89D0)
#define PROTO_GUIDEBOARDDATANOTIFY_GET_PREFIXTEXTCONFIGID_OFFSET UNITYSDK_OFFSET(0x66F8710)
#define PROTO_GUIDEBOARDDATANOTIFY_GET_SUFFIXTEXTCONFIGID_OFFSET UNITYSDK_OFFSET(0x66F81A0)
#define PROTO_GUIDEBOARDDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66F89E0)
#define PROTO_GUIDEBOARDDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66F8720)
#define PROTO_GUIDEBOARDDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66F8130)
#define PROTO_GUIDEBOARDDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66F7660)
#define PROTO_GUIDEBOARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66F7A20)
#define PROTO_GUIDEBOARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66F7BE0)
#define PROTO_GUIDEBOARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66F82F0)
#define PROTO_GUIDEBOARDDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x66F76B0)
#define PROTO_GUIDEBOARDDATANOTIFY_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x66F8450)
#define PROTO_GUIDEBOARDDATANOTIFY_SET_OWNERUID_OFFSET UNITYSDK_OFFSET(0x66F8B20)
#define PROTO_GUIDEBOARDDATANOTIFY_SET_PATTERNCONFIGID_OFFSET UNITYSDK_OFFSET(0x66F8B10)
#define PROTO_GUIDEBOARDDATANOTIFY_SET_PREFIXTEXTCONFIGID_OFFSET UNITYSDK_OFFSET(0x66F89B0)
#define PROTO_GUIDEBOARDDATANOTIFY_SET_SUFFIXTEXTCONFIGID_OFFSET UNITYSDK_OFFSET(0x66F8460)
#define PROTO_GUIDEBOARDDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66F8470)
#define PROTO_GUIDEBOARDDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x66F8800)
#define PROTO_GUIDEBOARDDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x66F8070)
#define PROTO_GUIDEBOARDDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66F8280)
#define PROTO_GUIDEBOARDDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x66F88A0)

namespace Proto
{
	inline static constexpr unsigned int GuideBoardDataNotify_TypeDefinitionIndex = 31184;

	class GuideBoardDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_badgeSlotList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GuideBoardDataNotify_TypeDefinitionIndex)->GetStaticField(0x11580, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GuideBoardDataNotify_TypeDefinitionIndex)->GetStaticField(0x11588, 2);
		}
		::Proto::GuideBoardData* data_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* badgeSlotList_; // 0x28
		::System::UInt32 patternConfigId_; // 0x30
		::System::UInt32 ownerUid_; // 0x34
		::System::Boolean isUnlocked_; // 0x38
		::System::Byte _padding0[0x3];
		::System::UInt32 prefixTextConfigId_; // 0x3C
		::System::UInt32 suffixTextConfigId_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::GuideBoardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuideBoardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::Proto::GuideBoardData* get_Data()
		{
			return ((::Proto::GuideBoardData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_GET_DATA_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GuideBoardDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GuideBoardDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Data(::Proto::GuideBoardData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuideBoardData*))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::GuideBoardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuideBoardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::GuideBoardDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuideBoardDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_SuffixTextConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_GET_SUFFIXTEXTCONFIGID_OFFSET))(this);
		}

		static ::Proto::GuideBoardDataNotify* CreateInstance()
		{
			return ((::Proto::GuideBoardDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_BadgeSlotList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_GET_BADGESLOTLIST_OFFSET))(this);
		}

		::System::Void set_IsUnlocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_SET_ISUNLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_SuffixTextConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_SET_SUFFIXTEXTCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_OwnerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_GET_OWNERUID_OFFSET))(this);
		}

		::System::UInt32 get_PrefixTextConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_GET_PREFIXTEXTCONFIGID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::GuideBoardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuideBoardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::GuideBoardDataNotify* Clone()
		{
			return ((::Proto::GuideBoardDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_PrefixTextConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_SET_PREFIXTEXTCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::GuideBoardDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GuideBoardDataNotify*))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_PatternConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_GET_PATTERNCONFIGID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_PatternConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_SET_PATTERNCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_OwnerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_SET_OWNERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATANOTIFY_GET_ISUNLOCKED_OFFSET))(this);
		}
	};
}
