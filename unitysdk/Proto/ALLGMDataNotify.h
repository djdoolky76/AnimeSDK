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
namespace Proto { class GMData; }
namespace System { class String; }

#define PROTO_ALLGMDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62A2710)
#define PROTO_ALLGMDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62A2210)
#define PROTO_ALLGMDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x62A2590)
#define PROTO_ALLGMDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x62A1E00)
#define PROTO_ALLGMDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62A2400)
#define PROTO_ALLGMDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62A1A50)
#define PROTO_ALLGMDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x62A2820)
#define PROTO_ALLGMDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62A1790)
#define PROTO_ALLGMDATANOTIFY_GET_GMDATALIST_OFFSET UNITYSDK_OFFSET(0x62A1FD0)
#define PROTO_ALLGMDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62A2720)
#define PROTO_ALLGMDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62A22D0)
#define PROTO_ALLGMDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62A2090)
#define PROTO_ALLGMDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62A19E0)
#define PROTO_ALLGMDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62A2280)
#define PROTO_ALLGMDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62A2760)
#define PROTO_ALLGMDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62A2010)
#define PROTO_ALLGMDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62A2100)
#define PROTO_ALLGMDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62A1FE0)
#define PROTO_ALLGMDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x62A26E0)
#define PROTO_ALLGMDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x62A18B0)
#define PROTO_ALLGMDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62A1E90)
#define PROTO_ALLGMDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x62A2140)

namespace Proto
{
	inline static constexpr unsigned int ALLGMDataNotify_TypeDefinitionIndex = 26352;

	class ALLGMDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ALLGMDataNotify_TypeDefinitionIndex)->GetStaticField(0x12360, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::GMData*>** StaticGet__repeated_gMDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::GMData*>**)Il2CppClass::FromTypeDefinitionIndex(ALLGMDataNotify_TypeDefinitionIndex)->GetStaticField(0x12368, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GMData*>* gMDataList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLGMDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLGMDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ALLGMDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ALLGMDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLGMDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLGMDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::ALLGMDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ALLGMDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLGMDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::ALLGMDataNotify* Clone()
		{
			return ((::Proto::ALLGMDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLGMDATANOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GMData*>* get_GMDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::GMData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLGMDATANOTIFY_GET_GMDATALIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLGMDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLGMDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::ALLGMDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ALLGMDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLGMDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLGMDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLGMDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ALLGMDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ALLGMDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLGMDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLGMDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ALLGMDataNotify* CreateInstance()
		{
			return ((::Proto::ALLGMDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLGMDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLGMDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLGMDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLGMDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLGMDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ALLGMDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ALLGMDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLGMDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLGMDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::ALLGMDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ALLGMDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLGMDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
