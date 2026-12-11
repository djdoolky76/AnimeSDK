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
namespace Proto { class PlayerHabitatArchitectData; }
namespace Proto { class PlayerHabitatData; }
namespace System { class String; }

#define PROTO_PLAYERHABITATINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F48490)
#define PROTO_PLAYERHABITATINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F488C0)
#define PROTO_PLAYERHABITATINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F48190)
#define PROTO_PLAYERHABITATINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7F485C0)
#define PROTO_PLAYERHABITATINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F49150)
#define PROTO_PLAYERHABITATINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F48960)
#define PROTO_PLAYERHABITATINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F492E0)
#define PROTO_PLAYERHABITATINFO_GET_ARCHITECTDATA_OFFSET UNITYSDK_OFFSET(0x7F49030)
#define PROTO_PLAYERHABITATINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F484A0)
#define PROTO_PLAYERHABITATINFO_GET_HABITATLIST_OFFSET UNITYSDK_OFFSET(0x7F48870)
#define PROTO_PLAYERHABITATINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F48150)
#define PROTO_PLAYERHABITATINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F49040)
#define PROTO_PLAYERHABITATINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F48EF0)
#define PROTO_PLAYERHABITATINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F48650)
#define PROTO_PLAYERHABITATINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F48D90)
#define PROTO_PLAYERHABITATINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F48030)
#define PROTO_PLAYERHABITATINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F48DE0)
#define PROTO_PLAYERHABITATINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F48880)
#define PROTO_PLAYERHABITATINFO_SET_ARCHITECTDATA_OFFSET UNITYSDK_OFFSET(0x7F49020)
#define PROTO_PLAYERHABITATINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F49120)
#define PROTO_PLAYERHABITATINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F48460)
#define PROTO_PLAYERHABITATINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F48C60)
#define PROTO_PLAYERHABITATINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F486C0)
#define PROTO_PLAYERHABITATINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7F48390)

namespace Proto
{
	inline static constexpr unsigned int PlayerHabitatInfo_TypeDefinitionIndex = 39858;

	class PlayerHabitatInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerHabitatInfo_TypeDefinitionIndex)->GetStaticField(0x1F300, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::PlayerHabitatData*>** StaticGet__repeated_habitatList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::PlayerHabitatData*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerHabitatInfo_TypeDefinitionIndex)->GetStaticField(0x1F308, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerHabitatData*>* habitatList_; // 0x20
		::Proto::PlayerHabitatArchitectData* architectData_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlayerHabitatInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::PlayerHabitatInfo* Clone()
		{
			return ((::Proto::PlayerHabitatInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerHabitatData*>* get_HabitatList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::PlayerHabitatData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO_GET_HABITATLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerHabitatInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerHabitatInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerHabitatInfo*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ArchitectData(::Proto::PlayerHabitatArchitectData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatArchitectData*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO_SET_ARCHITECTDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerHabitatArchitectData* get_ArchitectData()
		{
			return ((::Proto::PlayerHabitatArchitectData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO_GET_ARCHITECTDATA_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PlayerHabitatInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerHabitatInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerHabitatInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerHabitatInfo* CreateInstance()
		{
			return ((::Proto::PlayerHabitatInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PlayerHabitatInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerHabitatInfo*))((::PBYTE)hIl2Cpp + PROTO_PLAYERHABITATINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
