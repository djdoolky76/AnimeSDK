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
namespace Proto { class LanternMessageData; }
namespace System { class String; }

#define PROTO_LANTERNGROUPINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7ECABC0)
#define PROTO_LANTERNGROUPINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7ECA9A0)
#define PROTO_LANTERNGROUPINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7ECA840)
#define PROTO_LANTERNGROUPINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7ECAEC0)
#define PROTO_LANTERNGROUPINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7ECB800)
#define PROTO_LANTERNGROUPINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7ECA650)
#define PROTO_LANTERNGROUPINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7ECB7F0)
#define PROTO_LANTERNGROUPINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7ECADA0)
#define PROTO_LANTERNGROUPINFO_GET_ID_OFFSET UNITYSDK_OFFSET(0x7ECB960)
#define PROTO_LANTERNGROUPINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7ECB3A0)
#define PROTO_LANTERNGROUPINFO_GET_REALLANTERNS_OFFSET UNITYSDK_OFFSET(0x7ECB7E0)
#define PROTO_LANTERNGROUPINFO_GET_SCATTERSEED_OFFSET UNITYSDK_OFFSET(0x7ECA640)
#define PROTO_LANTERNGROUPINFO_GET_STATIONENTITYID_OFFSET UNITYSDK_OFFSET(0x7ECAC20)
#define PROTO_LANTERNGROUPINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7ECB270)
#define PROTO_LANTERNGROUPINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7ECB100)
#define PROTO_LANTERNGROUPINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7ECAF30)
#define PROTO_LANTERNGROUPINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7ECABD0)
#define PROTO_LANTERNGROUPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7ECAC60)
#define PROTO_LANTERNGROUPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7ECB500)
#define PROTO_LANTERNGROUPINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7ECAD70)
#define PROTO_LANTERNGROUPINFO_SET_ID_OFFSET UNITYSDK_OFFSET(0x7ECAB80)
#define PROTO_LANTERNGROUPINFO_SET_SCATTERSEED_OFFSET UNITYSDK_OFFSET(0x7ECB0F0)
#define PROTO_LANTERNGROUPINFO_SET_STATIONENTITYID_OFFSET UNITYSDK_OFFSET(0x7ECB260)
#define PROTO_LANTERNGROUPINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7ECAC30)
#define PROTO_LANTERNGROUPINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7ECAB90)
#define PROTO_LANTERNGROUPINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7ECB3D0)
#define PROTO_LANTERNGROUPINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7ECB190)
#define PROTO_LANTERNGROUPINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7ECAFA0)

namespace Proto
{
	inline static constexpr unsigned int LanternGroupInfo_TypeDefinitionIndex = 39561;

	class LanternGroupInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LanternGroupInfo_TypeDefinitionIndex)->GetStaticField(0x1D648, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::LanternMessageData*>** StaticGet__repeated_realLanterns_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::LanternMessageData*>**)Il2CppClass::FromTypeDefinitionIndex(LanternGroupInfo_TypeDefinitionIndex)->GetStaticField(0x1D650, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LanternMessageData*>* realLanterns_; // 0x20
		::System::UInt32 stationEntityId_; // 0x28
		::System::UInt32 id_; // 0x2C
		::System::UInt32 scatterSeed_; // 0x30

		::System::Void _ctor(::Proto::LanternGroupInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanternGroupInfo*))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_ScatterSeed()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_GET_SCATTERSEED_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LanternGroupInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanternGroupInfo*))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::LanternGroupInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LanternGroupInfo*&))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_StationEntityId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_GET_STATIONENTITYID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::LanternGroupInfo* Clone()
		{
			return ((::Proto::LanternGroupInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_ScatterSeed(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_SET_SCATTERSEED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::LanternGroupInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanternGroupInfo*))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_StationEntityId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_SET_STATIONENTITYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LanternMessageData*>* get_RealLanterns()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::LanternMessageData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_GET_REALLANTERNS_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::LanternGroupInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanternGroupInfo*&))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::LanternGroupInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LanternGroupInfo*))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::LanternGroupInfo* CreateInstance()
		{
			return ((::Proto::LanternGroupInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNGROUPINFO_GET_ID_OFFSET))(this);
		}
	};
}
