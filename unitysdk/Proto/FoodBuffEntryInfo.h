#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/FoodBuffApplySource.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_FOODBUFFENTRYINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8181BC0)
#define PROTO_FOODBUFFENTRYINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8181E80)
#define PROTO_FOODBUFFENTRYINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x8181FB0)
#define PROTO_FOODBUFFENTRYINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x8182060)
#define PROTO_FOODBUFFENTRYINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81822F0)
#define PROTO_FOODBUFFENTRYINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8181AE0)
#define PROTO_FOODBUFFENTRYINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x8181890)
#define PROTO_FOODBUFFENTRYINFO_GET_BUFFID_OFFSET UNITYSDK_OFFSET(0x8182040)
#define PROTO_FOODBUFFENTRYINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81818E0)
#define PROTO_FOODBUFFENTRYINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8181E40)
#define PROTO_FOODBUFFENTRYINFO_GET_SOURCE_OFFSET UNITYSDK_OFFSET(0x8182410)
#define PROTO_FOODBUFFENTRYINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8182140)
#define PROTO_FOODBUFFENTRYINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8181E10)
#define PROTO_FOODBUFFENTRYINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81819D0)
#define PROTO_FOODBUFFENTRYINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81823A0)
#define PROTO_FOODBUFFENTRYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8182270)
#define PROTO_FOODBUFFENTRYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8181CA0)
#define PROTO_FOODBUFFENTRYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81818A0)
#define PROTO_FOODBUFFENTRYINFO_SET_BUFFID_OFFSET UNITYSDK_OFFSET(0x8182050)
#define PROTO_FOODBUFFENTRYINFO_SET_SOURCE_OFFSET UNITYSDK_OFFSET(0x8181E30)
#define PROTO_FOODBUFFENTRYINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81819A0)
#define PROTO_FOODBUFFENTRYINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x8181B90)
#define PROTO_FOODBUFFENTRYINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x8181BD0)
#define PROTO_FOODBUFFENTRYINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81820F0)
#define PROTO_FOODBUFFENTRYINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x81823F0)

namespace Proto
{
	inline static constexpr unsigned int FoodBuffEntryInfo_TypeDefinitionIndex = 27980;

	class FoodBuffEntryInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FoodBuffEntryInfo_TypeDefinitionIndex)->GetStaticField(0x154E8, 2);
		}
		::System::UInt32 buffId_; // 0x20
		::Proto::FoodBuffApplySource source_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FoodBuffEntryInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodBuffEntryInfo*))((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::FoodBuffEntryInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FoodBuffEntryInfo*))((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FoodBuffEntryInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodBuffEntryInfo*&))((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::FoodBuffEntryInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodBuffEntryInfo*))((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Source(::Proto::FoodBuffApplySource E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodBuffApplySource))((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO_SET_SOURCE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::FoodBuffEntryInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FoodBuffEntryInfo*))((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_BuffId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO_GET_BUFFID_OFFSET))(this);
		}

		::System::Void set_BuffId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO_SET_BUFFID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::FoodBuffEntryInfo* Clone()
		{
			return ((::Proto::FoodBuffEntryInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::FoodBuffEntryInfo* CreateInstance()
		{
			return ((::Proto::FoodBuffEntryInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO_CREATEINSTANCE_OFFSET))();
		}

		::Proto::FoodBuffApplySource get_Source()
		{
			return ((::Proto::FoodBuffApplySource(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO_GET_SOURCE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FoodBuffEntryInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FoodBuffEntryInfo*&))((::PBYTE)hIl2Cpp + PROTO_FOODBUFFENTRYINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
