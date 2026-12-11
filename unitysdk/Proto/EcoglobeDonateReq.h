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
namespace Proto { class EcoglobeDonateData; }
namespace System { class String; }

#define PROTO_ECOGLOBEDONATEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69375D0)
#define PROTO_ECOGLOBEDONATEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69374E0)
#define PROTO_ECOGLOBEDONATEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6937DE0)
#define PROTO_ECOGLOBEDONATEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6937060)
#define PROTO_ECOGLOBEDONATEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69375E0)
#define PROTO_ECOGLOBEDONATEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6937780)
#define PROTO_ECOGLOBEDONATEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6937380)
#define PROTO_ECOGLOBEDONATEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6936EF0)
#define PROTO_ECOGLOBEDONATEREQ_GET_DISPLAYCONFIGID_OFFSET UNITYSDK_OFFSET(0x6937370)
#define PROTO_ECOGLOBEDONATEREQ_GET_DONATELIST_OFFSET UNITYSDK_OFFSET(0x6937770)
#define PROTO_ECOGLOBEDONATEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6937010)
#define PROTO_ECOGLOBEDONATEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6937B30)
#define PROTO_ECOGLOBEDONATEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6937A00)
#define PROTO_ECOGLOBEDONATEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69370F0)
#define PROTO_ECOGLOBEDONATEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6936E60)
#define PROTO_ECOGLOBEDONATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6937BB0)
#define PROTO_ECOGLOBEDONATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6937390)
#define PROTO_ECOGLOBEDONATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6936EB0)
#define PROTO_ECOGLOBEDONATEREQ_SET_DISPLAYCONFIGID_OFFSET UNITYSDK_OFFSET(0x6937050)
#define PROTO_ECOGLOBEDONATEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6937C80)
#define PROTO_ECOGLOBEDONATEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6937F40)
#define PROTO_ECOGLOBEDONATEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6937CB0)
#define PROTO_ECOGLOBEDONATEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6937160)
#define PROTO_ECOGLOBEDONATEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x69372A0)

namespace Proto
{
	inline static constexpr unsigned int EcoglobeDonateReq_TypeDefinitionIndex = 32255;

	class EcoglobeDonateReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EcoglobeDonateReq_TypeDefinitionIndex)->GetStaticField(0x18308, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::EcoglobeDonateData*>** StaticGet__repeated_donateList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::EcoglobeDonateData*>**)Il2CppClass::FromTypeDefinitionIndex(EcoglobeDonateReq_TypeDefinitionIndex)->GetStaticField(0x18310, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EcoglobeDonateData*>* donateList_; // 0x20
		::System::UInt32 displayConfigId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::EcoglobeDonateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EcoglobeDonateReq*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::EcoglobeDonateReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EcoglobeDonateReq*&))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_DisplayConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ_SET_DISPLAYCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::EcoglobeDonateReq* Clone()
		{
			return ((::Proto::EcoglobeDonateReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_DisplayConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ_GET_DISPLAYCONFIGID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::EcoglobeDonateReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EcoglobeDonateReq*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::EcoglobeDonateReq* CreateInstance()
		{
			return ((::Proto::EcoglobeDonateReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::EcoglobeDonateData*>* get_DonateList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::EcoglobeDonateData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ_GET_DONATELIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EcoglobeDonateReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EcoglobeDonateReq*&))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::EcoglobeDonateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EcoglobeDonateReq*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::EcoglobeDonateReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EcoglobeDonateReq*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ECOGLOBEDONATEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
