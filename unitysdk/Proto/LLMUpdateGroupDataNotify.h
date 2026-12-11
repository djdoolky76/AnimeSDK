#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LLMGroupData; }
namespace System { class String; }

#define PROTO_LLMUPDATEGROUPDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x746F370)
#define PROTO_LLMUPDATEGROUPDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x746F650)
#define PROTO_LLMUPDATEGROUPDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x746F1B0)
#define PROTO_LLMUPDATEGROUPDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x746EFF0)
#define PROTO_LLMUPDATEGROUPDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x746F390)
#define PROTO_LLMUPDATEGROUPDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x746F490)
#define PROTO_LLMUPDATEGROUPDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x746F850)
#define PROTO_LLMUPDATEGROUPDATANOTIFY_GET_DELETE_OFFSET UNITYSDK_OFFSET(0x746F380)
#define PROTO_LLMUPDATEGROUPDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x746F870)
#define PROTO_LLMUPDATEGROUPDATANOTIFY_GET_GROUP_OFFSET UNITYSDK_OFFSET(0x746F860)
#define PROTO_LLMUPDATEGROUPDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x746FA50)
#define PROTO_LLMUPDATEGROUPDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x746F6D0)
#define PROTO_LLMUPDATEGROUPDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x746F300)
#define PROTO_LLMUPDATEGROUPDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x746F080)
#define PROTO_LLMUPDATEGROUPDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x746F440)
#define PROTO_LLMUPDATEGROUPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x746F990)
#define PROTO_LLMUPDATEGROUPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x746FAD0)
#define PROTO_LLMUPDATEGROUPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x746FA90)
#define PROTO_LLMUPDATEGROUPDATANOTIFY_SET_DELETE_OFFSET UNITYSDK_OFFSET(0x746F830)
#define PROTO_LLMUPDATEGROUPDATANOTIFY_SET_GROUP_OFFSET UNITYSDK_OFFSET(0x746F840)
#define PROTO_LLMUPDATEGROUPDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x746F6A0)
#define PROTO_LLMUPDATEGROUPDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x746F800)
#define PROTO_LLMUPDATEGROUPDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x746FBF0)
#define PROTO_LLMUPDATEGROUPDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x746F2E0)
#define PROTO_LLMUPDATEGROUPDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x746F0F0)

namespace Proto
{
	inline static constexpr unsigned int LLMUpdateGroupDataNotify_TypeDefinitionIndex = 37539;

	class LLMUpdateGroupDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LLMUpdateGroupDataNotify_TypeDefinitionIndex)->GetStaticField(0x1D9D8, 2);
		}
		::Proto::LLMGroupData* group_; // 0x20
		::System::Boolean delete_; // 0x28

		::System::Void _ctor(::Proto::LLMUpdateGroupDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateGroupDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY__CCTOR_OFFSET))();
		}

		::Proto::LLMUpdateGroupDataNotify* Clone()
		{
			return ((::Proto::LLMUpdateGroupDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::LLMUpdateGroupDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateGroupDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_Delete()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY_GET_DELETE_OFFSET))(this);
		}

		static ::Proto::LLMUpdateGroupDataNotify* CreateInstance()
		{
			return ((::Proto::LLMUpdateGroupDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::LLMUpdateGroupDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateGroupDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::LLMUpdateGroupDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMUpdateGroupDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Delete(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY_SET_DELETE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Group(::Proto::LLMGroupData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMGroupData*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY_SET_GROUP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::LLMUpdateGroupDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LLMUpdateGroupDataNotify*))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::LLMGroupData* get_Group()
		{
			return ((::Proto::LLMGroupData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY_GET_GROUP_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::LLMUpdateGroupDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LLMUpdateGroupDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMUPDATEGROUPDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
