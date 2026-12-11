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

#define PROTO_SOCIALPLAYERLIMBSDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x633A080)
#define PROTO_SOCIALPLAYERLIMBSDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x633A160)
#define PROTO_SOCIALPLAYERLIMBSDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x633A2F0)
#define PROTO_SOCIALPLAYERLIMBSDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6339D10)
#define PROTO_SOCIALPLAYERLIMBSDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x633A0A0)
#define PROTO_SOCIALPLAYERLIMBSDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x633A3C0)
#define PROTO_SOCIALPLAYERLIMBSDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6339EF0)
#define PROTO_SOCIALPLAYERLIMBSDATA_GET_COLORID_OFFSET UNITYSDK_OFFSET(0x633A070)
#define PROTO_SOCIALPLAYERLIMBSDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6339F00)
#define PROTO_SOCIALPLAYERLIMBSDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6339B80)
#define PROTO_SOCIALPLAYERLIMBSDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6339F10)
#define PROTO_SOCIALPLAYERLIMBSDATA_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x633A090)
#define PROTO_SOCIALPLAYERLIMBSDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x633A390)
#define PROTO_SOCIALPLAYERLIMBSDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6339F40)
#define PROTO_SOCIALPLAYERLIMBSDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6339E00)
#define PROTO_SOCIALPLAYERLIMBSDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x633A110)
#define PROTO_SOCIALPLAYERLIMBSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x633A750)
#define PROTO_SOCIALPLAYERLIMBSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x633A480)
#define PROTO_SOCIALPLAYERLIMBSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6339B50)
#define PROTO_SOCIALPLAYERLIMBSDATA_SET_COLORID_OFFSET UNITYSDK_OFFSET(0x6339B40)
#define PROTO_SOCIALPLAYERLIMBSDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x633A7F0)
#define PROTO_SOCIALPLAYERLIMBSDATA_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0x633A150)
#define PROTO_SOCIALPLAYERLIMBSDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x633A720)
#define PROTO_SOCIALPLAYERLIMBSDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x633A6F0)
#define PROTO_SOCIALPLAYERLIMBSDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x633A800)
#define PROTO_SOCIALPLAYERLIMBSDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6339CC0)
#define PROTO_SOCIALPLAYERLIMBSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6339CA0)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerLimbsData_TypeDefinitionIndex = 29044;

	class SocialPlayerLimbsData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerLimbsData_TypeDefinitionIndex)->GetStaticField(0x12980, 2);
		}
		::System::UInt32 slotId_; // 0x20
		::System::UInt32 configId_; // 0x24
		::System::UInt32 colorId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SocialPlayerLimbsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerLimbsData*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA__CCTOR_OFFSET))();
		}

		::System::Void set_ColorId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_SET_COLORID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::SocialPlayerLimbsData* Clone()
		{
			return ((::Proto::SocialPlayerLimbsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SocialPlayerLimbsData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialPlayerLimbsData*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_GET_CONFIGID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ColorId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_GET_COLORID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SlotId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_GET_SLOTID_OFFSET))(this);
		}

		static ::Proto::SocialPlayerLimbsData* CreateInstance()
		{
			return ((::Proto::SocialPlayerLimbsData*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_SlotId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::SocialPlayerLimbsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerLimbsData*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SocialPlayerLimbsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerLimbsData*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SocialPlayerLimbsData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerLimbsData*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialPlayerLimbsData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialPlayerLimbsData*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERLIMBSDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
