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

#define PROTO_GUIDEBOARDDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67B46C0)
#define PROTO_GUIDEBOARDDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67B4250)
#define PROTO_GUIDEBOARDDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x67B3E70)
#define PROTO_GUIDEBOARDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x67B3C40)
#define PROTO_GUIDEBOARDDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67B4160)
#define PROTO_GUIDEBOARDDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67B3E20)
#define PROTO_GUIDEBOARDDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x67B4680)
#define PROTO_GUIDEBOARDDATA_GET_BADGESLOTLIST_OFFSET UNITYSDK_OFFSET(0x67B4810)
#define PROTO_GUIDEBOARDDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67B4420)
#define PROTO_GUIDEBOARDDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67B3C00)
#define PROTO_GUIDEBOARDDATA_GET_PATTERNCONFIGID_OFFSET UNITYSDK_OFFSET(0x67B4820)
#define PROTO_GUIDEBOARDDATA_GET_PREFIXTEXTCONFIGID_OFFSET UNITYSDK_OFFSET(0x67B4860)
#define PROTO_GUIDEBOARDDATA_GET_SUFFIXTEXTCONFIGID_OFFSET UNITYSDK_OFFSET(0x67B4670)
#define PROTO_GUIDEBOARDDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67B47C0)
#define PROTO_GUIDEBOARDDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67B4540)
#define PROTO_GUIDEBOARDDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67B3C90)
#define PROTO_GUIDEBOARDDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67B4210)
#define PROTO_GUIDEBOARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67B46D0)
#define PROTO_GUIDEBOARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67B3EB0)
#define PROTO_GUIDEBOARDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67B4940)
#define PROTO_GUIDEBOARDDATA_SET_PATTERNCONFIGID_OFFSET UNITYSDK_OFFSET(0x67B4150)
#define PROTO_GUIDEBOARDDATA_SET_PREFIXTEXTCONFIGID_OFFSET UNITYSDK_OFFSET(0x67B4930)
#define PROTO_GUIDEBOARDDATA_SET_SUFFIXTEXTCONFIGID_OFFSET UNITYSDK_OFFSET(0x67B3C30)
#define PROTO_GUIDEBOARDDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67B4830)
#define PROTO_GUIDEBOARDDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x67B4690)
#define PROTO_GUIDEBOARDDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x67B4870)
#define PROTO_GUIDEBOARDDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67B3DB0)
#define PROTO_GUIDEBOARDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x67B3D10)

namespace Proto
{
	inline static constexpr unsigned int GuideBoardData_TypeDefinitionIndex = 31650;

	class GuideBoardData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_badgeSlotList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GuideBoardData_TypeDefinitionIndex)->GetStaticField(0x11570, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GuideBoardData_TypeDefinitionIndex)->GetStaticField(0x11578, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* badgeSlotList_; // 0x20
		::System::UInt32 patternConfigId_; // 0x28
		::System::UInt32 suffixTextConfigId_; // 0x2C
		::System::UInt32 prefixTextConfigId_; // 0x30

		::System::Void _ctor(::Proto::GuideBoardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuideBoardData*))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_SuffixTextConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_SET_SUFFIXTEXTCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::GuideBoardData* Clone()
		{
			return ((::Proto::GuideBoardData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::GuideBoardData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuideBoardData*&))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PatternConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_SET_PATTERNCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::GuideBoardData* CreateInstance()
		{
			return ((::Proto::GuideBoardData*(*)())((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_SuffixTextConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_GET_SUFFIXTEXTCONFIGID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GuideBoardData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GuideBoardData*))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::GuideBoardData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GuideBoardData*&))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::GuideBoardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuideBoardData*))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::GuideBoardData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuideBoardData*))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_BadgeSlotList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_GET_BADGESLOTLIST_OFFSET))(this);
		}

		::System::UInt32 get_PatternConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_GET_PATTERNCONFIGID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_PrefixTextConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_GET_PREFIXTEXTCONFIGID_OFFSET))(this);
		}

		::System::Void set_PrefixTextConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_SET_PREFIXTEXTCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUIDEBOARDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
