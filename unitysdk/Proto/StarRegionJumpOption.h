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

#define PROTO_STARREGIONJUMPOPTION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x705A280)
#define PROTO_STARREGIONJUMPOPTION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x705AAC0)
#define PROTO_STARREGIONJUMPOPTION_CLEAR_OFFSET UNITYSDK_OFFSET(0x705A3C0)
#define PROTO_STARREGIONJUMPOPTION_CLONE_OFFSET UNITYSDK_OFFSET(0x705A770)
#define PROTO_STARREGIONJUMPOPTION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x705A670)
#define PROTO_STARREGIONJUMPOPTION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x705A0D0)
#define PROTO_STARREGIONJUMPOPTION_EQUALS_OFFSET UNITYSDK_OFFSET(0x705A210)
#define PROTO_STARREGIONJUMPOPTION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x705A4D0)
#define PROTO_STARREGIONJUMPOPTION_GET_OPTIONID_OFFSET UNITYSDK_OFFSET(0x705A240)
#define PROTO_STARREGIONJUMPOPTION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x705A450)
#define PROTO_STARREGIONJUMPOPTION_GET_REGIONSCENEID_OFFSET UNITYSDK_OFFSET(0x705A220)
#define PROTO_STARREGIONJUMPOPTION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x705A290)
#define PROTO_STARREGIONJUMPOPTION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x705A180)
#define PROTO_STARREGIONJUMPOPTION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7059FC0)
#define PROTO_STARREGIONJUMPOPTION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x705A720)
#define PROTO_STARREGIONJUMPOPTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x705A5F0)
#define PROTO_STARREGIONJUMPOPTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x705A810)
#define PROTO_STARREGIONJUMPOPTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x705A490)
#define PROTO_STARREGIONJUMPOPTION_SET_OPTIONID_OFFSET UNITYSDK_OFFSET(0x705A800)
#define PROTO_STARREGIONJUMPOPTION_SET_REGIONSCENEID_OFFSET UNITYSDK_OFFSET(0x705A230)
#define PROTO_STARREGIONJUMPOPTION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x705AA90)
#define PROTO_STARREGIONJUMPOPTION_WRITETO_OFFSET UNITYSDK_OFFSET(0x705A250)
#define PROTO_STARREGIONJUMPOPTION__CCTOR_OFFSET UNITYSDK_OFFSET(0x705A9C0)
#define PROTO_STARREGIONJUMPOPTION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x705A1F0)
#define PROTO_STARREGIONJUMPOPTION__CTOR_OFFSET UNITYSDK_OFFSET(0x705A1A0)

namespace Proto
{
	inline static constexpr unsigned int StarRegionJumpOption_TypeDefinitionIndex = 35553;

	class StarRegionJumpOption : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StarRegionJumpOption_TypeDefinitionIndex)->GetStaticField(0x1C2D8, 2);
		}
		::System::UInt32 regionSceneId_; // 0x20
		::System::UInt32 optionId_; // 0x24

		::System::Void _ctor(::Proto::StarRegionJumpOption* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarRegionJumpOption*))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StarRegionJumpOption*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarRegionJumpOption*&))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::StarRegionJumpOption* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarRegionJumpOption*))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::StarRegionJumpOption* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StarRegionJumpOption*))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_RegionSceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION_GET_REGIONSCENEID_OFFSET))(this);
		}

		::System::Void set_RegionSceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION_SET_REGIONSCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_OptionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION_GET_OPTIONID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::StarRegionJumpOption* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StarRegionJumpOption*))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::StarRegionJumpOption* CreateInstance()
		{
			return ((::Proto::StarRegionJumpOption*(*)())((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::StarRegionJumpOption*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StarRegionJumpOption*&))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::StarRegionJumpOption* Clone()
		{
			return ((::Proto::StarRegionJumpOption*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION_CLONE_OFFSET))(this);
		}

		::System::Void set_OptionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION_SET_OPTIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARREGIONJUMPOPTION_CALCULATESIZE_OFFSET))(this);
		}
	};
}
