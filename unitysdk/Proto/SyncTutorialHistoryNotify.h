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
namespace Proto { class TutorialModuleInfo; }
namespace System { class String; }

#define PROTO_SYNCTUTORIALHISTORYNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8A582B0)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8A587E0)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8A58170)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x8A58C00)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8A58600)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8A57E20)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8A582A0)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8A583A0)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8A58340)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY_GET_TUTORIALMODULEINFOLIST_OFFSET UNITYSDK_OFFSET(0x8A582C0)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8A58880)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8A582D0)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8A57DB0)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8A584C0)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8A589B0)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8A58B50)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8A58370)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8A58BD0)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8A58850)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8A58510)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8A58A50)
#define PROTO_SYNCTUTORIALHISTORYNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x8A58730)

namespace Proto
{
	inline static constexpr unsigned int SyncTutorialHistoryNotify_TypeDefinitionIndex = 20277;

	class SyncTutorialHistoryNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncTutorialHistoryNotify_TypeDefinitionIndex)->GetStaticField(0x6E20, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TutorialModuleInfo*>** StaticGet__repeated_tutorialModuleInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TutorialModuleInfo*>**)Il2CppClass::FromTypeDefinitionIndex(SyncTutorialHistoryNotify_TypeDefinitionIndex)->GetStaticField(0x6E28, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutorialModuleInfo*>* tutorialModuleInfoList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SyncTutorialHistoryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncTutorialHistoryNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SyncTutorialHistoryNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncTutorialHistoryNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::SyncTutorialHistoryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncTutorialHistoryNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SyncTutorialHistoryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncTutorialHistoryNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutorialModuleInfo*>* get_TutorialModuleInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutorialModuleInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY_GET_TUTORIALMODULEINFOLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SyncTutorialHistoryNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncTutorialHistoryNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncTutorialHistoryNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncTutorialHistoryNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::SyncTutorialHistoryNotify* CreateInstance()
		{
			return ((::Proto::SyncTutorialHistoryNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::SyncTutorialHistoryNotify* Clone()
		{
			return ((::Proto::SyncTutorialHistoryNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCTUTORIALHISTORYNOTIFY_CLONE_OFFSET))(this);
		}
	};
}
