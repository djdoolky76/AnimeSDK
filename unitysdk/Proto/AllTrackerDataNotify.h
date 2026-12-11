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
namespace Proto { class Tracker; }
namespace System { class String; }

#define PROTO_ALLTRACKERDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66CF370)
#define PROTO_ALLTRACKERDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66CEF20)
#define PROTO_ALLTRACKERDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x66CF960)
#define PROTO_ALLTRACKERDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x66CFCD0)
#define PROTO_ALLTRACKERDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66CF050)
#define PROTO_ALLTRACKERDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66CF610)
#define PROTO_ALLTRACKERDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x66CFAF0)
#define PROTO_ALLTRACKERDATANOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x66CF040)
#define PROTO_ALLTRACKERDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66CFB30)
#define PROTO_ALLTRACKERDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66CFA90)
#define PROTO_ALLTRACKERDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66CF5A0)
#define PROTO_ALLTRACKERDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66CF380)
#define PROTO_ALLTRACKERDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66CFD40)
#define PROTO_ALLTRACKERDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66CF180)
#define PROTO_ALLTRACKERDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66CF2D0)
#define PROTO_ALLTRACKERDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66CFC50)
#define PROTO_ALLTRACKERDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66CFB00)
#define PROTO_ALLTRACKERDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66CFDB0)
#define PROTO_ALLTRACKERDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x66CFAC0)
#define PROTO_ALLTRACKERDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x66CF4B0)
#define PROTO_ALLTRACKERDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66CF1D0)
#define PROTO_ALLTRACKERDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x66CEF90)

namespace Proto
{
	inline static constexpr unsigned int AllTrackerDataNotify_TypeDefinitionIndex = 31069;

	class AllTrackerDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllTrackerDataNotify_TypeDefinitionIndex)->GetStaticField(0x16530, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::Tracker*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Tracker*>**)Il2CppClass::FromTypeDefinitionIndex(AllTrackerDataNotify_TypeDefinitionIndex)->GetStaticField(0x16538, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Tracker*>* dataList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKERDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AllTrackerDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllTrackerDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKERDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLTRACKERDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKERDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Tracker*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Tracker*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKERDATANOTIFY_GET_DATALIST_OFFSET))(this);
		}

		static ::Proto::AllTrackerDataNotify* CreateInstance()
		{
			return ((::Proto::AllTrackerDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLTRACKERDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKERDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKERDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKERDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::AllTrackerDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllTrackerDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKERDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::AllTrackerDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllTrackerDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKERDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLTRACKERDATANOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::AllTrackerDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllTrackerDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKERDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKERDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::AllTrackerDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllTrackerDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKERDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKERDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKERDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKERDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::AllTrackerDataNotify* Clone()
		{
			return ((::Proto::AllTrackerDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKERDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AllTrackerDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllTrackerDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKERDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLTRACKERDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLTRACKERDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
