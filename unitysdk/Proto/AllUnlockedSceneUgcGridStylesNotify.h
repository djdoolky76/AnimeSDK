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

#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C6BE00)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C6BD80)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C6C0C0)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7C6C400)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C6BBC0)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C6C080)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C6BE10)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C6BE50)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_GET_IDLIST_OFFSET UNITYSDK_OFFSET(0x7C6C480)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C6BFB0)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C6C0F0)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C6BD50)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C6C2B0)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C6BC90)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C6BFE0)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C6BF60)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C6BE20)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C6C450)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C6BDD0)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C6C340)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C6C220)
#define PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7C6BCE0)

namespace Proto
{
	inline static constexpr unsigned int AllUnlockedSceneUgcGridStylesNotify_TypeDefinitionIndex = 38507;

	class AllUnlockedSceneUgcGridStylesNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllUnlockedSceneUgcGridStylesNotify_TypeDefinitionIndex)->GetStaticField(0x1EC98, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_idList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(AllUnlockedSceneUgcGridStylesNotify_TypeDefinitionIndex)->GetStaticField(0x1ECA0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* idList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AllUnlockedSceneUgcGridStylesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllUnlockedSceneUgcGridStylesNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY__CCTOR_OFFSET))();
		}

		static ::Proto::AllUnlockedSceneUgcGridStylesNotify* CreateInstance()
		{
			return ((::Proto::AllUnlockedSceneUgcGridStylesNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::AllUnlockedSceneUgcGridStylesNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllUnlockedSceneUgcGridStylesNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::AllUnlockedSceneUgcGridStylesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllUnlockedSceneUgcGridStylesNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::AllUnlockedSceneUgcGridStylesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllUnlockedSceneUgcGridStylesNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::AllUnlockedSceneUgcGridStylesNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllUnlockedSceneUgcGridStylesNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::AllUnlockedSceneUgcGridStylesNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllUnlockedSceneUgcGridStylesNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::AllUnlockedSceneUgcGridStylesNotify* Clone()
		{
			return ((::Proto::AllUnlockedSceneUgcGridStylesNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_IdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLUNLOCKEDSCENEUGCGRIDSTYLESNOTIFY_GET_IDLIST_OFFSET))(this);
		}
	};
}
