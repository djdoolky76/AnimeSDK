#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_PACKAGEEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64D30A0)
#define PROTO_PACKAGEEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64D2FB0)
#define PROTO_PACKAGEEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x64D2B80)
#define PROTO_PACKAGEEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x64D2CD0)
#define PROTO_PACKAGEEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64D2640)
#define PROTO_PACKAGEEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64D2A10)
#define PROTO_PACKAGEEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x64D2F60)
#define PROTO_PACKAGEEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64D2EA0)
#define PROTO_PACKAGEEXTENSION_GET_FROMNPCID_OFFSET UNITYSDK_OFFSET(0x64D2F70)
#define PROTO_PACKAGEEXTENSION_GET_ITEMIDCOUNTMAP_OFFSET UNITYSDK_OFFSET(0x64D2A00)
#define PROTO_PACKAGEEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64D28A0)
#define PROTO_PACKAGEEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64D30B0)
#define PROTO_PACKAGEEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64D28D0)
#define PROTO_PACKAGEEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64D2D40)
#define PROTO_PACKAGEEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64D2780)
#define PROTO_PACKAGEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64D2C20)
#define PROTO_PACKAGEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64D31E0)
#define PROTO_PACKAGEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64D3300)
#define PROTO_PACKAGEEXTENSION_SET_FROMNPCID_OFFSET UNITYSDK_OFFSET(0x64D30F0)
#define PROTO_PACKAGEEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64D2F80)
#define PROTO_PACKAGEEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x64D3070)
#define PROTO_PACKAGEEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x64D3100)
#define PROTO_PACKAGEEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64D27D0)
#define PROTO_PACKAGEEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x64D2DB0)

namespace Proto
{
	inline static constexpr unsigned int PackageExtension_TypeDefinitionIndex = 29875;

	class PackageExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PackageExtension_TypeDefinitionIndex)->GetStaticField(0x147C8, 2);
		}
		static ::System::Object** StaticGet__map_itemIdCountMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PackageExtension_TypeDefinitionIndex)->GetStaticField(0x147D0, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* itemIdCountMap_; // 0x20
		::System::UInt32 fromNpcId_; // 0x28

		::System::Void _ctor(::Proto::PackageExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PackageExtension*))((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION__CCTOR_OFFSET))();
		}

		static ::Proto::PackageExtension* CreateInstance()
		{
			return ((::Proto::PackageExtension*(*)())((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_ItemIdCountMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION_GET_ITEMIDCOUNTMAP_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PackageExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PackageExtension*))((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::PackageExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PackageExtension*&))((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::PackageExtension* Clone()
		{
			return ((::Proto::PackageExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::PackageExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PackageExtension*&))((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::PackageExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PackageExtension*))((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_FromNpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION_GET_FROMNPCID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::PackageExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PackageExtension*))((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FromNpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION_SET_FROMNPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PACKAGEEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
