#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_VISITINGCARCUSTOMIZATION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FCBED0)
#define PROTO_VISITINGCARCUSTOMIZATION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FCBEE0)
#define PROTO_VISITINGCARCUSTOMIZATION_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FCC270)
#define PROTO_VISITINGCARCUSTOMIZATION_CLONE_OFFSET UNITYSDK_OFFSET(0x6FCC7A0)
#define PROTO_VISITINGCARCUSTOMIZATION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FCC930)
#define PROTO_VISITINGCARCUSTOMIZATION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FCC6F0)
#define PROTO_VISITINGCARCUSTOMIZATION_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FCC440)
#define PROTO_VISITINGCARCUSTOMIZATION_GET_ACTIVEINDEX_OFFSET UNITYSDK_OFFSET(0x6FCC300)
#define PROTO_VISITINGCARCUSTOMIZATION_GET_CUSTOMIZATIONID_OFFSET UNITYSDK_OFFSET(0x6FCC920)
#define PROTO_VISITINGCARCUSTOMIZATION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FCC4A0)
#define PROTO_VISITINGCARCUSTOMIZATION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FCBFE0)
#define PROTO_VISITINGCARCUSTOMIZATION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FCC620)
#define PROTO_VISITINGCARCUSTOMIZATION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FCC310)
#define PROTO_VISITINGCARCUSTOMIZATION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FCC810)
#define PROTO_VISITINGCARCUSTOMIZATION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FCC640)
#define PROTO_VISITINGCARCUSTOMIZATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FCC9C0)
#define PROTO_VISITINGCARCUSTOMIZATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FCC0C0)
#define PROTO_VISITINGCARCUSTOMIZATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FCC470)
#define PROTO_VISITINGCARCUSTOMIZATION_SET_ACTIVEINDEX_OFFSET UNITYSDK_OFFSET(0x6FCC0B0)
#define PROTO_VISITINGCARCUSTOMIZATION_SET_CUSTOMIZATIONID_OFFSET UNITYSDK_OFFSET(0x6FCC690)
#define PROTO_VISITINGCARCUSTOMIZATION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FCC5F0)
#define PROTO_VISITINGCARCUSTOMIZATION_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FCC5C0)
#define PROTO_VISITINGCARCUSTOMIZATION__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FCC010)
#define PROTO_VISITINGCARCUSTOMIZATION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FCC6A0)
#define PROTO_VISITINGCARCUSTOMIZATION__CTOR_OFFSET UNITYSDK_OFFSET(0x6FCC450)

namespace Proto
{
	inline static constexpr unsigned int VisitingCarCustomization_TypeDefinitionIndex = 35226;

	class VisitingCarCustomization : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(VisitingCarCustomization_TypeDefinitionIndex)->GetStaticField(0x1BEE0, 2);
		}
		::System::UInt32 customizationId_; // 0x20
		::System::UInt32 activeIndex_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::VisitingCarCustomization* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitingCarCustomization*))((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION_GET_PARSER_OFFSET))();
		}

		::System::Void set_ActiveIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION_SET_ACTIVEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_ActiveIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION_GET_ACTIVEINDEX_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::VisitingCarCustomization* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::VisitingCarCustomization*))((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::VisitingCarCustomization* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitingCarCustomization*))((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::VisitingCarCustomization*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::VisitingCarCustomization*&))((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_CustomizationId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION_SET_CUSTOMIZATIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::VisitingCarCustomization* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitingCarCustomization*))((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::VisitingCarCustomization* Clone()
		{
			return ((::Proto::VisitingCarCustomization*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::VisitingCarCustomization*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::VisitingCarCustomization*&))((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_CustomizationId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION_GET_CUSTOMIZATIONID_OFFSET))(this);
		}

		static ::Proto::VisitingCarCustomization* CreateInstance()
		{
			return ((::Proto::VisitingCarCustomization*(*)())((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_VISITINGCARCUSTOMIZATION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
