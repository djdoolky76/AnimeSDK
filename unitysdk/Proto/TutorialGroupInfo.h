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

#define PROTO_TUTORIALGROUPINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xC97D750)
#define PROTO_TUTORIALGROUPINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xC97CDE0)
#define PROTO_TUTORIALGROUPINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0xC97CD10)
#define PROTO_TUTORIALGROUPINFO_CLONE_OFFSET UNITYSDK_OFFSET(0xC97D6D0)
#define PROTO_TUTORIALGROUPINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC97D5E0)
#define PROTO_TUTORIALGROUPINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xC97CC10)
#define PROTO_TUTORIALGROUPINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0xC97D900)
#define PROTO_TUTORIALGROUPINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC97D2E0)
#define PROTO_TUTORIALGROUPINFO_GET_FINISHTUTORIALIDLIST_OFFSET UNITYSDK_OFFSET(0xC97D970)
#define PROTO_TUTORIALGROUPINFO_GET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xC97D8C0)
#define PROTO_TUTORIALGROUPINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xC97D8D0)
#define PROTO_TUTORIALGROUPINFO_GET_TUTORIALGROUPID_OFFSET UNITYSDK_OFFSET(0xC97CFA0)
#define PROTO_TUTORIALGROUPINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xC97D920)
#define PROTO_TUTORIALGROUPINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xC97D790)
#define PROTO_TUTORIALGROUPINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0xC97D0C0)
#define PROTO_TUTORIALGROUPINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC97D690)
#define PROTO_TUTORIALGROUPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xC97D200)
#define PROTO_TUTORIALGROUPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xC97D400)
#define PROTO_TUTORIALGROUPINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC97D760)
#define PROTO_TUTORIALGROUPINFO_SET_ISREWARDTAKEN_OFFSET UNITYSDK_OFFSET(0xC97CF90)
#define PROTO_TUTORIALGROUPINFO_SET_TUTORIALGROUPID_OFFSET UNITYSDK_OFFSET(0xC97D910)
#define PROTO_TUTORIALGROUPINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC97D5B0)
#define PROTO_TUTORIALGROUPINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0xC97D720)
#define PROTO_TUTORIALGROUPINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0xC97CEB0)
#define PROTO_TUTORIALGROUPINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC97D050)
#define PROTO_TUTORIALGROUPINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC97CFB0)

namespace Proto
{
	inline static constexpr unsigned int TutorialGroupInfo_TypeDefinitionIndex = 15056;

	class TutorialGroupInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_finishTutorialIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TutorialGroupInfo_TypeDefinitionIndex)->GetStaticField(0xCEF8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TutorialGroupInfo_TypeDefinitionIndex)->GetStaticField(0xCF00, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* finishTutorialIdList_; // 0x20
		::System::Boolean isRewardTaken_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 tutorialGroupId_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TutorialGroupInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutorialGroupInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TutorialGroupInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutorialGroupInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsRewardTaken(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_SET_ISREWARDTAKEN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_TutorialGroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_GET_TUTORIALGROUPID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TutorialGroupInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutorialGroupInfo*&))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_TOSTRING_OFFSET))(this);
		}

		static ::Proto::TutorialGroupInfo* CreateInstance()
		{
			return ((::Proto::TutorialGroupInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_CREATEINSTANCE_OFFSET))();
		}

		::Proto::TutorialGroupInfo* Clone()
		{
			return ((::Proto::TutorialGroupInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsRewardTaken()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_GET_ISREWARDTAKEN_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::TutorialGroupInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TutorialGroupInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TutorialGroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_SET_TUTORIALGROUPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::TutorialGroupInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TutorialGroupInfo*&))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::TutorialGroupInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TutorialGroupInfo*))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_FinishTutorialIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TUTORIALGROUPINFO_GET_FINISHTUTORIALIDLIST_OFFSET))(this);
		}
	};
}
