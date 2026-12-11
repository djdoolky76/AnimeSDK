#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ChapterType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Chapter; }
namespace Proto { class FinishedChapter; }
namespace System { class String; }

#define PROTO_CHAPTERGROUP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xC704B30)
#define PROTO_CHAPTERGROUP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xC705440)
#define PROTO_CHAPTERGROUP_CLEAR_OFFSET UNITYSDK_OFFSET(0xC704B70)
#define PROTO_CHAPTERGROUP_CLONE_OFFSET UNITYSDK_OFFSET(0xC7046A0)
#define PROTO_CHAPTERGROUP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC705390)
#define PROTO_CHAPTERGROUP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xC704DE0)
#define PROTO_CHAPTERGROUP_EQUALS_OFFSET UNITYSDK_OFFSET(0xC7047F0)
#define PROTO_CHAPTERGROUP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC7057B0)
#define PROTO_CHAPTERGROUP_GET_FINISHEDCHAPTERS_OFFSET UNITYSDK_OFFSET(0xC7055F0)
#define PROTO_CHAPTERGROUP_GET_ONGOINGCHAPTERS_OFFSET UNITYSDK_OFFSET(0xC7055A0)
#define PROTO_CHAPTERGROUP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xC7055B0)
#define PROTO_CHAPTERGROUP_GET_TYPE_OFFSET UNITYSDK_OFFSET(0xC7055E0)
#define PROTO_CHAPTERGROUP_GET_UNLOCKCHAPTERS_OFFSET UNITYSDK_OFFSET(0xC705430)
#define PROTO_CHAPTERGROUP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xC7059C0)
#define PROTO_CHAPTERGROUP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xC7058D0)
#define PROTO_CHAPTERGROUP_ONCLONE_OFFSET UNITYSDK_OFFSET(0xC7046F0)
#define PROTO_CHAPTERGROUP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xC7053F0)
#define PROTO_CHAPTERGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xC705630)
#define PROTO_CHAPTERGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xC7049E0)
#define PROTO_CHAPTERGROUP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xC705780)
#define PROTO_CHAPTERGROUP_SET_TYPE_OFFSET UNITYSDK_OFFSET(0xC7059B0)
#define PROTO_CHAPTERGROUP_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC705600)
#define PROTO_CHAPTERGROUP_WRITETO_OFFSET UNITYSDK_OFFSET(0xC704B40)
#define PROTO_CHAPTERGROUP__CCTOR_OFFSET UNITYSDK_OFFSET(0xC705AF0)
#define PROTO_CHAPTERGROUP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC704800)
#define PROTO_CHAPTERGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xC704740)

namespace Proto
{
	inline static constexpr unsigned int ChapterGroup_TypeDefinitionIndex = 13916;

	class ChapterGroup : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::Chapter*>** StaticGet__repeated_unlockChapters_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Chapter*>**)Il2CppClass::FromTypeDefinitionIndex(ChapterGroup_TypeDefinitionIndex)->GetStaticField(0xF858, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::Chapter*>** StaticGet__repeated_ongoingChapters_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Chapter*>**)Il2CppClass::FromTypeDefinitionIndex(ChapterGroup_TypeDefinitionIndex)->GetStaticField(0xF860, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::FinishedChapter*>** StaticGet__repeated_finishedChapters_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FinishedChapter*>**)Il2CppClass::FromTypeDefinitionIndex(ChapterGroup_TypeDefinitionIndex)->GetStaticField(0xF868, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChapterGroup_TypeDefinitionIndex)->GetStaticField(0xF870, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FinishedChapter*>* finishedChapters_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Chapter*>* ongoingChapters_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Chapter*>* unlockChapters_; // 0x30
		::HYGProtoTool::ChapterType type_; // 0x38

		::System::Void _ctor(::Proto::ChapterGroup* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChapterGroup*))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP__CCTOR_OFFSET))();
		}

		::Proto::ChapterGroup* Clone()
		{
			return ((::Proto::ChapterGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ChapterGroup* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChapterGroup*))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::ChapterGroup* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChapterGroup*))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ChapterGroup* CreateInstance()
		{
			return ((::Proto::ChapterGroup*(*)())((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Chapter*>* get_UnlockChapters()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Chapter*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_GET_UNLOCKCHAPTERS_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Chapter*>* get_OngoingChapters()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Chapter*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_GET_ONGOINGCHAPTERS_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_GET_PARSER_OFFSET))();
		}

		::HYGProtoTool::ChapterType get_Type()
		{
			return ((::HYGProtoTool::ChapterType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_GET_TYPE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FinishedChapter*>* get_FinishedChapters()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FinishedChapter*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_GET_FINISHEDCHAPTERS_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ChapterGroup*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChapterGroup*&))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ChapterGroup* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChapterGroup*))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Type(::HYGProtoTool::ChapterType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ChapterType))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ChapterGroup*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChapterGroup*&))((::PBYTE)hIl2Cpp + PROTO_CHAPTERGROUP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
