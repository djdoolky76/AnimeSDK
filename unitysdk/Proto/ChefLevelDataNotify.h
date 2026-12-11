#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ChefLevelData; }
namespace System { class String; }

#define PROTO_CHEFLEVELDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6715890)
#define PROTO_CHEFLEVELDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6715D00)
#define PROTO_CHEFLEVELDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6715B40)
#define PROTO_CHEFLEVELDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6715F70)
#define PROTO_CHEFLEVELDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67163B0)
#define PROTO_CHEFLEVELDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6715970)
#define PROTO_CHEFLEVELDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6715C70)
#define PROTO_CHEFLEVELDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6715F40)
#define PROTO_CHEFLEVELDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6715E10)
#define PROTO_CHEFLEVELDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6716140)
#define PROTO_CHEFLEVELDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6716280)
#define PROTO_CHEFLEVELDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6715D40)
#define PROTO_CHEFLEVELDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6716000)
#define PROTO_CHEFLEVELDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6715C80)
#define PROTO_CHEFLEVELDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67158A0)
#define PROTO_CHEFLEVELDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6716180)
#define PROTO_CHEFLEVELDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6715DD0)
#define PROTO_CHEFLEVELDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x6715F30)
#define PROTO_CHEFLEVELDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6715CD0)
#define PROTO_CHEFLEVELDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6716250)
#define PROTO_CHEFLEVELDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x67157C0)
#define PROTO_CHEFLEVELDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6716070)
#define PROTO_CHEFLEVELDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6715F50)

namespace Proto
{
	inline static constexpr unsigned int ChefLevelDataNotify_TypeDefinitionIndex = 31254;

	class ChefLevelDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChefLevelDataNotify_TypeDefinitionIndex)->GetStaticField(0x168B8, 2);
		}
		::Proto::ChefLevelData* data_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ChefLevelDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChefLevelDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::ChefLevelDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChefLevelDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::ChefLevelDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChefLevelDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ChefLevelDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChefLevelDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ChefLevelDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChefLevelDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Data(::Proto::ChefLevelData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChefLevelData*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ChefLevelData* get_Data()
		{
			return ((::Proto::ChefLevelData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY_GET_DATA_OFFSET))(this);
		}

		::Proto::ChefLevelDataNotify* Clone()
		{
			return ((::Proto::ChefLevelDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ChefLevelDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChefLevelDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ChefLevelDataNotify* CreateInstance()
		{
			return ((::Proto::ChefLevelDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
