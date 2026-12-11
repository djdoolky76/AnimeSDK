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
namespace Proto { class TutorialGroupRewardKey; }
namespace System { class String; }

#define PROTO_TAKETUTORIALGROUPREWARDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB193B60)
#define PROTO_TAKETUTORIALGROUPREWARDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB194450)
#define PROTO_TAKETUTORIALGROUPREWARDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0xB193820)
#define PROTO_TAKETUTORIALGROUPREWARDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0xB194380)
#define PROTO_TAKETUTORIALGROUPREWARDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB193B70)
#define PROTO_TAKETUTORIALGROUPREWARDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB1935A0)
#define PROTO_TAKETUTORIALGROUPREWARDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0xB1941C0)
#define PROTO_TAKETUTORIALGROUPREWARDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB1941D0)
#define PROTO_TAKETUTORIALGROUPREWARDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB193DD0)
#define PROTO_TAKETUTORIALGROUPREWARDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0xB1942F0)
#define PROTO_TAKETUTORIALGROUPREWARDRSP_GET_TAKENGROUPLIST_OFFSET UNITYSDK_OFFSET(0xB194560)
#define PROTO_TAKETUTORIALGROUPREWARDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB193AB0)
#define PROTO_TAKETUTORIALGROUPREWARDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB193470)
#define PROTO_TAKETUTORIALGROUPREWARDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB194310)
#define PROTO_TAKETUTORIALGROUPREWARDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB193420)
#define PROTO_TAKETUTORIALGROUPREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB1940C0)
#define PROTO_TAKETUTORIALGROUPREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB193F50)
#define PROTO_TAKETUTORIALGROUPREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB194410)
#define PROTO_TAKETUTORIALGROUPREWARDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0xB194300)
#define PROTO_TAKETUTORIALGROUPREWARDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB194190)
#define PROTO_TAKETUTORIALGROUPREWARDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0xB193B30)
#define PROTO_TAKETUTORIALGROUPREWARDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0xB193980)
#define PROTO_TAKETUTORIALGROUPREWARDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB193D00)
#define PROTO_TAKETUTORIALGROUPREWARDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0xB193E10)

namespace Proto
{
	inline static constexpr unsigned int TakeTutorialGroupRewardRsp_TypeDefinitionIndex = 6557;

	class TakeTutorialGroupRewardRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakeTutorialGroupRewardRsp_TypeDefinitionIndex)->GetStaticField(0xBBE8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::TutorialGroupRewardKey*>** StaticGet__repeated_takenGroupList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TutorialGroupRewardKey*>**)Il2CppClass::FromTypeDefinitionIndex(TakeTutorialGroupRewardRsp_TypeDefinitionIndex)->GetStaticField(0xBBF0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutorialGroupRewardKey*>* takenGroupList_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TakeTutorialGroupRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeTutorialGroupRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::TakeTutorialGroupRewardRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakeTutorialGroupRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::TakeTutorialGroupRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeTutorialGroupRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::TakeTutorialGroupRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeTutorialGroupRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::TakeTutorialGroupRewardRsp* CreateInstance()
		{
			return ((::Proto::TakeTutorialGroupRewardRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TakeTutorialGroupRewardRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakeTutorialGroupRewardRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::TakeTutorialGroupRewardRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeTutorialGroupRewardRsp*&))((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::TakeTutorialGroupRewardRsp* Clone()
		{
			return ((::Proto::TakeTutorialGroupRewardRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutorialGroupRewardKey*>* get_TakenGroupList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TutorialGroupRewardKey*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKETUTORIALGROUPREWARDRSP_GET_TAKENGROUPLIST_OFFSET))(this);
		}
	};
}
