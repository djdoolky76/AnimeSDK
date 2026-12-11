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
namespace Proto { class VisitingCarCustomization; }
namespace System { class String; }

#define PROTO_SOCIALPLAYERVISITINGINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81B6480)
#define PROTO_SOCIALPLAYERVISITINGINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81B7390)
#define PROTO_SOCIALPLAYERVISITINGINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x81B6760)
#define PROTO_SOCIALPLAYERVISITINGINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x81B6A40)
#define PROTO_SOCIALPLAYERVISITINGINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81B7590)
#define PROTO_SOCIALPLAYERVISITINGINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81B64F0)
#define PROTO_SOCIALPLAYERVISITINGINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x81B68C0)
#define PROTO_SOCIALPLAYERVISITINGINFO_GET_CARID_OFFSET UNITYSDK_OFFSET(0x81B6470)
#define PROTO_SOCIALPLAYERVISITINGINFO_GET_CUSTOMIZATIONLIST_OFFSET UNITYSDK_OFFSET(0x81B6900)
#define PROTO_SOCIALPLAYERVISITINGINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81B6D70)
#define PROTO_SOCIALPLAYERVISITINGINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81B6E90)
#define PROTO_SOCIALPLAYERVISITINGINFO_GET_SLOTID_OFFSET UNITYSDK_OFFSET(0x81B64E0)
#define PROTO_SOCIALPLAYERVISITINGINFO_GET_VISTORUID_OFFSET UNITYSDK_OFFSET(0x81B64C0)
#define PROTO_SOCIALPLAYERVISITINGINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81B7750)
#define PROTO_SOCIALPLAYERVISITINGINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81B6910)
#define PROTO_SOCIALPLAYERVISITINGINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81B6AB0)
#define PROTO_SOCIALPLAYERVISITINGINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81B76F0)
#define PROTO_SOCIALPLAYERVISITINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81B6EC0)
#define PROTO_SOCIALPLAYERVISITINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81B70C0)
#define PROTO_SOCIALPLAYERVISITINGINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81B6D40)
#define PROTO_SOCIALPLAYERVISITINGINFO_SET_CARID_OFFSET UNITYSDK_OFFSET(0x81B64D0)
#define PROTO_SOCIALPLAYERVISITINGINFO_SET_SLOTID_OFFSET UNITYSDK_OFFSET(0x81B7740)
#define PROTO_SOCIALPLAYERVISITINGINFO_SET_VISTORUID_OFFSET UNITYSDK_OFFSET(0x81B77E0)
#define PROTO_SOCIALPLAYERVISITINGINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81B68D0)
#define PROTO_SOCIALPLAYERVISITINGINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x81B6490)
#define PROTO_SOCIALPLAYERVISITINGINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x81B6FD0)
#define PROTO_SOCIALPLAYERVISITINGINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81B6C70)
#define PROTO_SOCIALPLAYERVISITINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x81B6B20)

namespace Proto
{
	inline static constexpr unsigned int SocialPlayerVisitingInfo_TypeDefinitionIndex = 28100;

	class SocialPlayerVisitingInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::VisitingCarCustomization*>** StaticGet__repeated_customizationList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::VisitingCarCustomization*>**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerVisitingInfo_TypeDefinitionIndex)->GetStaticField(0x1B918, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialPlayerVisitingInfo_TypeDefinitionIndex)->GetStaticField(0x1B920, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::VisitingCarCustomization*>* customizationList_; // 0x20
		::System::UInt32 carId_; // 0x28
		::System::UInt32 vistorUid_; // 0x2C
		::System::UInt32 slotId_; // 0x30

		::System::Void _ctor(::Proto::SocialPlayerVisitingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerVisitingInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO__CCTOR_OFFSET))();
		}

		::System::UInt32 get_CarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_GET_CARID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_VistorUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_GET_VISTORUID_OFFSET))(this);
		}

		::System::Void set_CarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_SET_CARID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SlotId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_GET_SLOTID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SocialPlayerVisitingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerVisitingInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SocialPlayerVisitingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialPlayerVisitingInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::VisitingCarCustomization*>* get_CustomizationList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::VisitingCarCustomization*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_GET_CUSTOMIZATIONLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SocialPlayerVisitingInfo* Clone()
		{
			return ((::Proto::SocialPlayerVisitingInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SocialPlayerVisitingInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerVisitingInfo*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::SocialPlayerVisitingInfo* CreateInstance()
		{
			return ((::Proto::SocialPlayerVisitingInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_SlotId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_SET_SLOTID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SocialPlayerVisitingInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialPlayerVisitingInfo*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::SocialPlayerVisitingInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialPlayerVisitingInfo*))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_VistorUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALPLAYERVISITINGINFO_SET_VISTORUID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
