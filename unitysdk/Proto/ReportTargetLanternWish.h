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

#define PROTO_REPORTTARGETLANTERNWISH_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BD80B0)
#define PROTO_REPORTTARGETLANTERNWISH_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BD8150)
#define PROTO_REPORTTARGETLANTERNWISH_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BD7E40)
#define PROTO_REPORTTARGETLANTERNWISH_CLONE_OFFSET UNITYSDK_OFFSET(0x7BD86A0)
#define PROTO_REPORTTARGETLANTERNWISH_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BD8570)
#define PROTO_REPORTTARGETLANTERNWISH_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BD7FF0)
#define PROTO_REPORTTARGETLANTERNWISH_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BD8110)
#define PROTO_REPORTTARGETLANTERNWISH_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BD8450)
#define PROTO_REPORTTARGETLANTERNWISH_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7BD8690)
#define PROTO_REPORTTARGETLANTERNWISH_GET_LANTERNINDEX_OFFSET UNITYSDK_OFFSET(0x7BD89F0)
#define PROTO_REPORTTARGETLANTERNWISH_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BD8620)
#define PROTO_REPORTTARGETLANTERNWISH_GET_WISHVERSION_OFFSET UNITYSDK_OFFSET(0x7BD8120)
#define PROTO_REPORTTARGETLANTERNWISH_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BD88C0)
#define PROTO_REPORTTARGETLANTERNWISH_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BD7E10)
#define PROTO_REPORTTARGETLANTERNWISH_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BD7ED0)
#define PROTO_REPORTTARGETLANTERNWISH_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BD80C0)
#define PROTO_REPORTTARGETLANTERNWISH_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BD8740)
#define PROTO_REPORTTARGETLANTERNWISH_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BD7BA0)
#define PROTO_REPORTTARGETLANTERNWISH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BD8410)
#define PROTO_REPORTTARGETLANTERNWISH_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7BD88B0)
#define PROTO_REPORTTARGETLANTERNWISH_SET_LANTERNINDEX_OFFSET UNITYSDK_OFFSET(0x7BD8130)
#define PROTO_REPORTTARGETLANTERNWISH_SET_WISHVERSION_OFFSET UNITYSDK_OFFSET(0x7BD8140)
#define PROTO_REPORTTARGETLANTERNWISH_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BD8370)
#define PROTO_REPORTTARGETLANTERNWISH_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BD8660)
#define PROTO_REPORTTARGETLANTERNWISH__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BD87E0)
#define PROTO_REPORTTARGETLANTERNWISH__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BD83F0)
#define PROTO_REPORTTARGETLANTERNWISH__CTOR_OFFSET UNITYSDK_OFFSET(0x7BD83A0)

namespace Proto
{
	inline static constexpr unsigned int ReportTargetLanternWish_TypeDefinitionIndex = 38107;

	class ReportTargetLanternWish : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportTargetLanternWish_TypeDefinitionIndex)->GetStaticField(0x1EB68, 2);
		}
		::System::UInt64 wishVersion_; // 0x20
		::System::UInt64 entityGuid_; // 0x28
		::System::UInt32 lanternIndex_; // 0x30

		::System::Void _ctor(::Proto::ReportTargetLanternWish* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetLanternWish*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::ReportTargetLanternWish* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetLanternWish*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::ReportTargetLanternWish*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetLanternWish*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportTargetLanternWish*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportTargetLanternWish*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::ReportTargetLanternWish* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportTargetLanternWish*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_WishVersion()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_GET_WISHVERSION_OFFSET))(this);
		}

		::System::Void set_LanternIndex(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_SET_LANTERNINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_WishVersion(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_SET_WISHVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::ReportTargetLanternWish* CreateInstance()
		{
			return ((::Proto::ReportTargetLanternWish*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ReportTargetLanternWish* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetLanternWish*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_GET_ENTITYGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::ReportTargetLanternWish* Clone()
		{
			return ((::Proto::ReportTargetLanternWish*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_LanternIndex()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETLANTERNWISH_GET_LANTERNINDEX_OFFSET))(this);
		}
	};
}
