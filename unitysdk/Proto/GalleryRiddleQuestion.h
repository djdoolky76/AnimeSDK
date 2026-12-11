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
namespace Proto { class GalleryRiddleOption; }
namespace System { class String; }

#define PROTO_GALLERYRIDDLEQUESTION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x720EE20)
#define PROTO_GALLERYRIDDLEQUESTION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x720EB70)
#define PROTO_GALLERYRIDDLEQUESTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x720EA10)
#define PROTO_GALLERYRIDDLEQUESTION_CLONE_OFFSET UNITYSDK_OFFSET(0x720EF70)
#define PROTO_GALLERYRIDDLEQUESTION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x720E830)
#define PROTO_GALLERYRIDDLEQUESTION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x720FA60)
#define PROTO_GALLERYRIDDLEQUESTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x720F890)
#define PROTO_GALLERYRIDDLEQUESTION_GET_CREATUREID_OFFSET UNITYSDK_OFFSET(0x720F4C0)
#define PROTO_GALLERYRIDDLEQUESTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x720F8A0)
#define PROTO_GALLERYRIDDLEQUESTION_GET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0x720F4E0)
#define PROTO_GALLERYRIDDLEQUESTION_GET_HABITKIND_OFFSET UNITYSDK_OFFSET(0x720F4D0)
#define PROTO_GALLERYRIDDLEQUESTION_GET_IMAGECREATUREID_OFFSET UNITYSDK_OFFSET(0x720EE30)
#define PROTO_GALLERYRIDDLEQUESTION_GET_OPTIONLIST_OFFSET UNITYSDK_OFFSET(0x720FD00)
#define PROTO_GALLERYRIDDLEQUESTION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x720F1E0)
#define PROTO_GALLERYRIDDLEQUESTION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x720F9C0)
#define PROTO_GALLERYRIDDLEQUESTION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x720F250)
#define PROTO_GALLERYRIDDLEQUESTION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x720F000)
#define PROTO_GALLERYRIDDLEQUESTION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x720E9C0)
#define PROTO_GALLERYRIDDLEQUESTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x720EE40)
#define PROTO_GALLERYRIDDLEQUESTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x720F4F0)
#define PROTO_GALLERYRIDDLEQUESTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x720FD10)
#define PROTO_GALLERYRIDDLEQUESTION_SET_CREATUREID_OFFSET UNITYSDK_OFFSET(0x720F1D0)
#define PROTO_GALLERYRIDDLEQUESTION_SET_DIFFICULTY_OFFSET UNITYSDK_OFFSET(0x720F1C0)
#define PROTO_GALLERYRIDDLEQUESTION_SET_HABITKIND_OFFSET UNITYSDK_OFFSET(0x720E820)
#define PROTO_GALLERYRIDDLEQUESTION_SET_IMAGECREATUREID_OFFSET UNITYSDK_OFFSET(0x720F380)
#define PROTO_GALLERYRIDDLEQUESTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x720F220)
#define PROTO_GALLERYRIDDLEQUESTION_WRITETO_OFFSET UNITYSDK_OFFSET(0x720EDF0)
#define PROTO_GALLERYRIDDLEQUESTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x720F390)
#define PROTO_GALLERYRIDDLEQUESTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x720F070)
#define PROTO_GALLERYRIDDLEQUESTION__CTOR_OFFSET UNITYSDK_OFFSET(0x720E750)

namespace Proto
{
	inline static constexpr unsigned int GalleryRiddleQuestion_TypeDefinitionIndex = 36565;

	class GalleryRiddleQuestion : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::GalleryRiddleOption*>** StaticGet__repeated_optionList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::GalleryRiddleOption*>**)Il2CppClass::FromTypeDefinitionIndex(GalleryRiddleQuestion_TypeDefinitionIndex)->GetStaticField(0x1B668, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GalleryRiddleQuestion_TypeDefinitionIndex)->GetStaticField(0x1B670, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GalleryRiddleOption*>* optionList_; // 0x20
		::System::UInt32 difficulty_; // 0x28
		::System::UInt32 habitKind_; // 0x2C
		::System::UInt32 creatureId_; // 0x30
		::System::UInt32 imageCreatureId_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::GalleryRiddleQuestion* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleQuestion*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_HabitKind(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_SET_HABITKIND_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::GalleryRiddleQuestion* CreateInstance()
		{
			return ((::Proto::GalleryRiddleQuestion*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ImageCreatureId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_GET_IMAGECREATUREID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::GalleryRiddleQuestion* Clone()
		{
			return ((::Proto::GalleryRiddleQuestion*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_CLONE_OFFSET))(this);
		}

		::System::Void set_Difficulty(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_SET_DIFFICULTY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CreatureId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_SET_CREATUREID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ImageCreatureId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_SET_IMAGECREATUREID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CreatureId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_GET_CREATUREID_OFFSET))(this);
		}

		::System::UInt32 get_HabitKind()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_GET_HABITKIND_OFFSET))(this);
		}

		::System::UInt32 get_Difficulty()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_GET_DIFFICULTY_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::GalleryRiddleQuestion*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GalleryRiddleQuestion*&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::GalleryRiddleQuestion* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GalleryRiddleQuestion*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::GalleryRiddleQuestion* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleQuestion*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::GalleryRiddleQuestion* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleQuestion*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GalleryRiddleOption*>* get_OptionList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::GalleryRiddleOption*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_GET_OPTIONLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::GalleryRiddleQuestion*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleQuestion*&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEQUESTION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
