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
namespace Proto { class ScarecrowDelegationData; }
namespace System { class String; }

#define PROTO_SCARECROWDELEGATIONDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69BBF60)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69BC330)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x69BB860)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x69BB440)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69BBD80)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69BBF70)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x69BC3C0)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69BB740)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY_GET_ISADVANCEDFRUITHARVESTENABLED_OFFSET UNITYSDK_OFFSET(0x69BC3B0)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69BC2E0)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY_GET_SCARECROWDELEGATIONLIST_OFFSET UNITYSDK_OFFSET(0x69BC320)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69BBC20)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69BB9A0)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69BB4D0)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69BBEE0)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69BBB40)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69BC3D0)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69BB700)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY_SET_ISADVANCEDFRUITHARVESTENABLED_OFFSET UNITYSDK_OFFSET(0x69BBA20)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69BBD50)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x69BBF30)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x69BBA30)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69BB540)
#define PROTO_SCARECROWDELEGATIONDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x69BB650)

namespace Proto
{
	inline static constexpr unsigned int ScarecrowDelegationDataNotify_TypeDefinitionIndex = 32617;

	class ScarecrowDelegationDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ScarecrowDelegationDataNotify_TypeDefinitionIndex)->GetStaticField(0x13FD0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ScarecrowDelegationData*>** StaticGet__repeated_scarecrowDelegationList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ScarecrowDelegationData*>**)Il2CppClass::FromTypeDefinitionIndex(ScarecrowDelegationDataNotify_TypeDefinitionIndex)->GetStaticField(0x13FD8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ScarecrowDelegationData*>* scarecrowDelegationList_; // 0x20
		::System::Boolean isAdvancedFruitHarvestEnabled_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ScarecrowDelegationDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScarecrowDelegationDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY__CCTOR_OFFSET))();
		}

		::Proto::ScarecrowDelegationDataNotify* Clone()
		{
			return ((::Proto::ScarecrowDelegationDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::ScarecrowDelegationDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScarecrowDelegationDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsAdvancedFruitHarvestEnabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY_SET_ISADVANCEDFRUITHARVESTENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::ScarecrowDelegationDataNotify* CreateInstance()
		{
			return ((::Proto::ScarecrowDelegationDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::ScarecrowDelegationDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScarecrowDelegationDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ScarecrowDelegationDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ScarecrowDelegationDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ScarecrowDelegationData*>* get_ScarecrowDelegationList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ScarecrowDelegationData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY_GET_SCARECROWDELEGATIONLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsAdvancedFruitHarvestEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY_GET_ISADVANCEDFRUITHARVESTENABLED_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ScarecrowDelegationDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ScarecrowDelegationDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ScarecrowDelegationDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ScarecrowDelegationDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCARECROWDELEGATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
