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
namespace Proto { class StellarSeaCarLevel; }
namespace System { class String; }

#define PROTO_STELLARSEACAR_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x75215A0)
#define PROTO_STELLARSEACAR_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7521830)
#define PROTO_STELLARSEACAR_CLEAR_OFFSET UNITYSDK_OFFSET(0x7520BD0)
#define PROTO_STELLARSEACAR_CLONE_OFFSET UNITYSDK_OFFSET(0x7521A30)
#define PROTO_STELLARSEACAR_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7521AD0)
#define PROTO_STELLARSEACAR_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7520E50)
#define PROTO_STELLARSEACAR_EQUALS_OFFSET UNITYSDK_OFFSET(0x7521820)
#define PROTO_STELLARSEACAR_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x75215E0)
#define PROTO_STELLARSEACAR_GET_LEVELID_OFFSET UNITYSDK_OFFSET(0x7520BC0)
#define PROTO_STELLARSEACAR_GET_LEVELLIST_OFFSET UNITYSDK_OFFSET(0x7521BE0)
#define PROTO_STELLARSEACAR_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7520A80)
#define PROTO_STELLARSEACAR_GET_TRIPCOUNTS_OFFSET UNITYSDK_OFFSET(0x7520BB0)
#define PROTO_STELLARSEACAR_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x75219A0)
#define PROTO_STELLARSEACAR_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7520D20)
#define PROTO_STELLARSEACAR_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7521A80)
#define PROTO_STELLARSEACAR_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7521480)
#define PROTO_STELLARSEACAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7520AE0)
#define PROTO_STELLARSEACAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7521170)
#define PROTO_STELLARSEACAR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x75215B0)
#define PROTO_STELLARSEACAR_SET_LEVELID_OFFSET UNITYSDK_OFFSET(0x7520D10)
#define PROTO_STELLARSEACAR_SET_TRIPCOUNTS_OFFSET UNITYSDK_OFFSET(0x7521A20)
#define PROTO_STELLARSEACAR_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7520AB0)
#define PROTO_STELLARSEACAR_WRITETO_OFFSET UNITYSDK_OFFSET(0x7521570)
#define PROTO_STELLARSEACAR__CCTOR_OFFSET UNITYSDK_OFFSET(0x7521390)
#define PROTO_STELLARSEACAR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7521700)
#define PROTO_STELLARSEACAR__CTOR_OFFSET UNITYSDK_OFFSET(0x75214C0)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaCar_TypeDefinitionIndex = 37936;

	class StellarSeaCar : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaCarLevel*>** StaticGet__repeated_levelList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaCarLevel*>**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaCar_TypeDefinitionIndex)->GetStaticField(0x148E8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaCar_TypeDefinitionIndex)->GetStaticField(0x148F0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaCarLevel*>* levelList_; // 0x20
		::System::UInt32 tripCounts_; // 0x28
		::System::UInt32 levelId_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StellarSeaCar* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCar*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_TripCounts()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_GET_TRIPCOUNTS_OFFSET))(this);
		}

		::System::UInt32 get_LevelId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_GET_LEVELID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_LevelId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_SET_LEVELID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaCar* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCar*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaCar*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaCar*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StellarSeaCar* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaCar*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaCar* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCar*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TripCounts(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_SET_TRIPCOUNTS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::StellarSeaCar* Clone()
		{
			return ((::Proto::StellarSeaCar*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::StellarSeaCar* CreateInstance()
		{
			return ((::Proto::StellarSeaCar*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::StellarSeaCar*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaCar*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaCarLevel*>* get_LevelList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaCarLevel*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEACAR_GET_LEVELLIST_OFFSET))(this);
		}
	};
}
