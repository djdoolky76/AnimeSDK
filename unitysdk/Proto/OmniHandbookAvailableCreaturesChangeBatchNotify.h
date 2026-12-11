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
namespace System { class String; }

#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73CE510)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73CEB30)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x73CF010)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x73CE520)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73CEDE0)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73CE9B0)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x73CE500)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73CE7A0)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_GET_NEWIDLIST_OFFSET UNITYSDK_OFFSET(0x73CE4F0)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73CEAA0)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73CEEE0)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73CE770)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73CE590)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73CEAE0)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73CE8F0)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73CEC10)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73CEC90)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73CE8C0)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x73CEDB0)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x73CECD0)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73CEBA0)
#define PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x73CE6E0)

namespace Proto
{
	inline static constexpr unsigned int OmniHandbookAvailableCreaturesChangeBatchNotify_TypeDefinitionIndex = 37227;

	class OmniHandbookAvailableCreaturesChangeBatchNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OmniHandbookAvailableCreaturesChangeBatchNotify_TypeDefinitionIndex)->GetStaticField(0x1DE58, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_newIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(OmniHandbookAvailableCreaturesChangeBatchNotify_TypeDefinitionIndex)->GetStaticField(0x1DE60, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* newIdList_; // 0x20

		::System::Void _ctor(::Proto::OmniHandbookAvailableCreaturesChangeBatchNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OmniHandbookAvailableCreaturesChangeBatchNotify*))((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NewIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_GET_NEWIDLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::OmniHandbookAvailableCreaturesChangeBatchNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::OmniHandbookAvailableCreaturesChangeBatchNotify*))((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::OmniHandbookAvailableCreaturesChangeBatchNotify* Clone()
		{
			return ((::Proto::OmniHandbookAvailableCreaturesChangeBatchNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::OmniHandbookAvailableCreaturesChangeBatchNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OmniHandbookAvailableCreaturesChangeBatchNotify*))((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::OmniHandbookAvailableCreaturesChangeBatchNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OmniHandbookAvailableCreaturesChangeBatchNotify*&))((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::OmniHandbookAvailableCreaturesChangeBatchNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::OmniHandbookAvailableCreaturesChangeBatchNotify*&))((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::OmniHandbookAvailableCreaturesChangeBatchNotify* CreateInstance()
		{
			return ((::Proto::OmniHandbookAvailableCreaturesChangeBatchNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::OmniHandbookAvailableCreaturesChangeBatchNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OmniHandbookAvailableCreaturesChangeBatchNotify*))((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_OMNIHANDBOOKAVAILABLECREATURESCHANGEBATCHNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
