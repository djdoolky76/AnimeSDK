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
namespace Proto { class StellarSeaLayerEntityChange; }
namespace System { class String; }

#define PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73ECF60)
#define PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73ECF70)
#define PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x73ED390)
#define PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x73EDCE0)
#define PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73EDB00)
#define PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73ECFE0)
#define PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x73EDDE0)
#define PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_GET_CHANGELIST_OFFSET UNITYSDK_OFFSET(0x73ED4E0)
#define PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73ED830)
#define PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73EDF90)
#define PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73EDA90)
#define PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73ED4F0)
#define PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73EDD70)
#define PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73EDC90)
#define PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73ED9D0)
#define PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73ED950)
#define PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73EDE20)
#define PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73EDDF0)
#define PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x73ECF30)
#define PROTO_STELLARSEALAYERENTITYUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x73EDE60)
#define PROTO_STELLARSEALAYERENTITYUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73ED760)
#define PROTO_STELLARSEALAYERENTITYUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x73ED620)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaLayerEntityUpdateNotify_TypeDefinitionIndex = 37289;

	class StellarSeaLayerEntityUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaLayerEntityChange*>** StaticGet__repeated_changeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaLayerEntityChange*>**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaLayerEntityUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x14A50, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaLayerEntityUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x14A58, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaLayerEntityChange*>* changeList_; // 0x20

		::System::Void _ctor(::Proto::StellarSeaLayerEntityUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaLayerEntityUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYUPDATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYUPDATENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaLayerEntityUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaLayerEntityUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaLayerEntityChange*>* get_ChangeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaLayerEntityChange*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_GET_CHANGELIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::StellarSeaLayerEntityUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaLayerEntityUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StellarSeaLayerEntityUpdateNotify* CreateInstance()
		{
			return ((::Proto::StellarSeaLayerEntityUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::StellarSeaLayerEntityUpdateNotify* Clone()
		{
			return ((::Proto::StellarSeaLayerEntityUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StellarSeaLayerEntityUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaLayerEntityUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaLayerEntityUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaLayerEntityUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::StellarSeaLayerEntityUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaLayerEntityUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEALAYERENTITYUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
