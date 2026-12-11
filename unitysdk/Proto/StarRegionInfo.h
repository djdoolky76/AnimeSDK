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
namespace Proto { class StarRegionJumpOption; }
namespace System { class String; }

#define PROTO_STARREGIONINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DF1770)
#define PROTO_STARREGIONINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DF1A40)
#define PROTO_STARREGIONINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DF1F40)
#define PROTO_STARREGIONINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7DF14F0)
#define PROTO_STARREGIONINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DF1790)
#define PROTO_STARREGIONINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DF1CC0)
#define PROTO_STARREGIONINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DF1780)
#define PROTO_STARREGIONINFO_GET_CURRENTINDEX_OFFSET UNITYSDK_OFFSET(0x7DF22B0)
#define PROTO_STARREGIONINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DF1BA0)
#define PROTO_STARREGIONINFO_GET_ISNEXTACTIVE_OFFSET UNITYSDK_OFFSET(0x7DF22C0)
#define PROTO_STARREGIONINFO_GET_OPTIONLIST_OFFSET UNITYSDK_OFFSET(0x7DF1B50)
#define PROTO_STARREGIONINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DF20E0)
#define PROTO_STARREGIONINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DF22D0)
#define PROTO_STARREGIONINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DF2120)
#define PROTO_STARREGIONINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DF1580)
#define PROTO_STARREGIONINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DF1920)
#define PROTO_STARREGIONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DF21B0)
#define PROTO_STARREGIONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DF1330)
#define PROTO_STARREGIONINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DF1B60)
#define PROTO_STARREGIONINFO_SET_CURRENTINDEX_OFFSET UNITYSDK_OFFSET(0x7DF2530)
#define PROTO_STARREGIONINFO_SET_ISNEXTACTIVE_OFFSET UNITYSDK_OFFSET(0x7DF20D0)
#define PROTO_STARREGIONINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DF20A0)
#define PROTO_STARREGIONINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DF1740)
#define PROTO_STARREGIONINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DF2400)
#define PROTO_STARREGIONINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DF15F0)
#define PROTO_STARREGIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7DF1970)

namespace Proto
{
	inline static constexpr unsigned int StarRegionInfo_TypeDefinitionIndex = 39366;

	class StarRegionInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarRegionInfo_TypeDefinitionIndex)->GetStaticField(0x1F760, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StarRegionJumpOption*>** StaticGet__repeated_optionList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StarRegionJumpOption*>**)Il2CppClass::FromTypeDefinitionIndex(StarRegionInfo_TypeDefinitionIndex)->GetStaticField(0x1F768, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StarRegionJumpOption*>* optionList_; // 0x20
		::System::UInt32 currentIndex_; // 0x28
		::System::Boolean isNextActive_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StarRegionInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarRegionInfo*))((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StarRegionInfo* Clone()
		{
			return ((::Proto::StarRegionInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::StarRegionInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarRegionInfo*))((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StarRegionInfo* CreateInstance()
		{
			return ((::Proto::StarRegionInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StarRegionJumpOption*>* get_OptionList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StarRegionJumpOption*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_GET_OPTIONLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StarRegionInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarRegionInfo*))((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::StarRegionInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarRegionInfo*&))((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_IsNextActive(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_SET_ISNEXTACTIVE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::StarRegionInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarRegionInfo*))((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_CurrentIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_GET_CURRENTINDEX_OFFSET))(this);
		}

		::System::Boolean get_IsNextActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_GET_ISNEXTACTIVE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::StarRegionInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarRegionInfo*&))((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_CurrentIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARREGIONINFO_SET_CURRENTINDEX_OFFSET))(this, E195662459BB85EA);
		}
	};
}
