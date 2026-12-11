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
namespace Proto { class Galaxy; }
namespace Proto { class StellarSeaNpcTeam; }
namespace System { class String; }

#define PROTO_ALLGALAXYDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68D2F90)
#define PROTO_ALLGALAXYDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68D2E60)
#define PROTO_ALLGALAXYDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x68D32D0)
#define PROTO_ALLGALAXYDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x68D2AD0)
#define PROTO_ALLGALAXYDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68D3610)
#define PROTO_ALLGALAXYDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68D3050)
#define PROTO_ALLGALAXYDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x68D3600)
#define PROTO_ALLGALAXYDATANOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x68D3A90)
#define PROTO_ALLGALAXYDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68D2D40)
#define PROTO_ALLGALAXYDATANOTIFY_GET_NPCTEAM_OFFSET UNITYSDK_OFFSET(0x68D3920)
#define PROTO_ALLGALAXYDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68D3930)
#define PROTO_ALLGALAXYDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68D3740)
#define PROTO_ALLGALAXYDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68D34D0)
#define PROTO_ALLGALAXYDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68D2B40)
#define PROTO_ALLGALAXYDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68D2F30)
#define PROTO_ALLGALAXYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68D3960)
#define PROTO_ALLGALAXYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68D3810)
#define PROTO_ALLGALAXYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68D2D10)
#define PROTO_ALLGALAXYDATANOTIFY_SET_NPCTEAM_OFFSET UNITYSDK_OFFSET(0x68D2F80)
#define PROTO_ALLGALAXYDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68D2F00)
#define PROTO_ALLGALAXYDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x68D3A60)
#define PROTO_ALLGALAXYDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x68D29C0)
#define PROTO_ALLGALAXYDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68D2FA0)
#define PROTO_ALLGALAXYDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x68D2BB0)

namespace Proto
{
	inline static constexpr unsigned int AllGalaxyDataNotify_TypeDefinitionIndex = 32030;

	class AllGalaxyDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllGalaxyDataNotify_TypeDefinitionIndex)->GetStaticField(0x14460, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::Galaxy*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Galaxy*>**)Il2CppClass::FromTypeDefinitionIndex(AllGalaxyDataNotify_TypeDefinitionIndex)->GetStaticField(0x14468, 2);
		}
		::Proto::StellarSeaNpcTeam* npcTeam_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Galaxy*>* dataList_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::AllGalaxyDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllGalaxyDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::Proto::AllGalaxyDataNotify* Clone()
		{
			return ((::Proto::AllGalaxyDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AllGalaxyDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllGalaxyDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_NpcTeam(::Proto::StellarSeaNpcTeam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaNpcTeam*))((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY_SET_NPCTEAM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::AllGalaxyDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllGalaxyDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::AllGalaxyDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllGalaxyDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::AllGalaxyDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllGalaxyDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::AllGalaxyDataNotify* CreateInstance()
		{
			return ((::Proto::AllGalaxyDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::AllGalaxyDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllGalaxyDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StellarSeaNpcTeam* get_NpcTeam()
		{
			return ((::Proto::StellarSeaNpcTeam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY_GET_NPCTEAM_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Galaxy*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Galaxy*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLGALAXYDATANOTIFY_GET_DATALIST_OFFSET))(this);
		}
	};
}
