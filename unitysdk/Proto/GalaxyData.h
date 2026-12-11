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
namespace Proto { class StarData; }
namespace System { class String; }

#define PROTO_GALAXYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64F4900)
#define PROTO_GALAXYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64F5350)
#define PROTO_GALAXYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x64F49E0)
#define PROTO_GALAXYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x64F5660)
#define PROTO_GALAXYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64F4EA0)
#define PROTO_GALAXYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64F4610)
#define PROTO_GALAXYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x64F4590)
#define PROTO_GALAXYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64F5130)
#define PROTO_GALAXYDATA_GET_GALAXYID_OFFSET UNITYSDK_OFFSET(0x64F4B40)
#define PROTO_GALAXYDATA_GET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x64F5460)
#define PROTO_GALAXYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64F4DE0)
#define PROTO_GALAXYDATA_GET_STARLIST_OFFSET UNITYSDK_OFFSET(0x64F4B50)
#define PROTO_GALAXYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64F4E10)
#define PROTO_GALAXYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64F4B60)
#define PROTO_GALAXYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64F45A0)
#define PROTO_GALAXYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64F4880)
#define PROTO_GALAXYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64F5000)
#define PROTO_GALAXYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64F5470)
#define PROTO_GALAXYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64F5100)
#define PROTO_GALAXYDATA_SET_GALAXYID_OFFSET UNITYSDK_OFFSET(0x64F5340)
#define PROTO_GALAXYDATA_SET_ISUNLOCKED_OFFSET UNITYSDK_OFFSET(0x64F4870)
#define PROTO_GALAXYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64F5630)
#define PROTO_GALAXYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x64F48D0)
#define PROTO_GALAXYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x64F5250)
#define PROTO_GALAXYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64F4C90)
#define PROTO_GALAXYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x64F4910)

namespace Proto
{
	inline static constexpr unsigned int GalaxyData_TypeDefinitionIndex = 29951;

	class GalaxyData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GalaxyData_TypeDefinitionIndex)->GetStaticField(0x114E8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StarData*>** StaticGet__repeated_starList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StarData*>**)Il2CppClass::FromTypeDefinitionIndex(GalaxyData_TypeDefinitionIndex)->GetStaticField(0x114F0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StarData*>* starList_; // 0x20
		::System::UInt32 galaxyId_; // 0x28
		::System::Boolean isUnlocked_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GalaxyData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalaxyData*))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::GalaxyData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GalaxyData*))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::GalaxyData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalaxyData*&))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_IsUnlocked(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_SET_ISUNLOCKED_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::GalaxyData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GalaxyData*&))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_GalaxyId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_GET_GALAXYID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StarData*>* get_StarList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StarData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_GET_STARLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::GalaxyData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalaxyData*))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::GalaxyData* CreateInstance()
		{
			return ((::Proto::GalaxyData*(*)())((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::GalaxyData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalaxyData*))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_GalaxyId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_SET_GALAXYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsUnlocked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_GET_ISUNLOCKED_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_TOSTRING_OFFSET))(this);
		}

		::Proto::GalaxyData* Clone()
		{
			return ((::Proto::GalaxyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GALAXYDATA_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
