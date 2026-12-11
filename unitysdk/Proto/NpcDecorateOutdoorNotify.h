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
namespace Proto { class NpcDecorateOutdoorCandidate; }
namespace System { class String; }

#define PROTO_NPCDECORATEOUTDOORNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7547E40)
#define PROTO_NPCDECORATEOUTDOORNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7548810)
#define PROTO_NPCDECORATEOUTDOORNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x75481F0)
#define PROTO_NPCDECORATEOUTDOORNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7548610)
#define PROTO_NPCDECORATEOUTDOORNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7548060)
#define PROTO_NPCDECORATEOUTDOORNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7547960)
#define PROTO_NPCDECORATEOUTDOORNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7548800)
#define PROTO_NPCDECORATEOUTDOORNOTIFY_GET_CANDIDATELIST_OFFSET UNITYSDK_OFFSET(0x75485D0)
#define PROTO_NPCDECORATEOUTDOORNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x75486A0)
#define PROTO_NPCDECORATEOUTDOORNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7548880)
#define PROTO_NPCDECORATEOUTDOORNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x75484A0)
#define PROTO_NPCDECORATEOUTDOORNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7548370)
#define PROTO_NPCDECORATEOUTDOORNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x75478F0)
#define PROTO_NPCDECORATEOUTDOORNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x75478A0)
#define PROTO_NPCDECORATEOUTDOORNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x75483E0)
#define PROTO_NPCDECORATEOUTDOORNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x75488C0)
#define PROTO_NPCDECORATEOUTDOORNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x75487C0)
#define PROTO_NPCDECORATEOUTDOORNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7548340)
#define PROTO_NPCDECORATEOUTDOORNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x75485E0)
#define PROTO_NPCDECORATEOUTDOORNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7547D10)
#define PROTO_NPCDECORATEOUTDOORNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7547F90)
#define PROTO_NPCDECORATEOUTDOORNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7547E50)

namespace Proto
{
	inline static constexpr unsigned int NpcDecorateOutdoorNotify_TypeDefinitionIndex = 37983;

	class NpcDecorateOutdoorNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDecorateOutdoorNotify_TypeDefinitionIndex)->GetStaticField(0x13840, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcDecorateOutdoorCandidate*>** StaticGet__repeated_candidateList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcDecorateOutdoorCandidate*>**)Il2CppClass::FromTypeDefinitionIndex(NpcDecorateOutdoorNotify_TypeDefinitionIndex)->GetStaticField(0x13848, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDecorateOutdoorCandidate*>* candidateList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcDecorateOutdoorNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateOutdoorNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDecorateOutdoorNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDecorateOutdoorNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::NpcDecorateOutdoorNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateOutdoorNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcDecorateOutdoorNotify* CreateInstance()
		{
			return ((::Proto::NpcDecorateOutdoorNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcDecorateOutdoorNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateOutdoorNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::NpcDecorateOutdoorNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateOutdoorNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDecorateOutdoorCandidate*>* get_CandidateList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDecorateOutdoorCandidate*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORNOTIFY_GET_CANDIDATELIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcDecorateOutdoorNotify* Clone()
		{
			return ((::Proto::NpcDecorateOutdoorNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcDecorateOutdoorNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDecorateOutdoorNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEOUTDOORNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
